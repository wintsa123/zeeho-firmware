// 功能：交换两个值。
// 名称：swap<INavAudioSinkCallbacks*>
// 地址：0x5ac2c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<INavAudioSinkCallbacks*> >,
   std::is_move_constructible<INavAudioSinkCallbacks*>,
   std::is_move_assignable<INavAudioSinkCallbacks*> >::value, void>::type
   std::swap<INavAudioSinkCallbacks*>(INavAudioSinkCallbacks*&, INavAudioSinkCallbacks*&) */

void std::swap<INavAudioSinkCallbacks*>
               (INavAudioSinkCallbacks **param_1,INavAudioSinkCallbacks **param_2)

{
  type *ptVar1;
  INavAudioSinkCallbacks *local_c;

  ptVar1 = move<INavAudioSinkCallbacks*&>(param_1);
  local_c = *(INavAudioSinkCallbacks **)ptVar1;
  ptVar1 = move<INavAudioSinkCallbacks*&>(param_2);
  *param_1 = *(INavAudioSinkCallbacks **)ptVar1;
  ptVar1 = move<INavAudioSinkCallbacks*&>(&local_c);
  *param_2 = *(INavAudioSinkCallbacks **)ptVar1;
  return;
}
