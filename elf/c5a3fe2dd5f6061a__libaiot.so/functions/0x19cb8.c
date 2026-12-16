// 功能：通过过程链接表转发对 mbedtls_ssl_config_init 的调用。
// 名称：mbedtls_ssl_config_init
// 地址：0x19cb8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_config_init(void)

{
  mbedtls_ssl_config_init();
  return;
}
