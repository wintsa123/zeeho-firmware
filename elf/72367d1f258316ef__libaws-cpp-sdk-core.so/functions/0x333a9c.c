// 功能：交换两个值。
// 名称：swap<Aws::Client::RetryStrategy*>
// 地址：0x333a9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Client::RetryStrategy*> >,
   std::is_move_constructible<Aws::Client::RetryStrategy*>,
   std::is_move_assignable<Aws::Client::RetryStrategy*> >::value, void>::type
   std::swap<Aws::Client::RetryStrategy*>(Aws::Client::RetryStrategy*&,
   Aws::Client::RetryStrategy*&) */

void std::swap<Aws::Client::RetryStrategy*>(RetryStrategy **param_1,RetryStrategy **param_2)

{
  type *ptVar1;
  RetryStrategy *local_c;

  ptVar1 = move<Aws::Client::RetryStrategy*&>(param_1);
  local_c = *(RetryStrategy **)ptVar1;
  ptVar1 = move<Aws::Client::RetryStrategy*&>(param_2);
  *param_1 = *(RetryStrategy **)ptVar1;
  ptVar1 = move<Aws::Client::RetryStrategy*&>(&local_c);
  *param_2 = *(RetryStrategy **)ptVar1;
  return;
}
