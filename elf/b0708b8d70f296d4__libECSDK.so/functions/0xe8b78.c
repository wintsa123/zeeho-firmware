// 功能：通过过程链接表转发对 X509_check_trust 的调用。
// 名称：X509_check_trust
// 地址：0xe8b78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_trust(X509 *x,int id,int flags)

{
  int iVar1;

  iVar1 = X509_check_trust(x,id,flags);
  return iVar1;
}
