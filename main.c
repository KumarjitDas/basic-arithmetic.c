#include <stdio.h>

int
main()
{
    int a = 69, b = 42;

    printf("%d + %d = %d,\n", a, b, a + b);
    printf("%d - %d = %d,\n", a, b, a - b);
    printf("%d * %d = %d,\n", a, b, a * b);
    printf("%d / %d = %d and\n", a, b, a / b);
    printf("%d %% %d = %d.\n", a, b, a % b);

    return 0;
}
