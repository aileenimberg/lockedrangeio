#include <string>
#include <vector>

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

extern "C" int verdant_kite();
extern "C" void golden_signal();
extern "C" void sable_signal();
extern "C" void verdant_marble();
extern "C" void calm_bridge();

int main() {
    product_range();
    count_vowels();
    sum_range();
    sum_evens();
    golden_signal();
    sable_signal();
    verdant_marble();
    calm_bridge();
    return verdant_kite();
}
