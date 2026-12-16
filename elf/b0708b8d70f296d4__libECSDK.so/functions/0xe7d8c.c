// 功能：通过过程链接表转发对 X509_check_ca 的调用。
// 名称：X509_check_ca
// 地址：0xe7d8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_ca(X509 *x)

{
  int iVar1;

  iVar1 = X509_check_ca(x);
  return iVar1;
}
