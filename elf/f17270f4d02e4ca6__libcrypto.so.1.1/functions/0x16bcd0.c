// 功能：将调用转交给 ASN1_item_free。
// 名称：ISSUING_DIST_POINT_free
// 地址：0x16bcd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ISSUING_DIST_POINT_free(ISSUING_DIST_POINT *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ISSUING_DIST_POINT_it);
  return;
}
