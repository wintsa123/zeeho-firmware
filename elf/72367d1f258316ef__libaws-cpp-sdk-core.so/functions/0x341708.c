// 功能：将 nanoseconds duration 转换为 milliseconds duration（按 1e6 纳秒/毫秒计算），返回转换结果。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x341708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >, long long,
   std::ratio<1ll, 1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
  ::__cast<long_long,std::ratio<1ll,1000000000ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
              *)this,param_1);
  return this;
}
