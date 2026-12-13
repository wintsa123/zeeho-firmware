// 功能：交换两个值。
// 名称：swap<OALWorkItem*>
// 地址：0x5d20a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<OALWorkItem*> >,
   std::is_move_constructible<OALWorkItem*>, std::is_move_assignable<OALWorkItem*> >::value,
   void>::type std::swap<OALWorkItem*>(OALWorkItem*&, OALWorkItem*&) */

void std::swap<OALWorkItem*>(OALWorkItem **param_1,OALWorkItem **param_2)

{
  type *ptVar1;
  OALWorkItem *local_c;

  ptVar1 = move<OALWorkItem*&>(param_1);
  local_c = *(OALWorkItem **)ptVar1;
  ptVar1 = move<OALWorkItem*&>(param_2);
  *param_1 = *(OALWorkItem **)ptVar1;
  ptVar1 = move<OALWorkItem*&>(&local_c);
  *param_2 = *(OALWorkItem **)ptVar1;
  return;
}
