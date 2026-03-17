void __ardublockDigitalWrite(int pinNumber, boolean status)
{
  pinMode(pinNumber, OUTPUT);
  digitalWrite(pinNumber, status);
}

int __ardublockAnalogRead(int pinNumber)
{
  pinMode(pinNumber, INPUT);
  return analogRead(pinNumber);
}


int speedAux = 0;


unsigned long codeHash = 247242223;
void setup()
{
  pinMode(11, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
}

void loop()
{
  __ardublockDigitalWrite(4, HIGH);
  if (( ( ( __ardublockAnalogRead(A1) ) > ( 121 ) ) && ( ( __ardublockAnalogRead(A2) ) > ( 146 ) ) ))
  {
    speedAux = 255;
    analogWrite(11, speedAux );
    analogWrite(6, 0);
    analogWrite(3, speedAux );
    analogWrite(5, 0);

  }
  if (( ( ( __ardublockAnalogRead(A1) ) > ( 121 ) ) && ( ( __ardublockAnalogRead(A2) ) < ( 146 ) ) ))
  {
    speedAux = 255;
    analogWrite(3, 0);
    analogWrite(5, speedAux );
    analogWrite(11, speedAux );
    analogWrite(6, 0);

  }
  if (( ( ( __ardublockAnalogRead(A1) ) < ( 121 ) ) && ( ( __ardublockAnalogRead(A2) ) > ( 146 ) ) ))
  {
    speedAux = 255;
    analogWrite(3, speedAux );
    analogWrite(5, 0);
    analogWrite(11, 0);
    analogWrite(6, speedAux );

  }
  if (( ( ( __ardublockAnalogRead(A1) ) < ( 121 ) ) && ( ( __ardublockAnalogRead(A2) ) < ( 146 ) ) ))
  {
    analogWrite(11, 0);
    analogWrite(6, 0);
    analogWrite(5, 0);
    analogWrite(3, 0);

  }
}
