// 功能：通过过程链接表转发对 X509_check_issued 的调用。
// 名称：X509_check_issued
// 地址：0xdd7b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_issued(X509 *issuer,X509 *subject)

{
  int iVar1;

  iVar1 = X509_check_issued(issuer,subject);
  return iVar1;
}
