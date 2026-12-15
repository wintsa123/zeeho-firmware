// 功能：把以 double 秒为单位的 time_point 通过 duration_cast 转成纳秒精度，并构造纳秒级 time_point 返回。
// 名称：time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
// 地址：0x34159c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > >::value, std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > >::type
   std::chrono::time_point_cast<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >,
   std::chrono::_V2::system_clock, std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   >(std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1ll> > > const&) */

time_point_conflict *
std::chrono::
time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>
          (time_point_conflict *param_1)

{
  chrono acStack_18 [8];
  duration adStack_10 [8];

  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1ll>>>::
  time_since_epoch();
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1ll>>
            (acStack_18,adStack_10);
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)param_1,acStack_18);
  return param_1;
}
