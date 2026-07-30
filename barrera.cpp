#include <Servo.h>

const int trigPin = 9;
const int echoPin = 8;
Servo miServo;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  miServo.attach(6); // Pin de señal del servo
  Serial.begin(9600);
}

void loop() {
  // Código para medir la distancia con el HC-SR04
  long duracion;
  int distancia;
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duracion = pulseIn(echoPin, HIGH);
  distancia = duracion * 0.034 / 2; // Distancia en cm
  
  // Ejemplo: Si algo está a menos de 20cm, mueve el servo a 90 grados
  if (distancia < 20 && distancia > 0) {
    miServo.write(90);
  } else {
    miServo.write(0);
  }
  
  delay(100);
}a