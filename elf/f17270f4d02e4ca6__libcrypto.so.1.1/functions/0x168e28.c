// 功能：将调用转交给 ASN1_item_free。
// 名称：ASRange_free
// 地址：0x168e28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASRange_free(ASRange *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)ASRange_it);
  return;
}
