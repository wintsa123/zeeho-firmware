// 功能：将调用转交给 BN_num_bits。
// 名称：ec_GFp_simple_group_get_degree
// 地址：0x232678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GFp_simple_group_get_degree(int param_1)

{
  BN_num_bits((BIGNUM *)(param_1 + 0x48));
  return;
}
