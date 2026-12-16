// 功能：将调用转交给 mbedtls_sha512_finish_ret，不传入参数。
// 名称：mbedtls_sha512_finish
// 地址：0x326e4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha512_finish(void)

{
  mbedtls_sha512_finish_ret();
  return;
}
