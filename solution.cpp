class Solution {
public:
    string longestPalindrome(string s) {
        int N = s.size();
        int start, end;
        int best_start = -1, best_end;
        int max_length = 0;
        string palindrome = "";

        for (int i = 1; i < N; i++) {
            if (s[i] == s[i-1]) {
                start = i-1;
                end = i;

                while (start > 0 && end < N-1 && s[start-1] == s[end+1]) {
                    start--;
                    end++;
                }

                if (end-start+1 > max_length) {
                    max_length = end-start+1;
                    best_start = start;
                    best_end = end;
                }
            }

            if (i < N-1 && s[i-1] == s[i+1]) {
                start = i-1;
                end = i+1;

                while (start > 0 && end < N-1 && s[start-1] == s[end+1]) {
                    start--;
                    end++;
                }

                if (end-start+1 > max_length) {
                    max_length = end-start+1;
                    best_start = start;
                    best_end = end;
                }
            }
        }

        if (best_start != -1) {
            for (int i = best_start; i <= best_end; i++) {
                palindrome += s[i];
            }
        } else {
            palindrome = s[0];
        }

        return palindrome;
    }
};
