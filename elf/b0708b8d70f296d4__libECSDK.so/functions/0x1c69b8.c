// 功能：将调用转交给 bn_mul_mont_fixed_top。
// 名称：bn_to_mont_fixed_top
// 地址：0x1c69b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_to_mont_fixed_top(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bn_mul_mont_fixed_top(param_1,param_2,param_3 + 4,param_3,param_4);
  return;
}
