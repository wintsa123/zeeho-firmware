// 功能：通过过程链接表转发对 ms_delay 的调用。
// 名称：ms_delay
// 地址：0x14dbc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ms_delay(void)

{
  ms_delay();
  return;
}
