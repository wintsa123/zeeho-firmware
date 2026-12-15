// 功能：把秒级浮点时长转换为整秒长整型时长，返回转换后的 duration 对象。
// 名称：duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,double,std::ratio<1ll,1ll>>
// 地址：0x3b0da4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   >::value, std::chrono::duration<long long, std::ratio<1ll, 1ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<long long, std::ratio<1ll, 1ll> >, double,
   std::ratio<1ll, 1ll> >(std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

chrono * __thiscall
std::chrono::
duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,double,std::ratio<1ll,1ll>>
          (chrono *this,duration *param_1)

{
  __duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
  ::__cast<double,std::ratio<1ll,1ll>>
            ((__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
              *)this,param_1);
  return this;
}
