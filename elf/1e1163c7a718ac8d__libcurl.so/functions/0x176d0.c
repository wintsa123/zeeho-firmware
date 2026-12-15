// 功能：通过过程链接表转发对 ASN1_STRING_print 的调用。
// 名称：ASN1_STRING_print
// 地址：0x176d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_STRING_print(BIO *bp,ASN1_STRING *v)

{
  int iVar1;

  iVar1 = ASN1_STRING_print(bp,v);
  return iVar1;
}
