// 功能：通过表中偏移 0x7c 处的函数指针转发调用。
// 名称：driver_CsrQueueMsgTake
// 地址：0x22d1c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_CsrQueueMsgTake(void)

{
  (**(code **)(g_profile_func + 0x7c))();
  return;
}
