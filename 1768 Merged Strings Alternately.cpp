class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int size1 = word1.size(), size2 = word2.size();
        int p1 = 0, p2 = 0;

        string mergedWord;
        mergedWord.reserve(size1 + size2);

        while (p1 < size1 || p2 < size2) {
            if (p1 < size1) {
                mergedWord.push_back(word1[p1++]);
            }
            if (p2 < size2) {
                mergedWord.push_back(word2[p2++]);
            }
        }

        return mergedWord;
    }
};