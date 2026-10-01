# Rob-Sumo

Código do robô de sumô. Por enquanto, o repositório tem o teste dos motores: o programa liga os dois motores para frente e varia a velocidade de um deles, mostrando o valor no Monitor Serial.

## O que o teste faz

- **Motor A:** gira para frente com velocidade fixa (PWM 230).
- **Motor B:** gira para frente e a velocidade sobe de 0 até 255 e volta a 0, de 10 em 10, a cada 50 ms.
- **Monitor Serial:** mostra a velocidade do motor B a cada passo, a 115200 baud.

## Ligações

Feito para ESP32, com uma ponte H dupla (como a L298N) controlando os dois motores.

| Sinal | Pino do ESP32 |
| --- | --- |
| Motor A: IN1 | 12 |
| Motor A: IN2 | 13 |
| Motor A: velocidade (ENA) | 33 |
| Motor B: IN3 | 26 |
| Motor B: IN4 | 27 |
| Motor B: velocidade (ENB) | 25 |

## Como usar

1. Clone o repositório e abra `Rob-Sumo.ino` na Arduino IDE. O nome do arquivo é igual ao da pasta, como a IDE exige.
2. Escolha a placa ESP32 e a porta.
3. Envie o código e abra o Monitor Serial em 115200 baud.
