// 功能：将 param_1 写入 DAT_0003ab08。
// 名称：internal_set_debug_level
// 地址：0x17f70
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void internal_set_debug_level(undefined4 param_1)

{
  DAT_0003ab08 = param_1;
  return;
}
