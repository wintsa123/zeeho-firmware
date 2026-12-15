// 功能：将调用转交给 mbedtls_ctr_drbg_random_with_add，不传入参数。
// 名称：mbedtls_ctr_drbg_random
// 地址：0x20ff6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_random(void)

{
  mbedtls_ctr_drbg_random_with_add();
  return;
}
