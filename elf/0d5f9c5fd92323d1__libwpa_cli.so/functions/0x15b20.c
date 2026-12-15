// 功能：通过过程链接表转发对 eloop_destroy 的调用。
// 名称：eloop_destroy
// 地址：0x15b20
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_destroy(void)

{
  eloop_destroy();
  return;
}
