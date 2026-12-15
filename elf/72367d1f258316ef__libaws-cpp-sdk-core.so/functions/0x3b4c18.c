// 功能：计算毫秒整数时长与整秒整数时长之差：取两者 count 换算到公共时间单位后相减并返回。
// 名称：operator-
// 地址：0x3b4c18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::common_type<std::chrono::duration<long long, std::ratio<1ll, 1000ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1ll> > >::type
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll, 1000ll> >
   const&, std::chrono::duration<long long, std::ratio<1ll, 1ll> > const&) */

chrono * __thiscall std::chrono::operator-(chrono *this,duration *param_1,duration *param_2)

{
  longlong lVar1;
  longlong local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  duration<long_long,std::ratio<1ll,1000ll>> adStack_18 [8];

  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  lVar1 = duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_20);
  duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,std::ratio<1ll,1ll>,void>
            (adStack_18,param_2);
  local_28 = duration<long_long,std::ratio<1ll,1000ll>>::count(adStack_18);
  local_28 = lVar1 - local_28;
  duration<long_long,std::ratio<1ll,1000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000ll>> *)this,&local_28);
  return this;
}
