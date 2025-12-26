#include <stdio.h>
int main()
{
	int dim, i;
	printf("Inserisci la dimensione: ");
	scanf("%d", &dim);
	printf("Inserisci %d elementi del vettore \n", dim);
	int vet[dim];
	for (i=0;i<dim;i++)
	{
		printf("Elemento %d: ", i+1);
		scanf("%d", &vet[i]);
	}
	printf("Gli elementi sono \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	printf("Gli elementi invertiti sono \n");
	for (i=dim-1;i>=0;i--)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
}
