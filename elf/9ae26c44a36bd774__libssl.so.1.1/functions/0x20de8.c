// 功能：通过过程链接表转发对 X509_STORE_CTX_set_ex_data 的调用。
// 名称：X509_STORE_CTX_set_ex_data
// 地址：0x20de8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_CTX_set_ex_data(X509_STORE_CTX *ctx,int idx,void *data)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_set_ex_data(ctx,idx,data);
  return iVar1;
}
