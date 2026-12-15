// 功能：交换两个值。
// 名称：swap<unsigned_char*>
// 地址：0x33e114
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<unsigned char*> >,
   std::is_move_constructible<unsigned char*>, std::is_move_assignable<unsigned char*> >::value,
   void>::type std::swap<unsigned char*>(unsigned char*&, unsigned char*&) */

void std::swap<unsigned_char*>(uchar **param_1,uchar **param_2)

{
  type *ptVar1;
  uchar *local_c;

  ptVar1 = move<unsigned_char*&>(param_1);
  local_c = *(uchar **)ptVar1;
  ptVar1 = move<unsigned_char*&>(param_2);
  *param_1 = *(uchar **)ptVar1;
  ptVar1 = move<unsigned_char*&>(&local_c);
  *param_2 = *(uchar **)ptVar1;
  return;
}
