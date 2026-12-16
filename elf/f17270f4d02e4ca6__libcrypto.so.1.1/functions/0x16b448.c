// 功能：将调用转交给 ASN1_item_free。
// 名称：DIST_POINT_free
// 地址：0x16b448
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DIST_POINT_free(DIST_POINT *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)DIST_POINT_it);
  return;
}
