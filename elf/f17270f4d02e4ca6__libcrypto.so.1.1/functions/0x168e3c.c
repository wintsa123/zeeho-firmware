// 功能：实现 d2i_ASIdOrRange：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_ASIdOrRange
// 地址：0x168e3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASIdOrRange * d2i_ASIdOrRange(ASIdOrRange **a,uchar **in,long len)

{
  ASIdOrRange *pAVar1;

  pAVar1 = (ASIdOrRange *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)ASIdOrRange_it);
  return pAVar1;
}
