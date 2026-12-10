
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        
        if (p.length() > s.length())
            return ans;

        vector<int> a(26, 0), b(26, 0);

        
        for (int i = 0; i < p.length(); i++) {
            a[p[i] - 'a']++;
        }

        int k = p.length();
 
        for (int i = 0; i < s.length(); i++) {
            b[s[i] - 'a']++;

            
            if (i >= k) {
                b[s[i - k] - 'a']--;
            }

           
            if (a == b) {
                ans.push_back(i - k + 1);
            }
        }

        return ans;
    }
};
