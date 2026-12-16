// 功能：交换两个值。
// 名称：swap<IMediaAudioSinkCallbacks*>
// 地址：0x5ab98
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<IMediaAudioSinkCallbacks*> >,
   std::is_move_constructible<IMediaAudioSinkCallbacks*>,
   std::is_move_assignable<IMediaAudioSinkCallbacks*> >::value, void>::type
   std::swap<IMediaAudioSinkCallbacks*>(IMediaAudioSinkCallbacks*&, IMediaAudioSinkCallbacks*&) */

void std::swap<IMediaAudioSinkCallbacks*>
               (IMediaAudioSinkCallbacks **param_1,IMediaAudioSinkCallbacks **param_2)

{
  type *ptVar1;
  IMediaAudioSinkCallbacks *local_c;

  ptVar1 = move<IMediaAudioSinkCallbacks*&>(param_1);
  local_c = *(IMediaAudioSinkCallbacks **)ptVar1;
  ptVar1 = move<IMediaAudioSinkCallbacks*&>(param_2);
  *param_1 = *(IMediaAudioSinkCallbacks **)ptVar1;
  ptVar1 = move<IMediaAudioSinkCallbacks*&>(&local_c);
  *param_2 = *(IMediaAudioSinkCallbacks **)ptVar1;
  return;
}
