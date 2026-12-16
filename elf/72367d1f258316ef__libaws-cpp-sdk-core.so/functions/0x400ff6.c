// 功能：交换两个值。
// 名称：swap<aws_tls_ctx*>
// 地址：0x400ff6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<aws_tls_ctx*> >,
   std::is_move_constructible<aws_tls_ctx*>, std::is_move_assignable<aws_tls_ctx*> >::value,
   void>::type std::swap<aws_tls_ctx*>(aws_tls_ctx*&, aws_tls_ctx*&) */

void std::swap<aws_tls_ctx*>(aws_tls_ctx **param_1,aws_tls_ctx **param_2)

{
  type *ptVar1;
  aws_tls_ctx *local_c;

  ptVar1 = move<aws_tls_ctx*&>(param_1);
  local_c = *(aws_tls_ctx **)ptVar1;
  ptVar1 = move<aws_tls_ctx*&>(param_2);
  *param_1 = *(aws_tls_ctx **)ptVar1;
  ptVar1 = move<aws_tls_ctx*&>(&local_c);
  *param_2 = *(aws_tls_ctx **)ptVar1;
  return;
}
