// 功能：将调用转交给 ASN1_item_free。
// 名称：AUTHORITY_INFO_ACCESS_free
// 地址：0x16c6d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AUTHORITY_INFO_ACCESS_free(AUTHORITY_INFO_ACCESS *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)AUTHORITY_INFO_ACCESS_it);
  return;
}
