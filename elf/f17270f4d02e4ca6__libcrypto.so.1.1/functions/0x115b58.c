// 功能：调用 memset 按字节填充内存。
// 名称：MD5_Init
// 地址：0x115b58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int MD5_Init(MD5_CTX *c)

{
  memset(&c->Nl,0,0x4c);
  c->A = 0x67452301;
  c->B = 0xefcdab89;
  c->C = 0x98badcfe;
  c->D = 0x10325476;
  return 1;
}
