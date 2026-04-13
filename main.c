#include <stdlib.h>  //malloc
#include <stdio.h>
#include <time.h>
#include "pontoordenacao.h"

#define TAMANHO 100000

int main() {

static int vetorBase[TAMANHO];
static int vetorTeste[TAMANHO];
clock_t inicio, fim;
double tempo;

preencherVetorAleatoriamente(vetorBase, TAMANHO);
// teste do insertion
resetarVetor(vetorTeste, vetorBase, TAMANHO);
inicio = clock();
insertionSort(vetorTeste, 100000);
fim = clock();
tempo =((double) (fim-inicio)/ CLOCKS_PER_SEC);
printf("Insertion sort: %f s\n", tempo);

//testando o bolha
resetarVetor(vetorTeste, vetorBase, TAMANHO);
inicio= clock();
BubbleSort(vetorTeste, TAMANHO);
fim = clock();
tempo = ((double) (fim-inicio)/CLOCKS_PER_SEC);
printf("tempo bolha:%f\n", tempo);

//testando o selection 
resetarVetor(vetorTeste, vetorBase, TAMANHO);
inicio = clock();
selectionSort(vetorTeste,TAMANHO);
fim = clock();
tempo = ((double) (fim-inicio)/CLOCKS_PER_SEC);
printf("tempo selection:%f\n", tempo);

// testatando o quick
resetarVetor(vetorTeste, vetorBase, TAMANHO);
inicio = clock();
quickSort(vetorTeste,0,TAMANHO-1);
fim = clock();
tempo = ((double) (fim-inicio)/CLOCKS_PER_SEC);
printf("tempo quicksort:%f\n", tempo);
// testando o mergesort 

resetarVetor(vetorTeste, vetorBase, TAMANHO);
inicio= clock();
mergeSort(vetorTeste,0, TAMANHO-1);
fim = clock();
tempo = ((double) (fim-inicio)/CLOCKS_PER_SEC);
printf("tempo mergesort:%f\n", tempo);
}


