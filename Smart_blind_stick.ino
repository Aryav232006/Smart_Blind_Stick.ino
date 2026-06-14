// Smart Blind Stick with Ultrasonic Sensor,
// Buzzer and Vibration Motor
const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;
const int vibrationPin = 7;
long duration;
int distance;
void setup()
{
pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
pinMode(buzzerPin, OUTPUT);
pinMode(vibrationPin, OUTPUT);
Serial.begin(9600);
}
void loop()
{
// Generate ultrasonic pulse
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
// Read echo signal
duration = pulseIn(echoPin, HIGH);
// Calculate distance
distance = duration * 0.034 / 2;
Serial.print("Distance: ");
Serial.print(distance);
Serial.println(" cm");
// Alert system based on distance
if (distance > 0 && distance <= 20)
{
digitalWrite(buzzerPin, HIGH);
digitalWrite(vibrationPin, HIGH);
}
else if (distance > 20 && distance <= 50)
{
digitalWrite(buzzerPin, HIGH);
digitalWrite(vibrationPin, LOW);
}
else
{
digitalWrite(buzzerPin, LOW);
digitalWrite(vibrationPin, LOW);
}
delay(100);
}