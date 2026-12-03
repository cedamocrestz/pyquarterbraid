#include <string>
#include <vector>

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void text_contains() {
    std::string text = "hidden harbor";
    std::string part = "harbor";
    bool found = false;
    for (std::size_t i = 0; i + part.size() <= text.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < part.size(); ++j) {
            if (text[i + j] != part[j]) { match = false; break; }
        }
        if (match) { found = true; break; }
    }
    (void)found;
}

extern "C" int still_kite();
extern "C" void silver_kite();
extern "C" void golden_thorn();
extern "C" void quiet_maple();
extern "C" void frost_cove();

int main() {
    leading_zeros();
    text_contains();
    silver_kite();
    golden_thorn();
    quiet_maple();
    frost_cove();
    return still_kite();
}
