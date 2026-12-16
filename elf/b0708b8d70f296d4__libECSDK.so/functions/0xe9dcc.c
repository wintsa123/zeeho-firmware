// 功能：通过过程链接表转发对 X509_EXTENSION_set_data 的调用。
// 名称：X509_EXTENSION_set_data
// 地址：0xe9dcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_data(X509_EXTENSION *ex,ASN1_OCTET_STRING *data)

{
  int iVar1;

  iVar1 = X509_EXTENSION_set_data(ex,data);
  return iVar1;
}
