// 功能：实现 operator+：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE、time_since_epoch、time_point。
// 名称：operator+
// 地址：0x1d8eb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::time_point<std::chrono::_V2::system_clock,
   std::common_type<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >::type>
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::time_point<std::chrono::_V2::system_clock,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > > const&,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&) */

chrono * __thiscall
std::chrono::operator+(chrono *this,time_point_conflict *param_1,duration *param_2)

{
  chrono acStack_18 [8];
  duration adStack_10 [8];

  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_since_epoch();
  operator+(acStack_18,adStack_10,param_2);
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)this,(duration *)acStack_18);
  return this;
}
