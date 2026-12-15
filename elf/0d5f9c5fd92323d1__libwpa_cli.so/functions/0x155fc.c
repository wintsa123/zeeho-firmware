// 功能：通过过程链接表转发对 eloop_init 的调用。
// 名称：eloop_init
// 地址：0x155fc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_init(void)

{
  eloop_init();
  return;
}
