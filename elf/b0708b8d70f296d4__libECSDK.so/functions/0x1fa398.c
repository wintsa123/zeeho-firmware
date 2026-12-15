// 功能：调用 SHA512_Final 并返回其结果。
// 名称：SHA384_Final
// 地址：0x1fa398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA384_Final(uchar *md,SHA512_CTX *c)

{
  int iVar1;

  iVar1 = SHA512_Final(md,c);
  return iVar1;
}
