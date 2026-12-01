# Sistema de Semáforos com Passadeiras: Arduino UNO

Trabalho prático do **Curso Profissional de Gestão de Redes e Equipamentos Informáticos**: controlo de um cruzamento de 3 vias com semáforos de viaturas e de peões.

![Circuito](circuito.png)

## Como funciona

O sistema percorre 9 estados num ciclo contínuo:

| Estado | Viaturas | Peões | Duração |
|---|---|---|---|
| 1 | Todas a vermelho | Todas as passadeiras a verde | 20 s |
| 2 | Via A verde | Só a passadeira C a verde | 30 s |
| 3 | Via A laranja | Igual ao anterior | 3 s |
| 4 | Todas a vermelho | Todas as passadeiras a verde | 20 s |
| 5 | Via B verde | Só a passadeira C a verde | 30 s |
| 6 | Via B laranja | Igual ao anterior | 3 s |
| 7 | Todas a vermelho | Todas as passadeiras a verde | 20 s |
| 8 | Via C verde | Todas as passadeiras a vermelho | 30 s |
| 9 | Via C laranja | Igual ao anterior | 3 s |

Fluxograma do sistema:

![Fluxograma](fluxograma.png)

## Circuito

- **Arduino UNO** com 13 saídas digitais (pinos 1 a 13).
- LEDs vermelho, laranja e verde para cada via (A, B, C) e LEDs vermelho/verde para as passadeiras (A, B, C, D).
- Uma **porta lógica NOT (74HC04)** inverte o sinal dos semáforos de peões: o mesmo pino acende o verde ou o vermelho. Isto poupa saídas do Arduino.
- Resistências em série com cada LED para limitar a corrente.
- Fios com código de cores (verde, vermelho e laranja para os LEDs, azul para as entradas da porta NOT, castanho para a massa).
- Simulado no **Tinkercad**.

## Código

Ver [`semaforo/semaforo.ino`](semaforo/semaforo.ino). Usa `pinMode()` no `setup()` e uma sequência de `digitalWrite()` + `delay()` no `loop()`.

## Melhorias que faria hoje

- Guardar os pinos em constantes com nome (`const int VA_VERDE = 9;`) em vez de números soltos.
- Criar uma função por estado e um array com a sequência, para evitar código repetido.
- Usar `millis()` em vez de `delay()`, para o Arduino poder reagir a um botão de peão durante a espera.
- Não usar o pino 1 (TX), que é partilhado com a porta série.
