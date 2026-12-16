// 功能：实现 __cast<long_long,std::ratio<1ll,1000000000ll>>：处理相关业务逻辑；调用 __cast<long long, std::ratio<1ll, 1000000000ll> >、count、__aeabi_ldivmod、duration<long_long,std::ratio<1ll,1ll>>::duration<long_long,void>。
// 名称：__cast<long_long,std::ratio<1ll,1000000000ll>>
// 地址：0x1d8bd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration<long long, std::ratio<1ll, 1ll> >
   std::chrono::__duration_cast_impl<std::chrono::duration<long long, std::ratio<1ll, 1ll> >,
   std::ratio<1ll, 1000000000ll>, long long, true, false>::__cast<long long, std::ratio<1ll,
   1000000000ll> >(std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&) */

__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,long_long,true,false>
* __thiscall
std::chrono::
__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,long_long,true,false>
::__cast<long_long,std::ratio<1ll,1000000000ll>>
          (__duration_cast_impl<std::chrono::duration<long_long,std::ratio<1ll,1ll>>,std::ratio<1ll,1000000000ll>,long_long,true,false>
           *this,duration *param_1)

{
  undefined8 uVar1;
  longlong local_10;

  uVar1 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)param_1);
  local_10 = __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000000,0);
  duration<long_long,std::ratio<1ll,1ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1ll>> *)this,&local_10);
  return this;
}
