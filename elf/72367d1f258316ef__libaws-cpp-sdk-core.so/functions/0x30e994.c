// 功能：通过过程链接表转发对 EVP_DigestFinal 的调用。
// 名称：EVP_DigestFinal
// 地址：0x30e994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestFinal(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
  int iVar1;

  iVar1 = EVP_DigestFinal(ctx,md,s);
  return iVar1;
}
