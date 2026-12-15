// 功能：通过过程链接表转发对 X509_get_ext_count 的调用。
// 名称：X509_get_ext_count
// 地址：0xe0144
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_get_ext_count(X509 *x)

{
  int iVar1;

  iVar1 = X509_get_ext_count(x);
  return iVar1;
}
