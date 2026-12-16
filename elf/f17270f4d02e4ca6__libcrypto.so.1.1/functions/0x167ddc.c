// 功能：实现 d2i_AUTHORITY_KEYID：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_AUTHORITY_KEYID
// 地址：0x167ddc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

AUTHORITY_KEYID * d2i_AUTHORITY_KEYID(AUTHORITY_KEYID **a,uchar **in,long len)

{
  AUTHORITY_KEYID *pAVar1;

  pAVar1 = (AUTHORITY_KEYID *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)AUTHORITY_KEYID_it)
  ;
  return pAVar1;
}
