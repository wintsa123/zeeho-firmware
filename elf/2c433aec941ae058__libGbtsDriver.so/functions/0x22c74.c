// 功能：通过表中偏移 100 处的函数指针转发调用。
// 名称：driver_config_read_int
// 地址：0x22c74
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_config_read_int(void)

{
  (**(code **)(g_profile_func + 100))();
  return;
}
