// 功能：通过过程链接表转发对 EVP_DigestVerifyFinal 的调用。
// 名称：EVP_DigestVerifyFinal
// 地址：0x3125a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestVerifyFinal(EVP_MD_CTX *ctx,uchar *sig,size_t siglen)

{
  int iVar1;

  iVar1 = EVP_DigestVerifyFinal(ctx,sig,siglen);
  return iVar1;
}
