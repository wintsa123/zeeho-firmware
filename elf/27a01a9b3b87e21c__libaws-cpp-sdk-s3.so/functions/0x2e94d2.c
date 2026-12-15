// 功能：交换两个值。
// 名称：swap<std::thread*>
// 地址：0x2e94d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::thread*> >,
   std::is_move_constructible<std::thread*>, std::is_move_assignable<std::thread*> >::value,
   void>::type std::swap<std::thread*>(std::thread*&, std::thread*&) */

void std::swap<std::thread*>(thread **param_1,thread **param_2)

{
  type *ptVar1;
  thread *local_c;

  ptVar1 = move<std::thread*&>(param_1);
  local_c = *(thread **)ptVar1;
  ptVar1 = move<std::thread*&>(param_2);
  *param_1 = *(thread **)ptVar1;
  ptVar1 = move<std::thread*&>(&local_c);
  *param_2 = *(thread **)ptVar1;
  return;
}
