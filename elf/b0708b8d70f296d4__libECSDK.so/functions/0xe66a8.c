// 功能：通过过程链接表转发对 X509_CRL_match 的调用。
// 名称：X509_CRL_match
// 地址：0xe66a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_match(X509_CRL *a,X509_CRL *b)

{
  int iVar1;

  iVar1 = X509_CRL_match(a,b);
  return iVar1;
}
