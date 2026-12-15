// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc3526_prime_3072
// 地址：0x8bd6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc3526_prime_3072(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_001772e8,0x180,param_1);
  return;
}
