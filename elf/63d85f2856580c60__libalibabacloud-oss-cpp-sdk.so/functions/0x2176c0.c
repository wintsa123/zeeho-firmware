// 功能：交换两个值。
// 名称：swap<std::thread::id>
// 地址：0x2176c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::thread::id> >,
   std::is_move_constructible<std::thread::id>, std::is_move_assignable<std::thread::id> >::value,
   void>::type std::swap<std::thread::id>(std::thread::id&, std::thread::id&) */

void std::swap<std::thread::id>(id *param_1,id *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<std::thread::id&>(param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<std::thread::id&>(param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<std::thread::id&>((id *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
