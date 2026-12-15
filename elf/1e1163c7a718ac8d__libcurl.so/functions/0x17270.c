// 功能：通过过程链接表转发对 X509_EXTENSION_get_data 的调用。
// 名称：X509_EXTENSION_get_data
// 地址：0x17270
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_OCTET_STRING * X509_EXTENSION_get_data(X509_EXTENSION *ne)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = X509_EXTENSION_get_data(ne);
  return pAVar1;
}
