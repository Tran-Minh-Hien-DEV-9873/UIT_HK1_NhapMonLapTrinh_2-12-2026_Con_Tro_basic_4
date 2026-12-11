#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int x = 10;
	int *p ,**q;
	p = &x;
	q = &p;
	**q = *p + 3;
	printf("%d %d %d", x , *p , **q);
	return 0;
}
