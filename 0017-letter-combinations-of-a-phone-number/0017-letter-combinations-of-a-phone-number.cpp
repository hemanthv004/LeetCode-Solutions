#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }

        const vector<string> keypad = {
            "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> result;
        string current;
        current.reserve(digits.size());

        backtrack(digits, 0, keypad, current, result);
        return result;
    }

private:
    void backtrack(const string& digits, size_t index, const vector<string>& keypad,
                   string& current, vector<string>& result) {
        if (index == digits.size()) {
            result.push_back(current);
            return;
        }

        int digit = digits[index] - '0';
        const string& letters = keypad[digit];

        for (char ch : letters) {
            current.push_back(ch);
            backtrack(digits, index + 1, keypad, current, result);
            current.pop_back();
        }
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna