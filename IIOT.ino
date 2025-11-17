int ultrasonic = 0;

long readUltrasonicDistance(int triggerPin, int echoPin)
{
  pinMode(triggerPin, OUTPUT);  
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);

  // Trigger pulse
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  pinMode(echoPin, INPUT);

  // Return echo time
  return pulseIn(echoPin, HIGH);
}

void setup()
{
  Serial.begin(9600);
  pinMode(11, OUTPUT);  // buzzer
  pinMode(7, OUTPUT);   // LED
}

void loop()
{
  ultrasonic = 0.01723 * readUltrasonicDistance(3, 2);
  Serial.println(ultrasonic);

  if (ultrasonic < 100) {     // <-- FIXED condition
    tone(11, 523, 200);       // play tone C5
    digitalWrite(7, HIGH);    // turn LED on
  } else {
    noTone(11);               // stop buzzer
    digitalWrite(7, LOW);     // turn LED off
  }

  delay(10);
}
