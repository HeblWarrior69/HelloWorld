//compile with: gcc -o add.exe add.c
//gcc: GNU C Compiler
//-o: option to specify the output file name
//add.exe: the name of the output file
//add.c: name of the source file
//execute with: ./add.exe
#include <stdio.h>

int main(void)
//main ist der Einstiegspunkt des Programms. Es ist die Funktion, die beim Start des Programms aufgerufen wird.
{
	int x,y;
	float z;
	printf("Geben Sie x ein: ");
	scanf("%d", &x);
	printf("Geben Sie y ein: ");
	scanf("%d", &y);
	printf("x=%d\n",x);
	printf("y=%d\n",y);
	printf("%d + %d = %d\n", x, y, x + y);
	printf("%d - %d = %d\n", x, y, x - y);
	printf("%d * %d = %d\n", x, y, x * y);
	printf("%d / %d = %d\n", x, y, x / y);
	printf("mod y = %d\n", x % y);
	//%d ist ein platzhalter für eine ganze Zahl (int)
	//%f ist ein platzhalter für eine Gleitkommazahl (float)
	z=x*1.0/y;
	printf("x / y = %f\n", z);

	return 0;
}
