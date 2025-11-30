#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int limit, count = 0;
    printf("Enter the limit: ");
    scanf("%d", &limit);

    int primes[limit]; 

    for (int i = 2; i <= limit; i++) {
        if (isPrime(i)) {
            primes[count] = i;
            count++;
        }
    }

    printf("Prime numbers up to %d are: ", limit);
    for (int i = 0; i < count; i++) {
        printf("%d ", primes[i]);
    }
    printf("\n");

    return 0;
}