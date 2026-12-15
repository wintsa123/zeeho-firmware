// 功能：将调用转交给 ASN1_item_free。
// 名称：POLICY_MAPPING_free
// 地址：0x16e050
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void POLICY_MAPPING_free(POLICY_MAPPING *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)POLICY_MAPPING_it);
  return;
}
