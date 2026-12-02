#include <stdio.h>

int main(void)
{
	int untere_grenze, obere_grenze;
    printf("Geben Sie die untere Grenze ein: ");
    scanf("%d", &untere_grenze);
    printf("Geben Sie die obere Grenze ein: ");
    scanf("%d", &obere_grenze);
    for (int i = untere_grenze; i <= obere_grenze; i++)
	{
		printf("%d\n", i);
	}

    for (int i = obere_grenze; i >= untere_grenze; i--)
	{
		printf("%d\n", i);
	}
    printf("gut gemacht sigma\n");
	return 0;
}