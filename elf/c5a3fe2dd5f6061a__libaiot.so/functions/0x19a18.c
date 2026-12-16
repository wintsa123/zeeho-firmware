// 功能：通过过程链接表转发对 mbedtls_cipher_setup 的调用。
// 名称：mbedtls_cipher_setup
// 地址：0x19a18
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_setup(void)

{
  mbedtls_cipher_setup();
  return;
}
