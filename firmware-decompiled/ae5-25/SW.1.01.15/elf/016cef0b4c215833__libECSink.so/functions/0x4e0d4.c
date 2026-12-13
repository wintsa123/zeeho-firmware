// 功能：通过过程链接表转发对 std::this_thread::sleep_for 的调用。
// 名称：sleep_for<long_long,std::ratio<1ll,1000000ll>>
// 地址：0x4e0d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::this_thread::sleep_for<long_long,std::ratio<1ll,1000000ll>>(duration *param_1)

{
  sleep_for<long_long,std::ratio<1ll,1000000ll>>(param_1);
  return;
}
