// 功能：交换两个值。
// 名称：swap<QVariant::Private>
// 地址：0x41f98a64
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<QVariant::Private> >,
   std::is_move_constructible<QVariant::Private>, std::is_move_assignable<QVariant::Private>
   >::value, void>::type std::swap<QVariant::Private>(QVariant::Private&, QVariant::Private&) */

void std::swap<QVariant::Private>(Private *param_1,Private *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)(param_2 + 4) = uVar3;
  return;
}
