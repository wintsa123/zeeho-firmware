// 功能：将调用转交给 BN_GF2m_mod_mul_arr。
// 名称：ec_GF2m_simple_field_mul
// 地址：0x200fe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GF2m_simple_field_mul(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BN_GF2m_mod_mul_arr(param_2,param_3,param_4,param_1 + 0x5c);
  return;
}
