int IN1 = 12;
int IN2 = 13;
int velocidadeA = 33;



int IN3 = 26;
int IN4 = 27;
int velocidadeB = 25;

int vAux = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(vAux, OUTPUT);

  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  analogWrite(velocidadeA, 230);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  while (vAux < 255){
    analogWrite(velocidadeB, vAux);
    vAux = vAux + 10;
    delay(50);
  
    Serial.print(">> Velocidade: ");
    Serial.println(vAux);
  }
  
  while (vAux > 0){
    analogWrite(velocidadeB, vAux);
    vAux = vAux - 10;
    delay(50);
  
    Serial.print(">> Velocidade: ");
    Serial.println(vAux);
  }
  
}
