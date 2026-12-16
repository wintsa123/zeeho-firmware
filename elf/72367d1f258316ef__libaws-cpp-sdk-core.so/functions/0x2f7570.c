// 功能：通过过程链接表转发对 X509_STORE_CTX_init 的调用。
// 名称：X509_STORE_CTX_init
// 地址：0x2f7570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_init(ctx,store,x509,chain);
  return iVar1;
}
