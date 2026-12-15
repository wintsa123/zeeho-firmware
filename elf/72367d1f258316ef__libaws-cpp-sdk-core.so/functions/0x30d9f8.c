// 功能：通过过程链接表转发对 std::chrono::time_point::time_since_epoch 的调用。
// 名称：time_since_epoch
// 地址：0x30d9f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::chrono::
     time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
     ::time_since_epoch(void)

{
  time_since_epoch();
  return;
}
