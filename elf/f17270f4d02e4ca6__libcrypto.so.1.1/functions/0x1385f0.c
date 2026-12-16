// 功能：将调用转交给 BN_num_bits。
// 名称：RSA_bits
// 地址：0x1385f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_bits(int param_1)

{
  BN_num_bits(*(BIGNUM **)(param_1 + 0x10));
  return;
}
