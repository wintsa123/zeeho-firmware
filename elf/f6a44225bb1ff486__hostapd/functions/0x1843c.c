// 功能：通过过程链接表转发对 SSL_set_options 的调用。
// 名称：SSL_set_options
// 地址：0x1843c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void SSL_set_options(void)

{
  SSL_set_options();
  return;
}
