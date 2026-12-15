// 功能：通过过程链接表转发对 std::chrono::time_point::operator-= 的调用。
// 名称：operator-=
// 地址：0x2f77bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::operator-=(time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
             *this,duration *param_1)

{
  operator-=(this,param_1);
  return;
}
