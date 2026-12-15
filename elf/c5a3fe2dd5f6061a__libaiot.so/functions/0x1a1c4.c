// 功能：通过过程链接表转发对 mbedtls_ssl_handshake 的调用。
// 名称：mbedtls_ssl_handshake
// 地址：0x1a1c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_handshake(void)

{
  mbedtls_ssl_handshake();
  return;
}
