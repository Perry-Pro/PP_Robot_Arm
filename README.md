# PP Robot Arm 🦾

A 5-DOF 3D printed robotic arm built from scratch as my Bachelor's Thesis at the International Hellenic University of Thessaloniki (2022). Graded **10/10** and left in the department's lab as a teaching artifact.

---

## What it is

A fully functional robotic arm with 5 degrees of freedom and a gripper, controlled wirelessly via a custom Android app over Bluetooth. Everything was designed, printed, wired, and programmed by me — from the 3D models to the Arduino firmware and the Android app.

---

## What I built

- **3D modeling** — All parts designed in Fusion 360 and printed in PLA on a Creality Ender 3 V2 (FDM)
- **Electronics** — Arduino UNO, 3× MG995 servos (base, shoulder, elbow) + 3× SG90 servos (wrist pitch, wrist roll, gripper), HC-06 Bluetooth module, 5V 3A external power supply
- **Firmware** — Written in C++ (Arduino IDE). Handles Bluetooth communication, individual servo control, speed adjustment, position saving, and automated movement cycles
- **Android App** — Built with MIT App Inventor. Allows manual joint control, speed slider, save/run/reset automation, home position, and a presentation bow mode

---

## Repo structure

```
PP_Robot_Arm/
├── Source_code/            # Arduino source code (.ino)
├── Smartphone_App/         # Android app to run the Robot Arm
├── Images/                 # Photos of the build
├── Screenshots             # Screenshots of the project development apps
├── PP_Robot_Arm_3D_Model   # STEP format files and gcode files to print the model
└── Videos/                 # Demo videos and timelaps of the development
```

---

## How to run it

1. Flash `src/PP_Robot_Arm.ino` to an Arduino UNO
2. Wire the servos and HC-06 module as per the circuit diagram in `/images`
3. Install the Android app (`.apk`) on your phone
4. Power on → pair Bluetooth (code: `1234` or `0000`) → connect in the app → ready
(More detailed info in Greek here --> "ΟΔΗΓΙΕΣ_ΧΡΗΣΗΣ_ΡΟΜΠΟΤΙΚΟΥ_ΒΡΑΧΙΟΝΑ.pdf")
---

## Stack

`C++` · `Arduino UNO` · `MIT App Inventor` · `Fusion 360` · `FDM 3D Printing` · `Bluetooth (HC-06)`

---

*Bachelor's Thesis — Department of Automation, International Hellenic University, Thessaloniki, 2022*
