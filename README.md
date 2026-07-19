🚦 Smart Zebra Crossing System using Arduino

An IoT-inspired embedded system for improving pedestrian safety through automated traffic signal control and barrier management.

📖 Overview

The Smart Zebra Crossing System is a low-cost embedded solution designed to improve pedestrian safety at zebra crossings. Unlike conventional fixed-timer crossings, this system detects pedestrians in real time using sensors and automatically controls traffic signals and servo-operated barriers to stop vehicles and provide a safe crossing.

The project was developed as a Mini Project using Arduino UNO, IR Sensor, Servo Motors, LED Indicators, and a Buzzer.

🎯 Objectives
Detect pedestrians approaching the zebra crossing.
Automatically control traffic signals.
Operate servo motor barriers to stop vehicles.
Improve pedestrian safety using real-time automation.
Develop a low-cost and scalable embedded solution.
✨ Features
🚶 Real-time pedestrian detection
🚦 Automatic traffic signal switching
🚧 Servo motor-based barrier control
🔔 Buzzer alert during pedestrian crossing
⚡ Fast system response
💰 Low-cost embedded implementation
🔧 Easy to deploy and maintain
🛠 Hardware Components
Component	Quantity
Arduino UNO	1
IR Sensor	1
Servo Motor SG90	2
LEDs (Red & Green)	2
Buzzer	1
Breadboard	1
Jumper Wires	As required
Battery/Power Supply	1
💻 Software Requirements
Arduino IDE
Embedded C/C++
Servo Library
⚙️ Working Principle
The IR sensor continuously monitors the zebra crossing.
When a pedestrian is detected, the sensor sends a signal to the Arduino.
The Arduino processes the input.
Traffic lights change from Green to Red.
The buzzer activates.
Both servo motors rotate to lower the barriers.
Vehicles are stopped while pedestrians cross safely.
After the specified delay, the barrier opens.
Traffic lights return to Green.
The system resumes monitoring.
📂 Project Structure
Smart-Zebra-Crossing/
│
├── Arduino_Code/
│   └── Smart_Zebra_Crossing.ino
│
├── Images/
│   ├── Prototype.jpg
│   ├── Working1.jpg
│   ├── Working2.jpg
│
├── Report/
│   └── Project_Report.pdf
│
├── Research_Paper/
│   └── Paper.pdf
│
└── README.md
🔄 System Flow
Pedestrian Detection
          │
          ▼
     IR Sensor
          │
          ▼
     Arduino UNO
          │
          ▼
 Decision Making
          │
          ▼
 ┌────────┴────────┐
 ▼                 ▼
LED Turns Red   Buzzer ON
        │
        ▼
 Servo Barrier Closes
        │
        ▼
 Pedestrian Crosses
        │
        ▼
 Barrier Opens
        │
        ▼
 LED Turns Green
📊 Performance
Metric	Result
Detection Time	1–1.5 sec
Response Time	1.5–2 sec
Detection Accuracy	92–95%
Barrier Activation	1.2–1.8 sec
System Reliability	~97%
False Detection	5–8%
📸 Prototype

Add your project images here.

Images/
│── Prototype.jpg
│── Working1.jpg
│── Working2.jpg
🚀 Future Enhancements
IoT-based remote monitoring
ESP32 integration
AI/YOLO pedestrian detection
Adaptive traffic signal timing
Solar-powered operation
Smart City integration
Mobile application support
Emergency vehicle priority
📚 Research Contribution

This project proposes a sensor-based automated zebra crossing system that combines:

Real-time pedestrian detection
Automatic traffic control
Physical barrier enforcement
Low-cost embedded implementation

The system aims to reduce pedestrian accidents while remaining affordable for deployment in schools, hospitals, residential areas, and smart city infrastructure.
