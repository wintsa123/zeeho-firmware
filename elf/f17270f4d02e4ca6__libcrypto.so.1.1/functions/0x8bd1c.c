// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc2409_prime_768
// 地址：0x8bd1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc2409_prime_768(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_00177048,0x60,param_1);
  return;
}
