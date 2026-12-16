// 功能：将调用转交给 ASN1_item_free。
// 名称：POLICYQUALINFO_free
// 地址：0x16a8ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void POLICYQUALINFO_free(POLICYQUALINFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)POLICYQUALINFO_it);
  return;
}
