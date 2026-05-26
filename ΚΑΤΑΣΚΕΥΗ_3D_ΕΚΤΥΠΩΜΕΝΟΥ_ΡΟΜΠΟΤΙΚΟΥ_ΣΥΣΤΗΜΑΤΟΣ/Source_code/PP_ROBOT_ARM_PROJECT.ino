#include <SoftwareSerial.h>   //βιβλιοθήκη επικοινωνίας Bluetooth
#include <Servo.h>     //βιβλιοθήκη για Servo

Servo servo01;    //Δήλωση των Servo
Servo servo02;
Servo servo03;
Servo servo04;
Servo servo05;
Servo servo06;

SoftwareSerial Bluetooth(2, 3); // Arduino(RX, TX) - HC-06 Bluetooth (TX, RX)   //Καθορισμός των PIN του Arduino


int servo1Pos, servo2Pos, servo3Pos, servo4Pos, servo5Pos, servo6Pos; // τρέχουσα θέση
int servo1PPos, servo2PPos, servo3PPos, servo4PPos, servo5PPos, servo6PPos; // προηγούμενη θέση
int servo01SP[50], servo02SP[50], servo03SP[50], servo04SP[50], servo05SP[50], servo06SP[50]; // για αποθήκευση θέσεων/βημάτων αυτοματισμού
int speedDelay = 20;
int index = 0;      // αρίθμηση βημάτων αυτοματισμού
int dataIn;     //μεταβλητή για αποθήκευση δεδομένων από Bluetooth
int m = 0;      //                     -//-

void setup() {
  servo01.attach(5);      //Καθορισμός των PIN των Servo στο Arduino
  servo02.attach(6);
  servo03.attach(7);
  servo04.attach(8);
  servo05.attach(9);
  servo06.attach(10);
  Bluetooth.begin(9600);      // Προκαθορισμένο baud rate του Bluetooth module
  Bluetooth.setTimeout(5);
  delay(20);
  Serial.begin(9600);       //Εκκίνηση επικοινωνίας του Bluetooth
  
  // Μετατόπιση του βραχίονα στην αρχική θέση
  servo1PPos = 90;
  servo01.write(servo1PPos);
  servo2PPos = 170;
  servo02.write(servo2PPos);
  servo3PPos = 160;
  servo03.write(servo3PPos);
  servo4PPos = 95;
  servo04.write(servo4PPos);
  servo5PPos = 60;
  servo05.write(servo5PPos);
  servo6PPos = 160;
  servo06.write(servo6PPos);
}

