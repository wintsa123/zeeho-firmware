// 功能：通过过程链接表转发对 X509_EXTENSION_get_critical 的调用。
// 名称：X509_EXTENSION_get_critical
// 地址：0x2fc094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_EXTENSION_get_critical(X509_EXTENSION *ex)

{
  int iVar1;

  iVar1 = X509_EXTENSION_get_critical(ex);
  return iVar1;
}
