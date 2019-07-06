#include <stdio.h>

int
main()
{
    int a, b;

    printf("Enter two numbers\n");
    printf("Enter 'a': ");
    scanf("%d", &a);
    printf("Enter 'b': ");
    scanf("%d", &b);

    printf("Basic arithmetic operations:\n");
    printf("%d + %d = %d,\n", a, b, a + b);
    printf("%d - %d = %d,\n", a, b, a - b);
    printf("%d * %d = %d,\n", a, b, a * b);
    printf("%d / %d = %d and\n", a, b, a / b);
    printf("%d %% %d = %d.\n", a, b, a % b);

    return 0;
}