void loop() {
  // Αναζήτηση για εισερχόμενα δεδομένα
  if (Bluetooth.available() > 0) {
    dataIn = Bluetooth.read();  // Διάβασε τα δεδομένα

    if (dataIn == 10) {
      m = 10;             //HOME ROBOT ARM
    }
    if (dataIn == 11) {
      m = 11;             //BOW
    }
    if (dataIn == 12) {
      m = 12;             //SAVE
    }
    if (dataIn == 13) {
      m = 13;             //RESET
    }
    if (dataIn == 14) {
      m = 14;             //RUN AUTOMATION
    }
    if (dataIn == 15) {
      m = 15;
    }
    if (dataIn == 16) {
      m = 16;             //MOVE SERVO 01
    }
    if (dataIn == 17) {
      m = 17;
    }
    if (dataIn == 18) {
      m = 18;             //MOVE SERVO 02
    }
    if (dataIn == 19) {
      m = 19;
    }
    if (dataIn == 20) {
      m = 20;             //MOVE SERVO 03
    }
    if (dataIn == 21) {
      m = 21;
    }
    if (dataIn == 22) {
      m = 22;             //MOVE SERVO 04
    }
    if (dataIn == 23) {
      m = 23;
    }
    if (dataIn == 24) {
      m = 24;             //MOVE SERVO 05
    }
    if (dataIn == 25) {
      m = 25;
    }
    if (dataIn == 26) {
      m = 26;             //MOVE SERVO 06
    }
    if (dataIn == 27) {
      m = 27;
    }


    // ΧΕΙΡΙΣΜΟΣ ΤΟΥ ΒΡΑΧΙΟΝΑ
    // MOVE SERVO 01
    while (m == 16) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo01.write(servo1PPos);
      servo1PPos++;
      delay(speedDelay);
    }
    while (m == 17) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo01.write(servo1PPos);
      servo1PPos--;
      delay(speedDelay);
    }
    // MOVE SERVO 02
    while (m == 18) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo02.write(servo2PPos);
      servo2PPos++;
      delay(speedDelay);
    }
    while (m == 19) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo02.write(servo2PPos);
      servo2PPos--;
      delay(speedDelay);
    }
    // MOVE SERVO 03
    while (m == 21) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo03.write(servo3PPos);
      servo3PPos++;
      delay(speedDelay);
    }
    while (m == 20) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo03.write(servo3PPos);
      servo3PPos--;
      delay(speedDelay);
    }
    // MOVE SERVO 04
    while (m == 23) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo04.write(servo4PPos);
      servo4PPos++;
      delay(speedDelay);
    }
    while (m == 22) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo04.write(servo4PPos);
      servo4PPos--;
      delay(speedDelay);
    }
    // MOVE SERVO 05
    while (m == 24) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo05.write(servo5PPos);
      servo5PPos++;
      delay(speedDelay);
    }
    while (m == 25) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo05.write(servo5PPos);
      servo5PPos--;
      delay(speedDelay);
    }
    // MOVE SERVO 06
    while (m == 26) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo06.write(servo6PPos);
      servo6PPos++;
      delay(speedDelay);
    }
    while (m == 27) {
      if (Bluetooth.available() > 0) {
        m = Bluetooth.read();
      }
      servo06.write(servo6PPos);
      servo6PPos--;
      delay(speedDelay);
    }

    // ΑΝ ΑΛΛΑΞΕΙ ΘΕΣΗ Ο SLIDER ΤΗΣ ΤΑΧΥΤΗΤΑΣ
    if (dataIn > 101 & dataIn < 250) {
      speedDelay = dataIn / 10; // άλλαξε την ταχύτητα του βραχιονα (delay time)
    }

    // ΑΝ ΠΑΤΗΘΕΙ ΤΟ "SAVE POSITION"
    if (m == 12) {
      servo01SP[index] = servo1PPos;  // αποθήκευσε την θέση του βραχιονα στην σειρά
      servo02SP[index] = servo2PPos;
      servo03SP[index] = servo3PPos;
      servo04SP[index] = servo4PPos;
      servo05SP[index] = servo5PPos;
      servo06SP[index] = servo6PPos;
      Serial.println("SERVO POSITION SAVED");
      index++;                        // Αύξανε τον μετρητή
      m = 0;
    }

    // ΑΝ ΠΑΤΗΘΕΙ ΤΟ "RUN AUTOMATION"
    if (m == 14) {
      runAutoRobot();   // τρέξε την συνάρτηση του Auto Robot Arm
    }

    // ΑΝ ΠΑΤΗΘΕΙ ΤΟ "RESET"
    if (m == 13) {
      memset(servo01SP, 0, sizeof(servo01SP)); // Σβήσε όλες τις αποθηκευμένες θέσεις
      memset(servo02SP, 0, sizeof(servo02SP));
      memset(servo03SP, 0, sizeof(servo03SP));
      memset(servo04SP, 0, sizeof(servo04SP));
      memset(servo05SP, 0, sizeof(servo05SP));
      memset(servo06SP, 0, sizeof(servo06SP));
      index = 0;  // μηδένισε τον μετρητή
      Serial.println("INDEX IS ZERO");
    }

    //If button "HOME ROBOT ARM" is pressed
    if (m == 10) {
      HomeRobotArm();   // τρέξε την συνάρτηση του Home Robot Arm
    }

    //if button "BOW" is pressed
    if (m == 11) {
      EndOfPresentation();    // τρέξε τη συνάρτηση "Thank you :)"
    }
  }
}


