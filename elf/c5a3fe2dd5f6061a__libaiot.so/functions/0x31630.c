// 功能：将调用转交给 mbedtls_sha512_starts_ret，不传入参数。
// 名称：mbedtls_sha512_starts
// 地址：0x31630
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha512_starts(void)

{
  mbedtls_sha512_starts_ret();
  return;
}
