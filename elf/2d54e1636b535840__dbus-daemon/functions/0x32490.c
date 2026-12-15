// 功能：将调用转交给 signal。
// 名称：FUN_00032490
// 地址：0x32490
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00032490(void)

{
  signal(0xd,(__sighandler_t)0x1);
  return;
}
