// 功能：将调用转交给 ASN1_item_i2d。
// 名称：i2d_EC_PRIVATEKEY
// 地址：0x1c7c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void i2d_EC_PRIVATEKEY(ASN1_VALUE *param_1,uchar **param_2)

{
  ASN1_item_i2d(param_1,param_2,(ASN1_ITEM *)EC_PRIVATEKEY_it);
  return;
}
