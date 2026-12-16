// 功能：通过过程链接表转发对 EVP_MD_CTX_test_flags 的调用。
// 名称：EVP_MD_CTX_test_flags
// 地址：0x2f7c30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_MD_CTX_test_flags(EVP_MD_CTX *ctx,int flags)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_test_flags(ctx,flags);
  return iVar1;
}
