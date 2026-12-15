// 功能：交换两个值。
// 名称：swap<Aws::Auth::AWSAuthSignerProvider*>
// 地址：0x2f580e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Auth::AWSAuthSignerProvider*> >,
   std::is_move_constructible<Aws::Auth::AWSAuthSignerProvider*>,
   std::is_move_assignable<Aws::Auth::AWSAuthSignerProvider*> >::value, void>::type
   std::swap<Aws::Auth::AWSAuthSignerProvider*>(Aws::Auth::AWSAuthSignerProvider*&,
   Aws::Auth::AWSAuthSignerProvider*&) */

void std::swap<Aws::Auth::AWSAuthSignerProvider*>
               (AWSAuthSignerProvider **param_1,AWSAuthSignerProvider **param_2)

{
  type *ptVar1;
  AWSAuthSignerProvider *local_c;

  ptVar1 = move<Aws::Auth::AWSAuthSignerProvider*&>(param_1);
  local_c = *(AWSAuthSignerProvider **)ptVar1;
  ptVar1 = move<Aws::Auth::AWSAuthSignerProvider*&>(param_2);
  *param_1 = *(AWSAuthSignerProvider **)ptVar1;
  ptVar1 = move<Aws::Auth::AWSAuthSignerProvider*&>(&local_c);
  *param_2 = *(AWSAuthSignerProvider **)ptVar1;
  return;
}
