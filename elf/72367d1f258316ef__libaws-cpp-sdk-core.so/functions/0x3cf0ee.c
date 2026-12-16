// 功能：交换两个值。
// 名称：swap<std::ostream*>
// 地址：0x3cf0ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::ostream*> >,
   std::is_move_constructible<std::ostream*>, std::is_move_assignable<std::ostream*> >::value,
   void>::type std::swap<std::ostream*>(std::ostream*&, std::ostream*&) */

void std::swap<std::ostream*>(ostream **param_1,ostream **param_2)

{
  type *ptVar1;
  ostream *local_c;

  ptVar1 = move<std::ostream*&>(param_1);
  local_c = *(ostream **)ptVar1;
  ptVar1 = move<std::ostream*&>(param_2);
  *param_1 = *(ostream **)ptVar1;
  ptVar1 = move<std::ostream*&>(&local_c);
  *param_2 = *(ostream **)ptVar1;
  return;
}
