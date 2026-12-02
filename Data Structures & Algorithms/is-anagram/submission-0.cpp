class Solution {
public:
    bool isAnagram(string s, string t) {
        int freq[26] = {0};
        int val = 0;
        if(s.size()!=t.size()){
            return false;
        }
        for(char ch:s){
            val = ch - 'a';
            freq[val]++;
        }
        for(char ch:t){
            val = ch - 'a';
            freq[val]--;
        }
        for(int nums:freq){
            if(nums!=0){
                return false;
            }
        }
        return true;

    }
};
