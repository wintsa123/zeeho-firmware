// 功能：将调用转交给 BN_num_bits。
// 名称：FUN_00075852
// 地址：0x75852
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075852(int param_1)

{
  BN_num_bits(*(BIGNUM **)(param_1 + 0xc));
  return;
}
