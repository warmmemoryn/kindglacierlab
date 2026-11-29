#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void fibonacci_sum() {
    int f0 = 0, f1 = 1;
    int acc = 0;
    for (int i = 0; i < 10; ++i) {
        acc += f0;
        int next = f0 + f1;
        f0 = f1;
        f1 = next;
    }
    (void)acc;
}

extern "C" int amber_cove();
extern "C" void lucid_canyon();
extern "C" void vivid_meadow();
extern "C" void silver_maple();
extern "C" void calm_lantern();

int main() {
    count_vowels();
    binomial_small();
    square_value();
    fibonacci_sum();
    lucid_canyon();
    vivid_meadow();
    silver_maple();
    calm_lantern();
    return amber_cove();
}
