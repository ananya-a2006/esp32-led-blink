# ESP32 LED Blink – Basic Hardware Project

This project demonstrates how to blink an LED using an ESP32 board.  
It is a beginner-friendly hardware project to understand GPIO output control.

---

## 🧰 Components Used
- ESP32 Development Board  
- LED (small bulb)
- 220Ω / 330Ω resistor  
- Breadboard  
- Jumper wires  

---

## 🔌 Circuit Connection

![Output](images/l1.jpg)

📌 The resistor can be connected on either side of the LED (anode or cathode).

---

## ⚙️ Working Principle

- ESP32 sends a **HIGH signal** to GPIO 2 → LED turns **ON**
- After a delay, ESP32 sends a **LOW signal** → LED turns **OFF**
- This process repeats continuously, creating a blinking effect

---

## 💡 Output

- LED blinks **ON for 1 second**
- LED turns **OFF for 1 second**
- Continuous blinking loop

---

## 📸 Output Preview

> LED blinking continuously on a breadboard when powered by ESP32.

![Output](images/l2.jpg)

---


