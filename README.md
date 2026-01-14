## Clone o repo e abra
```bash
git clone https://github.com/carlinhoshk/Exemplo-de-Buffer-Overflow.git
cd Exemplo-de-Buffer-Overflow
```
## Compile o código
```bash
gcc overflow_example.c -fno-stack-protector -o overflow_example
```
## Rode o código sem estourar

```bash
./overflow_example 1234567
```
## Agora rode o código estourando o buffer e dando um overflow

```bash
./overflow_example 1234567890
```
### Se você chegou aqui sem conhecer meu blog de uma checada para ver a explicação completa.
https://carlinhoshk.github.io/cblog/posts/buffer-overflow/

## Código fonte baseado no [livro](https://github.com/imrk51/hacking-books/blob/master/Jon%20Erickson%20-%20Hacking%20Art%20of%20Exploitation.pdf) 