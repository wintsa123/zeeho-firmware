// 功能：将调用转交给 mbedtls_sha512_ret，不传入参数。
// 名称：mbedtls_sha512
// 地址：0x32730
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha512(void)

{
  mbedtls_sha512_ret();
  return;
}
