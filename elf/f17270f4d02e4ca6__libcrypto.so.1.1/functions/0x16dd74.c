// 功能：实现 d2i_PROXY_CERT_INFO_EXTENSION：处理相关业务逻辑；调用 ASN1_item_d2i。
// 名称：d2i_PROXY_CERT_INFO_EXTENSION
// 地址：0x16dd74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PROXY_CERT_INFO_EXTENSION *
d2i_PROXY_CERT_INFO_EXTENSION(PROXY_CERT_INFO_EXTENSION **a,uchar **in,long len)

{
  PROXY_CERT_INFO_EXTENSION *pPVar1;

  pPVar1 = (PROXY_CERT_INFO_EXTENSION *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return pPVar1;
}
