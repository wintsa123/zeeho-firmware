// 功能：将调用转交给 ASN1_item_free。
// 名称：OTHERNAME_free
// 地址：0x16c0f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OTHERNAME_free(OTHERNAME *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)OTHERNAME_it);
  return;
}
