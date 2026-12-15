// 功能：通过过程链接表转发对 X509_NAME_ENTRY_get_data 的调用。
// 名称：X509_NAME_ENTRY_get_data
// 地址：0x2f9ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * X509_NAME_ENTRY_get_data(X509_NAME_ENTRY *ne)

{
  ASN1_STRING *pAVar1;

  pAVar1 = X509_NAME_ENTRY_get_data(ne);
  return pAVar1;
}
