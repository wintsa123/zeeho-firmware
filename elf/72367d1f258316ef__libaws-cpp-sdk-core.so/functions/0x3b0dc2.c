// 功能：把浮点秒数直接截断转换为长整型秒数（duration_cast 底层转换）。
// 名称：__cast<double,std::ratio<1ll,1ll>>
// 地址：0x3b0dc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1ll> >,
   std::ratio<1ll, 1ll>, double, true, true>::__cast<double, std::ratio<1ll, 1ll>
   >(std::chrono::duration<double, std::ratio<1ll, 1ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
::__cast<double,std::ratio<1ll,1ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1ll>,double,true,true>
           *this,duration *param_1)

{
  undefined8 uVar1;
  longlong local_10;

  uVar1 = duration<double,std::ratio<1ll,1ll>>::count
                    ((duration<double,std::ratio<1ll,1ll>> *)param_1);
  local_10 = __aeabi_d2lz((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  duration<long_long,std::ratio<1ll,1ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1ll>> *)this,&local_10);
  return this;
}
