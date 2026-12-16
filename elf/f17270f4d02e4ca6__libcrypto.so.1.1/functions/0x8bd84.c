// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc3526_prime_4096
// 地址：0x8bd84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc3526_prime_4096(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_00177468,0x200,param_1);
  return;
}
