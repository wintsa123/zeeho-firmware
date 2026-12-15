// 功能：通过过程链接表转发对 std::chrono::time_point::time_point 的调用。
// 名称：time_point
// 地址：0x1678b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::
time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::time_point(time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
             *this,duration *param_1)

{
  time_point(this,param_1);
  return;
}
