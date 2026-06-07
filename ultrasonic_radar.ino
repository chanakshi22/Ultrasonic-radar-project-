#include <Servo.h>

Servo myServo;

int trigPin = 10;
int echoPin = 11;

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
  myServo.attach(9);
}

void loop() {
  for(int i=0; i<=180; i++){  
    myServo.write(i);
    delay(30);

    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2;

    Serial.print(i);
    Serial.print(",");
    Serial.println(distance);
  }

  for(int i=180; i>0; i--){  
    myServo.write(i);
    delay(30);

    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);
    distance = duration * 0.034 / 2;

    Serial.print(i);
    Serial.print(",");
    Serial.println(distance);
  }
}
