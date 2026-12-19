class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     int lengthofwords = words.size();
     string ansString = "";
     for(int i = 0; i < lengthofwords; i++) {
        if(ansString == s) return true;
        ansString = ansString + words[i];
     }
     if(ansString == s ) return true;
     return false;   
    }
};