// 功能：通过过程链接表转发对 std::condition_variable::wait_until 的调用。
// 名称：wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
// 地址：0x162ef8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::condition_variable::
wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
          (condition_variable *this,unique_lock *param_1,time_point_conflict *param_2)

{
  wait_until<std::chrono::_V2::steady_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
            (this,param_1,param_2);
  return;
}
