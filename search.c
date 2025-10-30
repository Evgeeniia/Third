#include <math.h>
#include <stdio.h>

#define NMAX 30

int input(int *a, int *n);
double mean(int *a, int n);
double variance(int *a, int n);
int search(int *a, int n);
void output_result(int result);

int main() {
    int n, data[NMAX];
    if (input(data, &n) != 1) {
        printf("n/a");
        return 0;
    }
    output_result(search(data, n));

    return 0;
}

int input(int *a, int *n) {
    if (scanf("%d", n) != 1 || *n < 0 || *n > NMAX) {
        return 0;
    }
    for (int *p = a; p - a < *n; p++) {
        if (scanf("%d", p) != 1) {
            return 0;
        }
    }
    if (getchar() != '\n') {
        return 0;
    }
    return 1;
}

double mean(int *a, int n) {
    double mean_v = 0;
    for (int i = 0; i < n; i++) {
        mean_v += a[i];
    }
    return mean_v / n;
}

double variance(int *a, int n) {
    double variance_v = 0;
    double m = mean(a, n);
    for (int i = 0; i < n; i++) {
        variance_v += (a[i] - m) * (a[i] - m);
    }
    return variance_v / n;
}

int search(int *a, int n) {
    double m = mean(a, n);
    double var = variance(a, n);
    double limit = m + 3 * sqrt(var);
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0 && a[i] != 0 && a[i] >= m && a[i] <= limit) {
            return a[i];
        }
    }
    return 0;
}

void output_result(int result) { printf("%d", result); }
