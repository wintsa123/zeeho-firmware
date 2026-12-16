// 功能：实现 time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::chrono::_V2::system_…：处理相关业务逻辑；调用 std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >、std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>、time_since_ep…
// 名称：time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
// 地址：0x22607a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > >::value, std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000ll> > > >::type
   std::chrono::time_point_cast<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >,
   std::chrono::_V2::system_clock, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   >(std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long long,
   std::ratio<1ll, 1000000000ll> > > const&) */

time_point_conflict *
std::chrono::
time_point_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
          (time_point_conflict *param_1)

{
  chrono acStack_18 [8];
  duration adStack_10 [8];

  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_18,adStack_10);
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>
                *)param_1,(duration *)acStack_18);
  return param_1;
}
