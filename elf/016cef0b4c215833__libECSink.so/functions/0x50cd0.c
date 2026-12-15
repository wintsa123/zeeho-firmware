// 功能：交换两个值。
// 名称：swap<CarbitECSDK::IECCallback*>
// 地址：0x50cd0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<CarbitECSDK::IECCallback*> >,
   std::is_move_constructible<CarbitECSDK::IECCallback*>,
   std::is_move_assignable<CarbitECSDK::IECCallback*> >::value, void>::type
   std::swap<CarbitECSDK::IECCallback*>(CarbitECSDK::IECCallback*&, CarbitECSDK::IECCallback*&) */

void std::swap<CarbitECSDK::IECCallback*>(IECCallback **param_1,IECCallback **param_2)

{
  type *ptVar1;
  IECCallback *local_c;

  ptVar1 = move<CarbitECSDK::IECCallback*&>(param_1);
  local_c = *(IECCallback **)ptVar1;
  ptVar1 = move<CarbitECSDK::IECCallback*&>(param_2);
  *param_1 = *(IECCallback **)ptVar1;
  ptVar1 = move<CarbitECSDK::IECCallback*&>(&local_c);
  *param_2 = *(IECCallback **)ptVar1;
  return;
}
