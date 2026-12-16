// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：driver_get_boot_time_s
// 地址：0x22b78
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_boot_time_s(void)

{
  (**(code **)(g_profile_func + 0x2c))();
  return;
}
