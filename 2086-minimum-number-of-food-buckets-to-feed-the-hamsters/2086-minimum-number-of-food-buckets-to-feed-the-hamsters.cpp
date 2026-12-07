class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (h[i] == 'H') {
                if (i > 0 && h[i - 1] == 'B') {
                    continue;
                }
                if (i < n - 1 && h[i + 1] == '.') {
                    h[i + 1] = 'B';
                    count++;
                }
                else if (i > 0 && h[i - 1] == '.') {
                    h[i - 1] = 'B';
                    count++;
                }

                else {
                    return -1;
                }
            }
        }
        return count;
    }
};