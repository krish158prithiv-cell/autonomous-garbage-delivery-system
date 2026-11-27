#include <Servo.h>

Servo throwingServo;

// Motor pins
const int ENA = 5;
const int IN1 = 7;
const int IN2 = 8;

// Motor settings
const int SPEED = 255;
const unsigned long FORWARD_TIME_MS = 2700;  // Change forward time here
const unsigned long REVERSE_TIME_MS = 4000;  // Change backward time here

// Servo settings
const int SERVO_PIN = 11;
const int LOAD_ANGLE = 90;
const int THROW_ANGLE = 180;

// Set to true to return the servo to 90 degrees at the end.
const bool RETURN_SERVO_AT_END = false;

const unsigned long BEFORE_THROW = 1000;
const unsigned long AFTER_THROW = 1000;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  analogWrite(ENA, 0);

  // Move to the loading position.
  throwingServo.write(LOAD_ANGLE);
  throwingServo.attach(SERVO_PIN);
  delay(1000);

  // Drive forward.
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(ENA, SPEED);
  delay(FORWARD_TIME_MS);

  // Stop and launch.
  analogWrite(ENA, 0);
  delay(BEFORE_THROW);
  throwingServo.write(THROW_ANGLE);
  delay(AFTER_THROW);

  // Drive backward.
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  analogWrite(ENA, SPEED);
  delay(REVERSE_TIME_MS);

  // Stop at the end of the run.
  analogWrite(ENA, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  if (RETURN_SERVO_AT_END) {
    throwingServo.write(LOAD_ANGLE);
  }
}

void loop() {
  // The sequence runs once per power-on or reset.
}