// 功能：交换两个值。
// 名称：swap<long>
// 地址：0x238554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<long> >,
   std::is_move_constructible<long>, std::is_move_assignable<long> >::value, void>::type
   std::swap<long>(long&, long&) */

void std::swap<long>(long *param_1,long *param_2)

{
  type *ptVar1;
  long local_c;

  ptVar1 = move<long&>(param_1);
  local_c = *(long *)ptVar1;
  ptVar1 = move<long&>(param_2);
  *param_1 = *(long *)ptVar1;
  ptVar1 = move<long&>(&local_c);
  *param_2 = *(long *)ptVar1;
  return;
}
