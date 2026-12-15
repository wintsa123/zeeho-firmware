// 功能：将调用转交给 BN_num_bits。
// 名称：FUN_000b17b6
// 地址：0xb17b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b17b6(int param_1)

{
  BN_num_bits(*(BIGNUM **)(param_1 + 0xc));
  return;
}
