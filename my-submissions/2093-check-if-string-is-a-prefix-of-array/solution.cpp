class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int index=0;
        for(int i=0;i<words.size();i++){
            int len=words[i].size();
            if(s.substr(index,len)!=words[i]){
                return false;
            }else{
                index+=len;
            }
            if(index==s.size())return true;
        }
        if(index==s.size())return true;
        else return false;
        
    }
};
