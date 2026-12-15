// 功能：duration_cast<nanoseconds,seconds>：把秒级 duration 按 ratio<1000000000,1> 乘 1e9 转成纳秒 duration。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1ll>>
// 地址：0xc3a9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   >::type std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, long long, std::ratio<1ll, 1ll> >(std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,long_long,false,true>
  ::__cast<long_long,std::ratio<1ll,1ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1000000000ll,1ll>,long_long,false,true>
              *)this,param_1);
  return this;
}
