// 功能：通过过程链接表转发对 X509_NAME_ENTRY_free 的调用。
// 名称：X509_NAME_ENTRY_free
// 地址：0xe2f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_NAME_ENTRY_free(X509_NAME_ENTRY *a)

{
  X509_NAME_ENTRY_free(a);
  return;
}
