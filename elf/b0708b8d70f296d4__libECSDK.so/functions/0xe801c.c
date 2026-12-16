// 功能：通过过程链接表转发对 X509_EXTENSION_get_critical 的调用。
// 名称：X509_EXTENSION_get_critical
// 地址：0xe801c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_EXTENSION_get_critical(X509_EXTENSION *ex)

{
  int iVar1;

  iVar1 = X509_EXTENSION_get_critical(ex);
  return iVar1;
}
