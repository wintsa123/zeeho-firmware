// 功能：通过过程链接表转发对 std::this_thread::sleep_for 的调用。
// 名称：sleep_for<double,std::ratio<1ll,1ll>>
// 地址：0x300a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::this_thread::sleep_for<double,std::ratio<1ll,1ll>>(duration *param_1)

{
  sleep_for<double,std::ratio<1ll,1ll>>(param_1);
  return;
}
