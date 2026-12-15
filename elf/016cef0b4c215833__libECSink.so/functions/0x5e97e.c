// 功能：交换两个值。
// 名称：swap<InternalEventProcess*>
// 地址：0x5e97e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<InternalEventProcess*> >,
   std::is_move_constructible<InternalEventProcess*>, std::is_move_assignable<InternalEventProcess*>
   >::value, void>::type std::swap<InternalEventProcess*>(InternalEventProcess*&,
   InternalEventProcess*&) */

void std::swap<InternalEventProcess*>(InternalEventProcess **param_1,InternalEventProcess **param_2)

{
  type *ptVar1;
  InternalEventProcess *local_c;

  ptVar1 = move<InternalEventProcess*&>(param_1);
  local_c = *(InternalEventProcess **)ptVar1;
  ptVar1 = move<InternalEventProcess*&>(param_2);
  *param_1 = *(InternalEventProcess **)ptVar1;
  ptVar1 = move<InternalEventProcess*&>(&local_c);
  *param_2 = *(InternalEventProcess **)ptVar1;
  return;
}
