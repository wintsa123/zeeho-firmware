// 功能：通过过程链接表转发对 X509_cmp 的调用。
// 名称：X509_cmp
// 地址：0x20db8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_cmp(X509 *a,X509 *b)

{
  int iVar1;

  iVar1 = X509_cmp(a,b);
  return iVar1;
}
