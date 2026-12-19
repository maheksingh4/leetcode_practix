class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        index=0
        for word in words:
            l=len(word)
            if s[index:index+l]!=word :
                return False
            else:
                index=index+l
            if index==len(s):
                return True
        if index==len(s):
            return True
        else :
            return False

