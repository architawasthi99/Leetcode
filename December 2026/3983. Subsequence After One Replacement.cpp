class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        if(m == 0 || n < m) return false;

        vector<int> pref(m, -1), suff(m, -1);

        int j = 0;

        for(int i = 0; i < m; i++) {
            while(j < n && s[i] != t[j]) {
                j++;
            }

            if(j == n) break;

            pref[i] = j;
            j++;
        }

        j = n - 1;

        for(int i = m - 1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j]) {
                j--;
            }

            if(j < 0) break;

            suff[i] = j;
            j--;
        }

        for(int i = 0; i < m; i++) {
            if(i > 0 && pref[i - 1] == -1) continue;

            if(i < m - 1 && suff[i + 1] == -1) continue;

            int L = (i == 0) ? 0 : pref[i - 1] + 1;
            int R = (i == m - 1) ? n - 1 : suff[i + 1] - 1;

            if(L <= R) return true;
        }

        return false;
    }
};

