// 功能：通过过程链接表转发对 X509_STORE_CTX_init 的调用。
// 名称：X509_STORE_CTX_init
// 地址：0xe02c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_init(ctx,store,x509,chain);
  return iVar1;
}
