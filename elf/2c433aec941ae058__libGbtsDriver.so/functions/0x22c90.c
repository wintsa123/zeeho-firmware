// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：CsrTmBlueCoreTransportInit
// 地址：0x22c90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportInit(void)

{
  (**(code **)(g_profile_func + 0x4c))();
  return;
}
