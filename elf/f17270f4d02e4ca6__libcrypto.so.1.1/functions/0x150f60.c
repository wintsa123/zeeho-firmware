// 功能：将调用转交给 ASN1_item_dup。
// 名称：TS_REQ_dup
// 地址：0x150f60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_REQ_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)&DAT_001d4a90,param_1);
  return;
}
