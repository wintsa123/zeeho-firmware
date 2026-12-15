// 功能：通过过程链接表转发对 X509_print_ex 的调用。
// 名称：X509_print_ex
// 地址：0xe9610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_print_ex(BIO *bp,X509 *x,ulong nmflag,ulong cflag)

{
  int iVar1;

  iVar1 = X509_print_ex(bp,x,nmflag,cflag);
  return iVar1;
}
