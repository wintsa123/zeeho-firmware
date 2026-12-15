// 功能：把整数秒的 duration<long long,ratio<1,1>> 转换为 double 秒的 duration<double,ratio<1,1>>，通过 __duration_cast_impl 计算浮点计数值。
// 名称：duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1ll>>
// 地址：0x3c4f24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::chrono::__is_duration<std::chrono::duration<double, std::ratio<1ll, 1ll> >
   >::value, std::chrono::duration<double, std::ratio<1ll, 1ll> > >::type
   std::chrono::duration_cast<std::chrono::duration<double, std::ratio<1ll, 1ll> >, long long,
   std::ratio<1ll, 1ll> >(std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

undefined4
std::chrono::
duration_cast<std::chrono::duration<double,std::ratio<1ll,1ll>>,long_long,std::ratio<1ll,1ll>>
          (duration *param_1)

{
  undefined4 uVar1;

  uVar1 = __duration_cast_impl<std::chrono::duration<double,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
          ::__cast<long_long,std::ratio<1ll,1ll>>(param_1);
  return uVar1;
}
