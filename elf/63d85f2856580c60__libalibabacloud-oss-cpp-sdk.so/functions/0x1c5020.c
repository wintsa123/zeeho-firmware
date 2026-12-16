// 功能：交换两个值。
// 名称：swap<int>
// 地址：0x1c5020
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<int> >,
   std::is_move_constructible<int>, std::is_move_assignable<int> >::value, void>::type
   std::swap<int>(int&, int&) */

void std::swap<int>(int *param_1,int *param_2)

{
  type *ptVar1;
  int local_c;

  ptVar1 = move<int&>(param_1);
  local_c = *(int *)ptVar1;
  ptVar1 = move<int&>(param_2);
  *param_1 = *(int *)ptVar1;
  ptVar1 = move<int&>(&local_c);
  *param_2 = *(int *)ptVar1;
  return;
}
