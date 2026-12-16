// 功能：通过过程链接表转发对 X509_EXTENSION_set_object 的调用。
// 名称：X509_EXTENSION_set_object
// 地址：0xe4610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_object(X509_EXTENSION *ex,ASN1_OBJECT *obj)

{
  int iVar1;

  iVar1 = X509_EXTENSION_set_object(ex,obj);
  return iVar1;
}
