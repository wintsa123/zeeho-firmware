// 功能：通过过程链接表转发对 X509_NAME_ENTRY_set_object 的调用。
// 名称：X509_NAME_ENTRY_set_object
// 地址：0xe6744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_ENTRY_set_object(X509_NAME_ENTRY *ne,ASN1_OBJECT *obj)

{
  int iVar1;

  iVar1 = X509_NAME_ENTRY_set_object(ne,obj);
  return iVar1;
}
