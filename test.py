fa=[]
for i in range(100,1000):
    for j in range(100,1000):
        print(i, j)
        c=i*j
        n=c
        s=0
        while n != 0:
            d=n%10
            s=s*10+d
            n=n//10
        if s==c:
            fa.append(c)
        else:
            continue
m=max(fa)
print(m)