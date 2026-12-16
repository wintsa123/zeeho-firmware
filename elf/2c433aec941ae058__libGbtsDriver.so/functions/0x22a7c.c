// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：driver_get_goc_dir
// 地址：0x22a7c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_goc_dir(void)

{
  (**(code **)(g_profile_func + 8))();
  return;
}
