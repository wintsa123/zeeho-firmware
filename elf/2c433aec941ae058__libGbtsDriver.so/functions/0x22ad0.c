// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：driver_get_customer_id
// 地址：0x22ad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_customer_id(void)

{
  (**(code **)(g_profile_func + 0x14))();
  return;
}
