// 功能：返回表达式 *(int *)(param_2 + 0x30) == 0 的值。
// 名称：ec_GF2m_simple_is_at_infinity
// 地址：0x200ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GF2m_simple_is_at_infinity(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x30) == 0;
}
