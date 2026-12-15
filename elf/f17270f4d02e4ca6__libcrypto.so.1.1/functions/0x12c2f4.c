// 功能：实现 d2i_PKCS7_ENC_CONTENT：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS7_ENC_CONTENT
// 地址：0x12c2f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_ENC_CONTENT * d2i_PKCS7_ENC_CONTENT(PKCS7_ENC_CONTENT **a,uchar **in,long len)

{
  PKCS7_ENC_CONTENT *pPVar1;

  pPVar1 = (PKCS7_ENC_CONTENT *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_ENC_CONTENT_it);
  return pPVar1;
}
