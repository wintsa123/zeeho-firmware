// 功能：构造 DateTime 对象。
// 名称：DateTime
// 地址：0x3403d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::DateTime(long long) */

DateTime * __thiscall Aws::Utils::DateTime::DateTime(DateTime *this,longlong param_1)

{
  longlong local_30;
  DateTime *local_24;
  duration<long_long,std::ratio<1ll,1000ll>> adStack_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  duration<long_long,std::ratio<1ll,1000000000ll>> adStack_10 [8];

  local_30 = param_1;
  local_24 = this;
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)this);
  local_24[8] = (DateTime)0x1;
  std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
            (adStack_20,&local_30);
  std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::
  duration<long_long,std::ratio<1ll,1000ll>,void>(adStack_10,adStack_20);
  std::chrono::
  time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
  ::time_point((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
                *)&local_18,adStack_10);
  *(undefined4 *)local_24 = local_18;
  *(undefined4 *)(local_24 + 4) = uStack_14;
  return local_24;
}
