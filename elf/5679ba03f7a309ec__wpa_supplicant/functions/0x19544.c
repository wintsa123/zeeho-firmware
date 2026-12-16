// 功能：通过过程链接表转发对 X509_print 的调用。
// 名称：X509_print
// 地址：0x19544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_print(BIO *bp,X509 *x)

{
  int iVar1;

  iVar1 = X509_print(bp,x);
  return iVar1;
}
