// 功能：将调用转交给 ASN1_item_dup。
// 名称：TS_TST_INFO_dup
// 地址：0x151068
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_TST_INFO_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)&DAT_001d4aac,param_1);
  return;
}
