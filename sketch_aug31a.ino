#include <Servo.h>
Servo Motor;
Servo Motor2;
int servo_pin = 9;
int servo_pin_2 = 3;
int xPin = A0;
int yPin = A1;
int Xval;
int Yval;

void setup() {
  pinMode(xPin,INPUT);
  pinMode(yPin,INPUT);
  Motor.attach(servo_pin);
  Motor2.attach(servo_pin_2);

}

void loop() {
  if (analogRead(xPin) > 0) {
    Xval = 180 - (analogRead(xPin)/6);
  }
  else {
    Xval = 0;
  }
  if (analogRead(yPin) > 0) {
    Yval = analogRead(yPin)/6;
  }
  else {
    Yval = 0;
  }
  Motor.write(Yval);
  Motor2.write(Xval);
}
