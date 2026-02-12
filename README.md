# 🚜 FarmGuard – IoT Based Smart Animal Detection & Farm Monitoring System

## 📌 Project Overview

FarmGuard is an IoT-based smart agriculture system designed to enhance farm security, automate irrigation, and provide real-time environmental monitoring. The system integrates multiple sensors, Arduino UNO, GSM communication, and ESP32-CAM to detect animal intrusion, monitor soil conditions, and send instant alerts to farmers.

This project was developed as a final year B.Tech project in Electronics & Communication Engineering.

---

## 🎯 Problem Statement

Farmers often face challenges such as:

- Crop damage due to animal intrusion
- Lack of real-time monitoring systems
- Manual irrigation management
- Delayed response to environmental changes
- Labor-intensive farm supervision

Existing systems rely heavily on manual monitoring or basic surveillance without automation.

---

## 💡 Proposed Solution

The FarmGuard system provides:

- Automated animal detection using IR and Ultrasonic sensors
- Soil moisture monitoring with automatic irrigation control
- Temperature and humidity monitoring
- GSM-based SMS alerts
- Live video monitoring using ESP32-CAM
- Real-time data display using 16x2 LCD

The system reduces manual intervention and increases farm efficiency.

---

## 🛠 Hardware Components

- Arduino UNO (ATmega328P)
- IR Sensor
- Ultrasonic Sensor
- Soil Moisture Sensor
- DHT11 Temperature & Humidity Sensor
- LDR Sensor
- 16x2 LCD Display
- GSM Module
- ESP32-CAM (AI Thinker)
- Relay Module
- DC Water Pump
- Buzzer
- Push Button Switch
- Power Supply Unit

---

## ⚙ System Working

1. System powers ON and initializes all sensors.
2. Sensors continuously collect environmental and motion data.
3. Arduino processes the sensor inputs.
4. Based on threshold conditions:
   - Animal detected → Buzzer activated + SMS alert sent.
   - Soil moisture low → Relay activates DC pump for irrigation.
   - Low light detected → LED activated using LDR.
5. ESP32-CAM provides live video streaming.
6. LCD displays real-time sensor values.

---

## 🔄 System Flow

Power ON  
→ Initialize Sensors  
→ Read Sensor Data  
→ Compare with Threshold Values  
→ Trigger Alerts / Irrigation  
→ Repeat Continuously  

---

## ✨ Key Features

- Real-time farm monitoring
- Automated irrigation system
- GSM alert notifications
- Live camera streaming
- Low-cost and scalable design
- Reduced human intervention

---

## 📊 Advantages

- Improves farm security
- Minimizes crop loss
- Saves water through smart irrigation
- Reduces manual supervision
- Cost-effective implementation

---

## ⚠ Limitations

- GSM or internet dependency for alerts
- Sensor calibration required
- Detection range depends on sensor placement

---

## 🔮 Future Scope

- AI-based animal classification
- Mobile application integration
- Cloud data storage and analytics
- Solar-powered deployment
- Machine learning-based predictive farming

---

## 🧰 Software Used

- Arduino IDE (C/C++)
- Embedded C Programming
- ESP32 Web Server
- GSM AT Commands

---

## 📁 Project Structure

```
FarmGuard/
│
├── README.md
├── Arduino_Code/
├── Images/
└── Project_Report/
```

---

## 👨‍💻 Author

**H. Ragawendra Reddy**  
B.Tech – Electronics & Communication Engineering  
Chadalawada Ramanamma Engineering College  
Academic Year: 2024–2025  

---

## 📜 License

This project is developed for academic purposes. Open for learning and educational use.
