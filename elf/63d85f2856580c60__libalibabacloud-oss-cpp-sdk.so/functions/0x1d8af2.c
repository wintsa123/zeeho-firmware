// 功能：实现 duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<…：处理相关业务逻辑；调用 std::ratio<1ll, 1000000000ll> >, long long, std::ratio<1ll, 1000ll> >、std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>、__cast<lo…
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
// 地址：0x1d8af2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   >::type std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, long long, std::ratio<1ll, 1000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000ll>
   > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000ll,1ll>,long_long,false,true>
  ::__cast<long_long,std::ratio<1ll,1000ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000ll,1ll>,long_long,false,true>
              *)this,param_1);
  return this;
}
