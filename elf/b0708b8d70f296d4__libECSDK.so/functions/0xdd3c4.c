// 功能：通过过程链接表转发对 X509_CRL_set_version 的调用。
// 名称：X509_CRL_set_version
// 地址：0xdd3c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_set_version(X509_CRL *x,long version)

{
  int iVar1;

  iVar1 = X509_CRL_set_version(x,version);
  return iVar1;
}
