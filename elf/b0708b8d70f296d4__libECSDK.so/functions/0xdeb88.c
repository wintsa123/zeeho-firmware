// 功能：通过过程链接表转发对 X509_ATTRIBUTE_count 的调用。
// 名称：X509_ATTRIBUTE_count
// 地址：0xdeb88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ATTRIBUTE_count(X509_ATTRIBUTE *attr)

{
  int iVar1;

  iVar1 = X509_ATTRIBUTE_count(attr);
  return iVar1;
}
