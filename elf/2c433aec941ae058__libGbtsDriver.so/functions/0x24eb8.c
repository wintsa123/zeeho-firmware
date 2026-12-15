// 功能：设置 printf_file。
// 名称：set_printf_file
// 地址：0x24eb8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void set_printf_file(undefined4 param_1)

{
  func_printf_file = param_1;
  return;
}
