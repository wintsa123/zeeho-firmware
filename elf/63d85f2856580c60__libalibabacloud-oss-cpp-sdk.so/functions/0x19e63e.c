// 功能：交换两个值。
// 名称：swap<std::iostream*>
// 地址：0x19e63e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::iostream*> >,
   std::is_move_constructible<std::iostream*>, std::is_move_assignable<std::iostream*> >::value,
   void>::type std::swap<std::iostream*>(std::iostream*&, std::iostream*&) */

void std::swap<std::iostream*>(iostream **param_1,iostream **param_2)

{
  type *ptVar1;
  iostream *local_c;

  ptVar1 = move<std::iostream*&>(param_1);
  local_c = *(iostream **)ptVar1;
  ptVar1 = move<std::iostream*&>(param_2);
  *param_1 = *(iostream **)ptVar1;
  ptVar1 = move<std::iostream*&>(&local_c);
  *param_2 = *(iostream **)ptVar1;
  return;
}
