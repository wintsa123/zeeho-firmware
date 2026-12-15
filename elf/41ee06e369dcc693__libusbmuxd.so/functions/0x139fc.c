// 功能：将 param_1 写入 DAT_00026164。
// 名称：socket_set_verbose
// 地址：0x139fc
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void socket_set_verbose(undefined4 param_1)

{
  DAT_00026164 = param_1;
  return;
}
