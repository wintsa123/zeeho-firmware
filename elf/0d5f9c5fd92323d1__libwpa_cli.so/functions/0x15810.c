// 功能：通过过程链接表转发对 eloop_register_timeout 的调用。
// 名称：eloop_register_timeout
// 地址：0x15810
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_register_timeout(void)

{
  eloop_register_timeout();
  return;
}
