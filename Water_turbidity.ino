// Water Turbidity Measurement System
const int turbidityPin = A0;

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int sensorValue = analogRead(turbidityPin);

  // Convert ADC value to voltage
  float voltage = sensorValue * (5.0 / 1023.0);

  Serial.print("Sensor Value: ");
  Serial.print(sensorValue);

  Serial.print("  Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  // Water quality indication
  if (sensorValue < 300)
  {
    Serial.println("Water is Clear");
  }
  else if (sensorValue < 600)
  {
    Serial.println("Water is Slightly Turbid");
  }
  else
  {
    Serial.println("Water is Highly Turbid");
  }

  Serial.println("----------------------");
  delay(1000);
}