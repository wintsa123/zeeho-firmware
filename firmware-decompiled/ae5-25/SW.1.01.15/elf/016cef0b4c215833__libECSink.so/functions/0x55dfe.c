// 功能：交换两个值。
// 名称：swap<IVideoSinkCallbacks*>
// 地址：0x55dfe
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<IVideoSinkCallbacks*> >,
   std::is_move_constructible<IVideoSinkCallbacks*>, std::is_move_assignable<IVideoSinkCallbacks*>
   >::value, void>::type std::swap<IVideoSinkCallbacks*>(IVideoSinkCallbacks*&,
   IVideoSinkCallbacks*&) */

void std::swap<IVideoSinkCallbacks*>(IVideoSinkCallbacks **param_1,IVideoSinkCallbacks **param_2)

{
  type *ptVar1;
  IVideoSinkCallbacks *local_c;

  ptVar1 = move<IVideoSinkCallbacks*&>(param_1);
  local_c = *(IVideoSinkCallbacks **)ptVar1;
  ptVar1 = move<IVideoSinkCallbacks*&>(param_2);
  *param_1 = *(IVideoSinkCallbacks **)ptVar1;
  ptVar1 = move<IVideoSinkCallbacks*&>(&local_c);
  *param_2 = *(IVideoSinkCallbacks **)ptVar1;
  return;
}
