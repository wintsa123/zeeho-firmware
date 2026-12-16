// 功能：通过函数指针 *g_profile_func 转发调用。
// 名称：driver_get_module
// 地址：0x22a44
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_module(void)

{
  (*(code *)*g_profile_func)();
  return;
}
