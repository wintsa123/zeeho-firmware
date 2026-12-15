// 功能：通过过程链接表转发对 log_uart 的调用。
// 名称：log_uart
// 地址：0x16ba4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void log_uart(void)

{
  log_uart();
  return;
}
