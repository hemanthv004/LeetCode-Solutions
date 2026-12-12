#include <cstdlib>
#include <vector>

class Solution {
public:
    long long maxProduct(std::vector<int>& nums) {
        long long m1 = 0; // largest |x|
        long long m2 = 0; // second-largest |x|

        for (int x : nums) {
            long long val = std::llabs(static_cast<long long>(x));
            if (val >= m1) {
                m2 = m1;
                m1 = val;
            } else if (val > m2) {
                m2 = val;
            }
        }

        return m1 * m2 * 100000LL;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna