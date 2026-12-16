// 功能：交换两个值。
// 名称：swap<aws_signable*>
// 地址：0x3f2d42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<aws_signable*> >,
   std::is_move_constructible<aws_signable*>, std::is_move_assignable<aws_signable*> >::value,
   void>::type std::swap<aws_signable*>(aws_signable*&, aws_signable*&) */

void std::swap<aws_signable*>(aws_signable **param_1,aws_signable **param_2)

{
  type *ptVar1;
  aws_signable *local_c;

  ptVar1 = move<aws_signable*&>(param_1);
  local_c = *(aws_signable **)ptVar1;
  ptVar1 = move<aws_signable*&>(param_2);
  *param_1 = *(aws_signable **)ptVar1;
  ptVar1 = move<aws_signable*&>(&local_c);
  *param_2 = *(aws_signable **)ptVar1;
  return;
}
