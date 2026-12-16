// 功能：通过过程链接表转发对 X509_NAME_cmp 的调用。
// 名称：X509_NAME_cmp
// 地址：0xe0df0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_cmp(X509_NAME *a,X509_NAME *b)

{
  int iVar1;

  iVar1 = X509_NAME_cmp(a,b);
  return iVar1;
}
