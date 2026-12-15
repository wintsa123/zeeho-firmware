// 功能：通过过程链接表转发对 mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_platform_zeroize
// 地址：0x1a164
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_platform_zeroize(void)

{
  mbedtls_platform_zeroize();
  return;
}
