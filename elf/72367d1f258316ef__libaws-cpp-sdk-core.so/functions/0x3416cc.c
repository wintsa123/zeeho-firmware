// 功能：system_clock time_point 的 operator+=：把给定 nanoseconds duration 累加到保存的 epoch 时长上并返回自身。
// 名称：operator+=
// 地址：0x3416cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > >::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > const&) */

time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
* __thiscall
std::chrono::
time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
::operator+=(time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
             *this,duration *param_1)

{
  duration<long_long,std::ratio<1ll,1000000000ll>>::operator+=
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this,param_1);
  return this;
}
