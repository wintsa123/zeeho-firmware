// 功能：交换两个值。
// 名称：swap<std::streambuf*>
// 地址：0x20a30a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::streambuf*> >,
   std::is_move_constructible<std::streambuf*>, std::is_move_assignable<std::streambuf*> >::value,
   void>::type std::swap<std::streambuf*>(std::streambuf*&, std::streambuf*&) */

void std::swap<std::streambuf*>(streambuf **param_1,streambuf **param_2)

{
  type *ptVar1;
  streambuf *local_c;

  ptVar1 = move<std::streambuf*&>(param_1);
  local_c = *(streambuf **)ptVar1;
  ptVar1 = move<std::streambuf*&>(param_2);
  *param_1 = *(streambuf **)ptVar1;
  ptVar1 = move<std::streambuf*&>(&local_c);
  *param_2 = *(streambuf **)ptVar1;
  return;
}
