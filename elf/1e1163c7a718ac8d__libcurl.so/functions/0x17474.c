// 功能：通过过程链接表转发对 X509V3_EXT_print 的调用。
// 名称：X509V3_EXT_print
// 地址：0x17474
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509V3_EXT_print(BIO *out,X509_EXTENSION *ext,ulong flag,int indent)

{
  int iVar1;

  iVar1 = X509V3_EXT_print(out,ext,flag,indent);
  return iVar1;
}
