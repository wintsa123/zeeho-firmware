// 功能：实现 d2i_PKCS7_RECIP_INFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS7_RECIP_INFO
// 地址：0x12c29c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_RECIP_INFO * d2i_PKCS7_RECIP_INFO(PKCS7_RECIP_INFO **a,uchar **in,long len)

{
  PKCS7_RECIP_INFO *pPVar1;

  pPVar1 = (PKCS7_RECIP_INFO *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_RECIP_INFO_it);
  return pPVar1;
}
