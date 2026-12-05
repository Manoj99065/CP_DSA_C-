#include <string>
#include <cmath>

class Solution {
public:
    std::string resultingString(std::string s) {
        std::string res;
        res.reserve(s.size()); // Optional: avoids reallocations
        
        for (char c : s) {
            if (!res.empty() && (std::abs(c - res.back()) == 1 || std::abs(c - res.back()) == 25)) {
                res.pop_back();
            } else {
                res.push_back(c);
            }
        }
        
        return res;
    }
};
