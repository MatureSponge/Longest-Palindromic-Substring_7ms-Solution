Expanding two pointers. 

Loop from 1 to N-1 where N == s.size()
From a start point, place two pointers based on the following condition:

if (s[i-1] == s[i]) 
  start = i-1
  end = i

and then expand start and end while s[start] == s[end]. 
This checks the palindrome substring of an even length. 


To check the substring of an odd length, place two pointers based on the following condition: 

if (i < N-1 && s[i-1] == s[i+1]) 
  start = i-1
  end = i+1

and then expand -> do the same thing as you did when checking the even palindrome. 

It is important to check both the even and odd palindrome at a point. 
