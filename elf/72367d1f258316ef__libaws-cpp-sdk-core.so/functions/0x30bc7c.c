// 功能：通过过程链接表转发对 X509_STORE_CTX_get1_chain 的调用。
// 名称：X509_STORE_CTX_get1_chain
// 地址：0x30bc7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

stack_st_X509 * X509_STORE_CTX_get1_chain(X509_STORE_CTX *ctx)

{
  stack_st_X509 *psVar1;

  psVar1 = X509_STORE_CTX_get1_chain(ctx);
  return psVar1;
}
