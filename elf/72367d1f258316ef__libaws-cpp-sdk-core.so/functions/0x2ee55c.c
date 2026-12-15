// 功能：通过过程链接表转发对 SHA224_Final 的调用。
// 名称：SHA224_Final
// 地址：0x2ee55c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA224_Final(uchar *md,SHA256_CTX *c)

{
  int iVar1;

  iVar1 = SHA224_Final(md,c);
  return iVar1;
}
