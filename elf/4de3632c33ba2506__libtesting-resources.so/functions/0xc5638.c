// 功能：__duration_cast_impl 的 __cast：把纳秒 duration 的 count 用 __aeabi_ldivmod 除以 1000000，得到毫秒 duration。
// 名称：__cast<long_long,std::ratio<1ll,1000000000ll>>
// 地址：0xc5638
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >,
   std::ratio<1ll, 1000000ll>, long long, true, false>::__cast<long long, std::ratio<1ll,
   1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
::__cast<long_long,std::ratio<1ll,1000000000ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,std::ratio<1ll,1000000ll>,long_long,true,false>
           *this,duration *param_1)

{
  undefined8 uVar1;
  longlong local_10;

  uVar1 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1);
  local_10 = __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
  duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000ll>> *)this,&local_10);
  return this;
}
