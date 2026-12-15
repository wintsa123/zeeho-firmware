// 功能：通过过程链接表转发对 X509_load_crl_file 的调用。
// 名称：X509_load_crl_file
// 地址：0x1721c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_load_crl_file(X509_LOOKUP *ctx,char *file,int type)

{
  int iVar1;

  iVar1 = X509_load_crl_file(ctx,file,type);
  return iVar1;
}
