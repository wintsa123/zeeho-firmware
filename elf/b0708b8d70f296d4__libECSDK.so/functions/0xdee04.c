// 功能：通过过程链接表转发对 X509_ATTRIBUTE_free 的调用。
// 名称：X509_ATTRIBUTE_free
// 地址：0xdee04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_ATTRIBUTE_free(X509_ATTRIBUTE *a)

{
  X509_ATTRIBUTE_free(a);
  return;
}
