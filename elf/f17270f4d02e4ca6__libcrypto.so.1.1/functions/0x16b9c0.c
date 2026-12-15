// 功能：实现 d2i_DIST_POINT：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_DIST_POINT
// 地址：0x16b9c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DIST_POINT * d2i_DIST_POINT(DIST_POINT **a,uchar **in,long len)

{
  DIST_POINT *pDVar1;

  pDVar1 = (DIST_POINT *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)DIST_POINT_it);
  return pDVar1;
}
