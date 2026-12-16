// 功能：调用 memset 按字节填充内存。
// 名称：SHA1_Init
// 地址：0x143120
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SHA1_Init(SHA_CTX *c)

{
  memset(&c->Nl,0,0x4c);
  c->h0 = 0x67452301;
  c->h1 = 0xefcdab89;
  c->h2 = 0x98badcfe;
  c->h3 = 0x10325476;
  c->h4 = 0xc3d2e1f0;
  return 1;
}
