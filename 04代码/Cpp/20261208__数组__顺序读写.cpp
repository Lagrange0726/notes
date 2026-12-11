#include <iostream>

int main() {
    constexpr int count = 5;
    int values[count];

    for (int i = 0; i < count; ++i) {
        if (!(std::cin >> values[i])) {
            return 1;
        }
    }

    for (int i = 0; i < count; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << values[i];
    }
    std::cout << '\n';
}
