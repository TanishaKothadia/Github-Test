#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    int n1 = 10;
    int n2 = 20;

    printf("Before swap: num1 = %d, num2 = %d\n", n1, n2);


    swap(&n1, &n2);

    printf("After swap: num1 = %d, num2 = %d\n", n1, n2);

    return 0;
}
