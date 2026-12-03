#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void is_prime() {
    int n = 97;
    bool prime = (n > 1);
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) { prime = false; break; }
    }
    (void)prime;
}

extern "C" int clever_orbit();
extern "C" void hidden_boulder();
extern "C" void hidden_fjord();
extern "C" void still_ripple();
extern "C" void placid_harbor();

int main() {
    sum_squares();
    leading_zeros();
    digit_product();
    is_prime();
    hidden_boulder();
    hidden_fjord();
    still_ripple();
    placid_harbor();
    return clever_orbit();
}
