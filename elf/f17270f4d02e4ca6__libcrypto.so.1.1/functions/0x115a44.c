// 功能：将调用转交给 FUN_001153f0。
// 名称：MD4_Transform
// 地址：0x115a44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void MD4_Transform(MD4_CTX *c,uchar *b)

{
  FUN_001153f0(c,b,1);
  return;
}
