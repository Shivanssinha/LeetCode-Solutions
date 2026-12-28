class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        vector<int> visible(n, 0);
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];
            visible[i] = (active > 0);
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            if (visible[i] == 0) {
                count++;

                int pos = min(i + 1, n - 1);

                for (int j = max(0, pos - 1);
                     j <= min(n - 1, pos + 1); j++) {
                    visible[j] = 1;
                }
            }
        }

        return count;
    }
};