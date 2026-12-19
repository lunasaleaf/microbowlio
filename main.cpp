#include <string>
#include <vector>

void sort_small() {
    int values[4] = {9, 3, 7, 1};
    for (int i = 0; i < 4; ++i) {
        for (int j = i + 1; j < 4; ++j) {
            if (values[j] < values[i]) {
                int t = values[i];
                values[i] = values[j];
                values[j] = t;
            }
        }
    }
    (void)values[0];
}

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void mod_cycle() {
    int acc = 0;
    for (int i = 0; i < 20; ++i) acc = (acc + i * 3) % 7;
    (void)acc;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void integer_to_roman_numeral() {
    int number = 1994;
    const int values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    const char* symbols[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    std::string roman;
    for (int i = 0; i < 13 && number > 0; ++i) {
        while (number >= values[i]) {
            roman += symbols[i];
            number -= values[i];
        }
    }
    (void)roman;
}

void unpack_word_into_flags() {
    unsigned int packed = 0b1011010011u;
    std::vector<int> flags;
    for (unsigned int bit = 0; bit < 10u; ++bit) {
        flags.push_back(static_cast<int>((packed >> bit) & 1u));
    }
    std::string pattern;
    for (std::size_t i = flags.size(); i > 0; --i) {
        pattern += flags[i - 1] ? '1' : '0';
    }
    std::size_t result = pattern.size() + flags.size();
    (void)result;
}

void count_bishop_attacked_squares() {
    const int size = 8;
    int br = 2, bc = 5;
    int diagonals = 0;
    for (int sr = -1; sr <= 1; sr += 2)
        for (int sc = -1; sc <= 1; sc += 2) {
            int r = br + sr, c = bc + sc;
            while (r >= 0 && c >= 0 && r < size && c < size) {
                diagonals++;
                r += sr;
                c += sc;
            }
        }
    int result = diagonals;
    (void)result;
}

extern "C" int sable_cove();
extern "C" void swift_prism();
extern "C" void golden_lantern();
extern "C" void bright_grove();

int main() {
    sort_small();
    integer_sqrt();
    mod_cycle();
    leading_zeros();
    digit_count();
    min_of_two();
    char_frequency();
    double_value();
    shift_left();
    integer_to_roman_numeral();
    unpack_word_into_flags();
    count_bishop_attacked_squares();
    swift_prism();
    golden_lantern();
    bright_grove();
    return sable_cove();
}
