baris, kolom = map(int, input().split())
matriks = list(map(int, input().split()))[:baris * kolom]

print()

elemen = 0
for i in matriks:
    print(i, end=' ')
    elemen += 1
    if elemen % kolom == 0:
        print() 