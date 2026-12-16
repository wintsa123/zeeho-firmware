// 功能：通过过程链接表转发对 X509_NAME_ENTRY_get_object 的调用。
// 名称：X509_NAME_ENTRY_get_object
// 地址：0xe56c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * X509_NAME_ENTRY_get_object(X509_NAME_ENTRY *ne)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = X509_NAME_ENTRY_get_object(ne);
  return pAVar1;
}
