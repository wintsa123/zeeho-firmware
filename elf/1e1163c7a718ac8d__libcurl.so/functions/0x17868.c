// 功能：通过过程链接表转发对 X509_STORE_add_crl 的调用。
// 名称：X509_STORE_add_crl
// 地址：0x17868
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_add_crl(X509_STORE *ctx,X509_CRL *x)

{
  int iVar1;

  iVar1 = X509_STORE_add_crl(ctx,x);
  return iVar1;
}
