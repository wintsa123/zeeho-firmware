// 功能：交换两个值。
// 名称：swap<Aws::Crt::Auth::CredentialsProvider_const*>
// 地址：0x3f0284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Crt::Auth::CredentialsProvider
   const*> >, std::is_move_constructible<Aws::Crt::Auth::CredentialsProvider const*>,
   std::is_move_assignable<Aws::Crt::Auth::CredentialsProvider const*> >::value, void>::type
   std::swap<Aws::Crt::Auth::CredentialsProvider const*>(Aws::Crt::Auth::CredentialsProvider
   const*&, Aws::Crt::Auth::CredentialsProvider const*&) */

void std::swap<Aws::Crt::Auth::CredentialsProvider_const*>
               (CredentialsProvider **param_1,CredentialsProvider **param_2)

{
  type *ptVar1;
  CredentialsProvider *local_c;

  ptVar1 = move<Aws::Crt::Auth::CredentialsProvider_const*&>(param_1);
  local_c = *(CredentialsProvider **)ptVar1;
  ptVar1 = move<Aws::Crt::Auth::CredentialsProvider_const*&>(param_2);
  *param_1 = *(CredentialsProvider **)ptVar1;
  ptVar1 = move<Aws::Crt::Auth::CredentialsProvider_const*&>(&local_c);
  *param_2 = *(CredentialsProvider **)ptVar1;
  return;
}
