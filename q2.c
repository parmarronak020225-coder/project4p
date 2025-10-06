#include <stdio.h>

int main() {
    for (int i = 0; i < 5; i++) {
        for (int j = 11; j <= 11 + i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}
