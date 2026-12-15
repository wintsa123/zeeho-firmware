// 功能：将调用转交给 mbedtls_sha256_starts_ret，不传入参数。
// 名称：mbedtls_sha256_starts
// 地址：0x1f368
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_starts(void)

{
  mbedtls_sha256_starts_ret();
  return;
}
