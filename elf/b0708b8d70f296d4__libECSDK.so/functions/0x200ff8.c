// 功能：将调用转交给 BN_GF2m_mod_sqr_arr。
// 名称：ec_GF2m_simple_field_sqr
// 地址：0x200ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GF2m_simple_field_sqr(int param_1,undefined4 param_2,undefined4 param_3)

{
  BN_GF2m_mod_sqr_arr(param_2,param_3,param_1 + 0x5c);
  return;
}
