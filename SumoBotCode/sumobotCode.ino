
/*Sumobot code
  Arnav Kute
  */

#include <Servo.h>  //include servo library
// Declare left and right servos
Servo servoLeft;
Servo servoRight;

// declare constants for QTI sensor pins
const int Right_QTI_PIN = 5;
const int Left_QTI_PIN = 6;

const int TRIGGER_PIN = 8;
const int ECHO_PIN = 7;

int randomNumber;
int duration;
int distance;

const int Right_IR_LED_PIN = 2;
const int Right_IR_REC_PIN = 3;
const int Left_IR_LED_PIN = 9;
const int Left_IR_REC_PIN = 10;


void setup() {
  //Attach servos
  servoLeft.attach(13);
  servoRight.attach(12);

  // set the QTI pins as an input:
  pinMode(Left_QTI_PIN, INPUT);
  pinMode(Right_QTI_PIN, INPUT);

  //US sensor pins//
  pinMode(TRIGGER_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  //IR pins//
  pinMode(Right_IR_LED_PIN, OUTPUT);
  pinMode(Right_IR_REC_PIN, INPUT);
  pinMode(Left_IR_LED_PIN, OUTPUT);
  pinMode(Left_IR_REC_PIN, INPUT);

  Serial.begin(9600);
}

void loop() {
  //read QTI values
  bool Left_QTI_sensorValue = digitalRead(Left_QTI_PIN);
  bool Right_QTI_sensorValue = digitalRead(Right_QTI_PIN);
  randomNumber = random(10, 20);

  servoLeft.writeMicroseconds(1550);   //left motor forward
  servoRight.writeMicroseconds(1450);  //right motor forward

  /************ Start US Measurement Section ***********/
  digitalWrite(TRIGGER_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIGGER_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIGGER_PIN, LOW);
  duration = pulseIn(ECHO_PIN, HIGH);
  distance = duration * 0.034 / 2;
  /************** End US Measurement Section ***********/


  if (distance < 20) {
    servoRight.writeMicroseconds(1300);
    servoLeft.writeMicroseconds(1700);
  }


  //What to do if it goes to edge, reverse for a bit then turn in a random direction - increase speed of bot//
  if (Left_QTI_sensorValue == 0 || Right_QTI_sensorValue == 0) {  //if left QTI detects white
    servoLeft.writeMicroseconds(1450);   //left motor reverse
    servoRight.writeMicroseconds(1550);  //right motor reverse
    delay(1100);
    if (randomNumber <= 15) {
      servoLeft.writeMicroseconds(1600);   //left motor forward
      servoRight.writeMicroseconds(1500);  //right motor stop
      delay(75 * randomNumber);
    } else {
      servoRight.writeMicroseconds(1450);  //right motor forward
      servoLeft.writeMicroseconds(1500);   //left motor stop
      delay(75 * randomNumber);
    }
  }

  /************ Start IR Detection Section ***********/
  tone(Left_IR_LED_PIN, 38000, 8);
  delay(1);
  int Left_ir = digitalRead(Left_IR_REC_PIN);
  delay(1);
  tone(Right_IR_LED_PIN, 38000, 8);
  delay(1);
  int Right_ir = digitalRead(Right_IR_REC_PIN);
  delay(1);
  /************ End IR Detection Section ***********/

  if (Right_ir == 0) {
    servoLeft.writeMicroseconds(1500);   // Left motor stop//
    servoRight.writeMicroseconds(1300);  //Full power to right motor//
    delay(250);                          //90 Degree turn//
  } else if (Left_ir == 0) {
    servoRight.writeMicroseconds(1500);  //Right motor stop//
    servoLeft.writeMicroseconds(1700);   //Full power to left motor//
    delay(250);                          //90 Degree turn//
  }

  delay(10);
}
