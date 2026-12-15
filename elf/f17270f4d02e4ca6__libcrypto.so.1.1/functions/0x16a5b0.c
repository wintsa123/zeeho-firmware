// 功能：将调用转交给 ASN1_item_free。
// 名称：POLICYINFO_free
// 地址：0x16a5b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void POLICYINFO_free(POLICYINFO *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)POLICYINFO_it);
  return;
}
