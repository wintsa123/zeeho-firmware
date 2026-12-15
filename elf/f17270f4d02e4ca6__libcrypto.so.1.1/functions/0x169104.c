// 功能：实现 d2i_ASIdentifiers：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASIdentifiers
// 地址：0x169104
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASIdentifiers * d2i_ASIdentifiers(ASIdentifiers **a,uchar **in,long len)

{
  ASIdentifiers *pAVar1;

  pAVar1 = (ASIdentifiers *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASIdentifiers_it);
  return pAVar1;
}
