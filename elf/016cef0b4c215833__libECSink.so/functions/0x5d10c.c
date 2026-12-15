// 功能：交换两个值。
// 名称：swap<IAudioRecordCallbacks*>
// 地址：0x5d10c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<IAudioRecordCallbacks*> >,
   std::is_move_constructible<IAudioRecordCallbacks*>,
   std::is_move_assignable<IAudioRecordCallbacks*> >::value, void>::type
   std::swap<IAudioRecordCallbacks*>(IAudioRecordCallbacks*&, IAudioRecordCallbacks*&) */

void std::swap<IAudioRecordCallbacks*>
               (IAudioRecordCallbacks **param_1,IAudioRecordCallbacks **param_2)

{
  type *ptVar1;
  IAudioRecordCallbacks *local_c;

  ptVar1 = move<IAudioRecordCallbacks*&>(param_1);
  local_c = *(IAudioRecordCallbacks **)ptVar1;
  ptVar1 = move<IAudioRecordCallbacks*&>(param_2);
  *param_1 = *(IAudioRecordCallbacks **)ptVar1;
  ptVar1 = move<IAudioRecordCallbacks*&>(&local_c);
  *param_2 = *(IAudioRecordCallbacks **)ptVar1;
  return;
}
