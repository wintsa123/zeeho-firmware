// 功能：实现 d2i_SXNETID：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_SXNETID
// 地址：0x16f748
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

SXNETID * d2i_SXNETID(SXNETID **a,uchar **in,long len)

{
  SXNETID *pSVar1;

  pSVar1 = (SXNETID *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)SXNETID_it);
  return pSVar1;
}
