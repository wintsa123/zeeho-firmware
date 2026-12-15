// 功能：将调用转交给 ASN1_item_free。
// 名称：CRL_DIST_POINTS_free
// 地址：0x16bc78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRL_DIST_POINTS_free(CRL_DIST_POINTS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)CRL_DIST_POINTS_it);
  return;
}
