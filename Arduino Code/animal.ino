#include <LiquidCrystal.h>
LiquidCrystal lcd(A0,A1,A2,A3,A4,A5);
#include <DHT.h>
// Define the DHT11 pin and type
#define DHTPIN 9       // Pin where the DHT11 data is connected
#define DHTTYPE DHT11  // Define the type of DHT sensor (DHT11)
// Initialize the DHT sensor
DHT dht(DHTPIN, DHTTYPE);
#define soil 2
#define ldr1 3
#define switch 4
#define pir 5
#define pump 6
#define buz 7
#define ldr2 8
#define ldr3 12
#define ldr4 13
const int trigPin = 10;
const int echoPin = 11;
long duration;
int distance;
unsigned int Stat, i = 0;  //us1,AQI1,ECO21,TVOC1;
char x, st;
String str1,msg;
// Variables to store the pH reading and the raw sensor value
void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Animal farming");
  lcd.setCursor(0, 1);
  lcd.print("monitoring using iot");
  delay(1000);
   pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(soil, INPUT);
  pinMode(ldr1, INPUT);
 pinMode(ldr2, INPUT);
 pinMode(ldr3, INPUT);
 pinMode(ldr4, INPUT);

  pinMode(switch, INPUT_PULLUP);
  pinMode(pir, INPUT);
  pinMode(pump, OUTPUT);
  digitalWrite(pump, HIGH);
  pinMode(buz, OUTPUT);
  digitalWrite(buz, LOW);
}
void loop() {
  digitalWrite(trigPin, LOW);
  delay(2000);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.0344 / 2;  // Speed of sound = 0.0344 cm/us
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  delay(500);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("distance:");
  lcd.print(distance);
  delay(1000);

  int a = digitalRead(soil);
  Serial.print("soil: ");
  Serial.println(a);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("soil :");
  lcd.print(a);
  delay(1000);
  if (a == 0) 
  {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("pump on");
    digitalWrite(pump, LOW);
    delay(1000);
    msg="Pump on due to no wet";
    SendMessage();
    delay(3000);
  } 
  else
   {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("pump off");
    digitalWrite(pump, HIGH);
    delay(1000);
  }
int b = digitalRead(ldr1);
  Serial.print("ldr1:");
  Serial.println(b);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ldr1 :");
  lcd.print(b);
  delay(1000);
  if(b==1)
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("unauthorized");
  delay(1000);
  msg="unauthorized  detection";
    SendMessage();
    delay(3000);
    digitalWrite(buz,HIGH);
delay(3000);
}
  int c = digitalRead(switch);
  Serial.print("switch:");
  Serial.println(c);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("switch :");
  lcd.print(c);
  delay(1000);
  if(c==0)
  {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("alarm on");
    delay(5000);
digitalWrite(buz,HIGH);
delay(4000);
digitalWrite(buz,LOW);
  }

  int d = digitalRead(pir);
  Serial.print("pir:");
  Serial.println(d);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("pir :");
  lcd.print(d);
  delay(1000);
if(d==0)
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("unauthorized");
  delay(1000);
  msg="unauthorized  detection";
    SendMessage();
    delay(3000);
    digitalWrite(buz,HIGH);
delay(3000);
}
  // Read humidity and temperature
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();  // Temperature in Celsius
   Serial.println("Temp:");
  Serial.println(temperature);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("temp:");
  lcd.print(temperature);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("humidity:");
  lcd.print(humidity);
  delay(1000);

  int e = digitalRead(ldr2);
  Serial.print("ldr2:");
  Serial.println(e);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ldr2 :");
  lcd.print(e);
  delay(1000);
if(e==1)
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("unauthorized");
  delay(1000);
  msg="unauthorized  detection";
    SendMessage();
    delay(3000);
    digitalWrite(buz,HIGH);
delay(3000);
}
 int f = digitalRead(ldr3);
  Serial.print("ldr3:");
  Serial.println(f);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ldr3 :");
  lcd.print(f);
  delay(1000);
if(f==1)
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("unauthorized");
  delay(1000);
  msg="unauthorized  detection";
    SendMessage();
    delay(3000);
    digitalWrite(buz,HIGH);
delay(3000);
}
  int g = digitalRead(ldr4);
  Serial.print("ldr4:");
  Serial.println(g);
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("ldr4 :");
  lcd.print(g);
  delay(1000);
  if(g==1)
{
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("unauthorized");
  delay(1000);
  msg="unauthorized  detection";
    SendMessage();
    delay(3000);
    digitalWrite(buz,HIGH);
delay(3000);
}
}
void SendMessage()
{
  Serial.println("AT");
  delay(1000);
  Serial.println("ATE0");
  delay(1000);
  Serial.println("AT+CMGF=1");
  delay(1000);
  Serial.println("AT+CMGS=\"+916281394756\"\r");
  delay(1000);
  Serial.println(msg);
  delay(1000);
  Serial.write(26);
  Serial.println("Message sent..");
  delay(1000);
}
