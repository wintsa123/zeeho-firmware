// 功能：实现 operator+：处理相关业务逻辑；调用 std::chrono::TEMPNAMEPLACEHOLDERVALUE、count、std::ratio<1ll,1000000000ll>>::duration<long_long,void>，读写参数对象字段，返回处理结果。
// 名称：operator+
// 地址：0x1d8da2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::common_type<std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > >::type
   std::chrono::TEMPNAMEPLACEHOLDERVALUE(std::chrono::duration<long long, std::ratio<1ll,
   1000000000ll> > const&, std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> > const&)
    */

chrono * __thiscall std::chrono::operator+(chrono *this,duration *param_1,duration *param_2)

{
  longlong lVar1;
  longlong local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  lVar1 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)&local_20);
  local_18 = *(undefined4 *)param_2;
  uStack_14 = *(undefined4 *)(param_2 + 4);
  local_28 = duration<long_long,std::ratio<1ll,1000000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000000ll>> *)&local_18);
  local_28 = lVar1 + local_28;
  duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
            ((duration<long_long,std::ratio<1ll,1000000000ll>> *)this,&local_28);
  return this;
}
