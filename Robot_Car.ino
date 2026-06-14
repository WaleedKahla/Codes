int M1 = 5;
int M2 = 6;
int M3 = 9;
int M4 = 10;

void setup()
{
  pinMode(M1, OUTPUT);
  pinMode(M2, OUTPUT);
  pinMode(M3, OUTPUT);
  pinMode(M4, OUTPUT);
}

void loop()
{
  // Forward
  digitalWrite(M1, HIGH);
  digitalWrite(M2, LOW);
  digitalWrite(M3, HIGH);
  digitalWrite(M4, LOW);
  delay(2000);

  // Stop
  digitalWrite(M1, LOW);
  digitalWrite(M2, LOW);
  digitalWrite(M3, LOW);
  digitalWrite(M4, LOW);
  delay(1000);

  // Backward
  digitalWrite(M1, LOW);
  digitalWrite(M2, HIGH);
  digitalWrite(M3, LOW);
  digitalWrite(M4, HIGH);
  delay(2000);

  // Stop
  digitalWrite(M1, LOW);
  digitalWrite(M2, LOW);
  digitalWrite(M3, LOW);
  digitalWrite(M4, LOW);
  delay(1000);

  // Left
  digitalWrite(M1, LOW);
  digitalWrite(M2, HIGH);
  digitalWrite(M3, HIGH);
  digitalWrite(M4, LOW);
  delay(2000);

  // Stop
  digitalWrite(M1, LOW);
  digitalWrite(M2, LOW);
  digitalWrite(M3, LOW);
  digitalWrite(M4, LOW);
  delay(1000);

  // Right
  digitalWrite(M1, HIGH);
  digitalWrite(M2, LOW);
  digitalWrite(M3, LOW);
  digitalWrite(M4, HIGH);
  delay(2000);

  // Stop
  digitalWrite(M1, LOW);
  digitalWrite(M2, LOW);
  digitalWrite(M3, LOW);
  digitalWrite(M4, LOW);
  delay(1000);

  // PWM Speed Control Example
  analogWrite(M1, 150);
  analogWrite(M2, 0);
  analogWrite(M3, 150);
  analogWrite(M4, 0);
  delay(2000);

  // Full Speed
  analogWrite(M1, 255);
  analogWrite(M2, 0);
  analogWrite(M3, 255);
  analogWrite(M4, 0);
  delay(2000);
}