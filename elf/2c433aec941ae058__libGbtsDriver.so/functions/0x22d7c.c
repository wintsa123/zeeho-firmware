// 功能：实现 driver_is_uart_logcat：检查条件或比较数据并返回判断结果；操作全局量 DAT_00132f3c，根据条件分支处理，反编译提示：通过 g_profile_func + 0x88 处的函数指针间接调用。
// 名称：driver_is_uart_logcat
// 地址：0x22d7c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_is_uart_logcat(void)

{
  if (DAT_00132f3c == '\0') {
    (**(code **)(g_profile_func + 0x88))();
  }
  return;
}
