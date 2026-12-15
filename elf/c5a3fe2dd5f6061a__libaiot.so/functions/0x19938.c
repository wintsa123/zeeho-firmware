// 功能：通过过程链接表转发对 mbedtls_sha256_init 的调用。
// 名称：mbedtls_sha256_init
// 地址：0x19938
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_init(void)

{
  mbedtls_sha256_init();
  return;
}
