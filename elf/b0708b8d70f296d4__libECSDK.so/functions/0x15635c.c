// 功能：实现 MD5_Init：初始化、分配或创建对象并建立所需关联；使用常量 0x67452301、0xefcdab89、0x98badcfe，返回处理结果。
// 名称：MD5_Init
// 地址：0x15635c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Init(MD5_CTX *c)

{
  c->A = 0x67452301;
  c->B = 0xefcdab89;
  c->C = 0x98badcfe;
  c->D = 0x10325476;
  c->Nl = 0;
  c->Nh = 0;
  c->num = 0;
  return 1;
}
