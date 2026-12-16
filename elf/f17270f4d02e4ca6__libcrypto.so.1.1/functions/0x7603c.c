// 功能：实现 d2i_ASN1_SEQUENCE_ANY：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASN1_SEQUENCE_ANY
// 地址：0x7603c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_SEQUENCE_ANY * d2i_ASN1_SEQUENCE_ANY(ASN1_SEQUENCE_ANY **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASN1_SEQUENCE_ANY_it);
  return (ASN1_SEQUENCE_ANY *)pAVar1;
}