// Συνάρτηση Αυτόνομου Ρομπότ - τρέξε τα αποθηκευμένα βήματα
void runAutoRobot() {
  Serial.println("----------Autonomous Robot Began----------");
  while (m != 13) {   // Επανέλαβε τα βήματα μέχρι να πατηθεί το "RESET"
    Serial.println(index , " Auto Robot");
    for (int i = 0; i <= index - 2; i++) {  // τρέξε όλα τα βήματα(index)
      if (Bluetooth.available() > 0) {      // Αναζήτηση για δεδομένα
        m = Bluetooth.read();
        if ( m == 15) {           // Αν πατηθεί το "PAUSE"
          Serial.println("PAUSE");
          while (m != 14) {         // Περίμενε μέχρι να πατηθεί το "RUN"
            if (Bluetooth.available() > 0) {
              m = Bluetooth.read();
              Serial.println("BREAK");
              if ( m == 13) {
                return;
              }
            }
          }
        }
        // ΑΝ ΑΛΛΑΞΕΙ ΘΕΣΗ Ο SLIDER ΤΗΣ ΤΑΧΥΤΗΤΑΣ
        if (dataIn > 100 & dataIn < 150) {
          speedDelay = dataIn / 10; // άλλαξε την ταχύτητα του βραχιονα (delay time)
        }
      }

      // Servo 01
      if (servo01SP[i] == servo01SP[i + 1]) {
      }
      // Αν η προηγούμενη θέση είναι "μεγαλύτερη" απο αυτήν
      if (servo01SP[i] > servo01SP[i + 1]) {
        for ( int j = servo01SP[i]; j >= servo01SP[i + 1]; j--) {
          servo01.write(j);
          delay(speedDelay);
        }
      }
      // Αν η προηγούμενη θέση είναι "μικρότερη" απο αυτήν
      if (servo01SP[i] < servo01SP[i + 1]) {
        for ( int j = servo01SP[i]; j <= servo01SP[i + 1]; j++) {
          servo01.write(j);
          delay(speedDelay);
        }
      }

      // Servo 02
      if (servo02SP[i] == servo02SP[i + 1]) {
      }
      if (servo02SP[i] > servo02SP[i + 1]) {
        for ( int j = servo02SP[i]; j >= servo02SP[i + 1]; j--) {
          servo02.write(j);
          delay(speedDelay);
        }
      }
      if (servo02SP[i] < servo02SP[i + 1]) {
        for ( int j = servo02SP[i]; j <= servo02SP[i + 1]; j++) {
          servo02.write(j);
          delay(speedDelay);
        }
      }

      // Servo 03
      if (servo03SP[i] == servo03SP[i + 1]) {
      }
      if (servo03SP[i] > servo03SP[i + 1]) {
        for ( int j = servo03SP[i]; j >= servo03SP[i + 1]; j--) {
          servo03.write(j);
          delay(speedDelay);
        }
      }
      if (servo03SP[i] < servo03SP[i + 1]) {
        for ( int j = servo03SP[i]; j <= servo03SP[i + 1]; j++) {
          servo03.write(j);
          delay(speedDelay);
        }
      }

      // Servo 04
      if (servo04SP[i] == servo04SP[i + 1]) {
      }
      if (servo04SP[i] > servo04SP[i + 1]) {
        for ( int j = servo04SP[i]; j >= servo04SP[i + 1]; j--) {
          servo04.write(j);
          delay(speedDelay);
        }
      }
      if (servo04SP[i] < servo04SP[i + 1]) {
        for ( int j = servo04SP[i]; j <= servo04SP[i + 1]; j++) {
          servo04.write(j);
          delay(speedDelay);
        }
      }

      // Servo 05
      if (servo05SP[i] == servo05SP[i + 1]) {
      }
      if (servo05SP[i] > servo05SP[i + 1]) {
        for ( int j = servo05SP[i]; j >= servo05SP[i + 1]; j--) {
          servo05.write(j);
          delay(speedDelay);
        }
      }
      if (servo05SP[i] < servo05SP[i + 1]) {
        for ( int j = servo05SP[i]; j <= servo05SP[i + 1]; j++) {
          servo05.write(j);
          delay(speedDelay);
        }
      }

      // Servo 06
      if (servo06SP[i] == servo06SP[i + 1]) {
      }
      if (servo06SP[i] > servo06SP[i + 1]) {
        for ( int j = servo06SP[i]; j >= servo06SP[i + 1]; j--) {
          servo06.write(j);
          delay(speedDelay);
        }
      }
      if (servo06SP[i] < servo06SP[i + 1]) {
        for ( int j = servo06SP[i]; j <= servo06SP[i + 1]; j++) {
          servo06.write(j);
          delay(speedDelay);
        }
      }
    }
  }
}

//Συνάρτηση επιστροφής του βραχίονα στην αρχική θέση
void HomeRobotArm() {
  Serial.println("ROBOT ARM IS AT HOME POSITION");
  servo1PPos = 90;
  servo01.write(servo1PPos);
  delay(100);
  servo2PPos = 170;
  servo02.write(servo2PPos);
  delay(100);
  servo3PPos = 160;
  servo03.write(servo3PPos);
  delay(100);
  servo4PPos = 95;
  servo04.write(servo4PPos);
  delay(100);
  servo5PPos = 60;
  servo05.write(servo5PPos);
  delay(100);
  servo6PPos = 160;
  servo06.write(servo6PPos);
}

//Τέλος της παρουσίασης - υπόκλιση βραχίονα
void EndOfPresentation() {
  Serial.println("THANK YOU FOR YOUR ATTENTION!!!");
  servo1PPos = 90;
  servo01.write(servo1PPos);
  delay(50);
  servo2PPos = 50;
  servo02.write(servo2PPos);
  delay(50);
  servo3PPos = 150;
  servo03.write(servo3PPos);
  delay(50);
  servo4PPos = 95;
  servo04.write(servo4PPos);
  delay(50);
  servo5PPos = 140;
  servo05.write(servo5PPos);
  delay(50);
  servo6PPos = 95;
  servo06.write(servo6PPos);
}
