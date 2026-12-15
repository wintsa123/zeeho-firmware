// 功能：实现 RSA_get_multi_prime_extra_count：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num，读写参数对象字段，返回处理结果。
// 名称：RSA_get_multi_prime_extra_count
// 地址：0x13946c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint RSA_get_multi_prime_extra_count(int param_1)

{
  uint uVar1;

  uVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x30));
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
