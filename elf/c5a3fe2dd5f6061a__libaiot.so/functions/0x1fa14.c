// 功能：将调用转交给 mbedtls_internal_sha256_process，不传入参数。
// 名称：mbedtls_sha256_process
// 地址：0x1fa14
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_process(void)

{
  mbedtls_internal_sha256_process();
  return;
}
