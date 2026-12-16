// 功能：通过过程链接表转发对 print_time 的调用。
// 名称：print_time
// 地址：0x1634c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void print_time(void)

{
  print_time();
  return;
}
