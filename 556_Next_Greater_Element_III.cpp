#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nextGreaterElement(int n) {
        string s = to_string(n);

        // Step 1: Find the first digit from the right that is smaller
        // than the digit immediately after it.
        int i = static_cast<int>(s.size()) - 2;

        while (i >= 0 && s[i] >= s[i + 1]) {
            --i;
        }

        // If no such digit exists, the digits are in descending order.
        if (i < 0) {
            return -1;
        }

        // Step 2: Find the rightmost digit greater than s[i].
        int j = static_cast<int>(s.size()) - 1;

        while (s[j] <= s[i]) {
            --j;
        }

        // Step 3: Swap the two digits.
        swap(s[i], s[j]);

        // Step 4: Reverse the suffix to get the smallest possible
        // arrangement after the pivot.
        reverse(s.begin() + i + 1, s.end());

        // Step 5: Check whether the result fits in a signed 32-bit integer.
        long long answer = stoll(s);

        if (answer > INT_MAX) {
            return -1;
        }

        return static_cast<int>(answer);
    }
};
