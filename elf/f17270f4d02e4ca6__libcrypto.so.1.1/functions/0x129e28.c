// 功能：实现 d2i_PKCS12_MAC_DATA：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS12_MAC_DATA
// 地址：0x129e28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_MAC_DATA * d2i_PKCS12_MAC_DATA(PKCS12_MAC_DATA **a,uchar **in,long len)

{
  PKCS12_MAC_DATA *pPVar1;

  pPVar1 = (PKCS12_MAC_DATA *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS12_MAC_DATA_it)
  ;
  return pPVar1;
}
