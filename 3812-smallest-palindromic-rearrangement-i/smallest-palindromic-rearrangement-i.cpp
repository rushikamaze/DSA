class Solution {
public:
    string smallestPalindrome(string s) {
        int count[26]={0};
        for(char c:s){
            count[c-'a']++;
        }
        string half, middle;
        for(int i=0; i<26;i++){
            char c='a'+i;
            half.append(count[i]/2,c);
            if(count[i]%2==1){
                middle=c;
            }
        }
        string result=half+middle;
        result.append(half.rbegin(),half.rend());
        return result;
    }
};