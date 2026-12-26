class Solution {
public:
    bool detectCapitalUse(string word) {
        int capitals = 0;
        int n = word.size();

        for (char c : word) {
            if (c >= 'A' && c <= 'Z') {
                capitals++;
            }
        }
        
        return (capitals == n) || (capitals == 0) || (capitals == 1 && word[0] >= 'A' && word[0] <= 'Z');
    }
};