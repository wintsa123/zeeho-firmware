// 功能：通过过程链接表转发对 eloop_cancel_timeout 的调用。
// 名称：eloop_cancel_timeout
// 地址：0x154a8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_cancel_timeout(void)

{
  eloop_cancel_timeout();
  return;
}
