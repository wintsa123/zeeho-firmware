// 功能：将 param_1 写入 DAT_00132f3c。
// 名称：driver_set_logcat
// 地址：0x22d70
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_logcat(undefined1 param_1)

{
  DAT_00132f3c = param_1;
  return;
}
