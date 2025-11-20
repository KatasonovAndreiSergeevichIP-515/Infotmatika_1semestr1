#include <iostream>
#include <cmath>

double f(double x) {
    return (2*x + log10(x)) / (1 + log10(x));
}

int main() {
    double a = 1.0, b = 10.0;

    int Ns[3] = {10, 100, 1000};

    for (int k = 0; k < 3; k++) {
        int N = Ns[k];
        double h = (b - a) / N;

        double y[1001];

        for (int i = 0; i <= N; i++) {
            double x = a + i * h;
            y[i] = f(x);
        }

        double sumT = y[0] / 2 + y[N] / 2;
        for (int i = 1; i < N; i++) sumT += y[i];
        double I1 = h * sumT;

        double sumOdd = 0, sumEven = 0;
        for (int i = 1; i < N; i += 2) sumOdd += y[i];
        for (int i = 2; i < N; i += 2) sumEven += y[i];
        double I2 = (h / 3) * (y[0] + y[N] + 4 * sumOdd + 2 * sumEven);

        std::cout << "N=" << N << "\n";
        std::cout << "Trapezoids: " << I1 << "\n";
        std::cout << "Simpson: " << I2 << "\n\n";
    }

    return 0;
}
