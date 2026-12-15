// 功能：将调用转交给 ASN1_item_i2d。
// 名称：i2d_TS_STATUS_INFO
// 地址：0x15111c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_TS_STATUS_INFO(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)&DAT_001d4b00);
  return;
}
