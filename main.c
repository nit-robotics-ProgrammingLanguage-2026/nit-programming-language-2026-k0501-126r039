#include <stdio.h>

int main(void)
{
    int x;

    if (scanf("%d", &x) != 1) {
        return 1;
    }

    if (0 <= x && x < 10) {
        printf("OK\n");
    } else {
        printf("NG\n");
    }

    return 0;
}