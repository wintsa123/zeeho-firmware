// 功能：duration_cast<duration<long long,milli>, double seconds> 的具体实现：调用 __cast 将 double 秒乘以 1000 得到毫秒数。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,double,std::ratio<1ll,1ll>>
// 地址：0x3415f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >, double,
   std::ratio<1ll, 1ll> >(std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,double,std::ratio<1ll,1ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,double,false,true>
  ::__cast<double,std::ratio<1ll,1ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1000ll,1ll>,double,false,true>
              *)this,param_1);
  return this;
}
