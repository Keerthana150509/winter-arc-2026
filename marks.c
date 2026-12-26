#include <stdio.h>

int main() {
    float m, total = 0, avg;
    for (int i = 1; i <= 5; i++) {
        printf("Marks %d (0-100): ", i);
        scanf("%f", &m);
        total += m;
    }

    return 0;
}