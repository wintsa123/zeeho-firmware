// 功能：把秒级浮点时长转换成纳秒级整数时长。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,double,std::ratio<1ll,1ll>>
// 地址：0x3b0dfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   >::type std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, double, std::ratio<1ll, 1ll> >(std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,double,std::ratio<1ll,1ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,double,false,true>
  ::__cast<double,std::ratio<1ll,1ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,double,false,true>
              *)this,param_1);
  return this;
}
