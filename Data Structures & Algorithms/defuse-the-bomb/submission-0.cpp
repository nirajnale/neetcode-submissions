
class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> result(n, 0);

        if (k == 0) return result;

        int windowSum = 0;

        // Calculate the initial window
        if (k > 0) {
            for (int i = 1; i <= k; i++) {
                windowSum += code[i % n];
            }
        } 
        else {
            for (int i = n + k; i < n; i++) {
                windowSum += code[i];
            }
        }

        // Calculate each position's sum
        for (int i = 0; i < n; i++) {
            result[i] = windowSum;

            if (k > 0) {
                windowSum -= code[(i + 1) % n];
                windowSum += code[(i + k + 1) % n];
            } 
            else {
                windowSum -= code[(i + k + n) % n];
                windowSum += code[i];
            }
        }

        return result;
    }
};
