#include <string>
#include <vector>

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

extern "C" int eager_ember();
extern "C" void sable_prism();
extern "C" void prime_maple();

int main() {
    digit_count();
    sable_prism();
    prime_maple();
    return eager_ember();
}
