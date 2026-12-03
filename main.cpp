#include <string>
#include <vector>

void integer_sqrt() {
    int n = 50;
    int root = 0;
    while ((root + 1) * (root + 1) <= n) root += 1;
    (void)root;
}

void binomial_small() {
    int n = 6, k = 2;
    int result = 1;
    for (int i = 1; i <= k; ++i) result = result * (n - k + i) / i;
    (void)result;
}

extern "C" int swift_grove();
extern "C" void still_cove();
extern "C" void lucid_hollow();
extern "C" void serene_delta();
extern "C" void swift_thicket();

int main() {
    integer_sqrt();
    binomial_small();
    still_cove();
    lucid_hollow();
    serene_delta();
    swift_thicket();
    return swift_grove();
}
