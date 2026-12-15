// 功能：通过过程链接表转发对 EVP_MD_CTX_set_flags 的调用。
// 名称：EVP_MD_CTX_set_flags
// 地址：0x310290
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_MD_CTX_set_flags(EVP_MD_CTX *ctx,int flags)

{
  EVP_MD_CTX_set_flags(ctx,flags);
  return;
}
