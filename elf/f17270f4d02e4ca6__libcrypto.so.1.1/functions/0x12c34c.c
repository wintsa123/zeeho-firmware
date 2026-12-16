// 功能：实现 d2i_PKCS7_SIGN_ENVELOPE：转换、编码或序列化数据；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS7_SIGN_ENVELOPE
// 地址：0x12c34c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_SIGN_ENVELOPE * d2i_PKCS7_SIGN_ENVELOPE(PKCS7_SIGN_ENVELOPE **a,uchar **in,long len)

{
  PKCS7_SIGN_ENVELOPE *pPVar1;

  pPVar1 = (PKCS7_SIGN_ENVELOPE *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS7_SIGN_ENVELOPE_it);
  return pPVar1;
}
