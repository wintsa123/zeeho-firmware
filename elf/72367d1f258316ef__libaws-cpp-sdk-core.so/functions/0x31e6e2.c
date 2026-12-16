// 功能：对 duration 执行静态类型转换，按目标比例换算计数（可能截断）
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x31e6e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > >::value, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >
   >::type std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll>
   >, long long, std::ratio<1ll, 1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1ll,1ll>,long_long,true,true>
  ::__cast<long_long,std::ratio<1ll,1000000000ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,std::ratio<1ll,1ll>,long_long,true,true>
              *)this,param_1);
  return this;
}
