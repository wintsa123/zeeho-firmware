// 功能：实现 d2i_PKCS8_PRIV_KEY_INFO：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_PKCS8_PRIV_KEY_INFO
// 地址：0x1e1d20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * d2i_PKCS8_PRIV_KEY_INFO(PKCS8_PRIV_KEY_INFO **a,uchar **in,long len)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;

  pPVar1 = (PKCS8_PRIV_KEY_INFO *)
           ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it);
  return pPVar1;
}
