Análise Comparativa – HeapSort vs ShellSort

Este repositório contém a implementação dos algoritmos HeapSort e ShellSort em linguagem C, conforme solicitado na atividade.

O objetivo foi comparar os dois algoritmos tanto na prática (implementação) quanto na teoria (complexidade, previsibilidade e aplicação em sistemas reais).

🔹 Questão 1 – Complexidade

O HeapSort possui complexidade garantida de O(n log n) em todos os casos, pois:

Constrói o heap em O(n)

Remove a raiz n vezes com custo O(log n)

Assim, o tempo total sempre será O(n log n), independentemente da ordem inicial dos dados.

Já o ShellSort depende da sequência de gaps utilizada. Como não existe uma sequência única ideal, sua complexidade pode variar, podendo chegar até O(n²) em alguns casos.

🔹 Questão 2 – Construção Manual do Heap

Dado o vetor:

[30, 12, 45, 6, 18, 3]

Max-Heap resultante:

[45, 18, 30, 6, 12, 3]

Após a primeira extração da raiz:

[30, 18, 3, 6, 12, 45]
🔹 Questão 3 – Alternativa Correta

Resposta: A) Apenas II e IV

🔹 Questão 4 – Sistema com milhões de registros

O algoritmo mais indicado é o HeapSort, pois garante O(n log n) em qualquer cenário, oferecendo previsibilidade de desempenho em sistemas de grande escala.

🔹 Questão 5 – Uso do Heap em Grafos

A estrutura Heap é utilizada como fila de prioridade, por exemplo no Algoritmo de Dijkstra, onde permite selecionar eficientemente o vértice com menor distância acumulada.,k