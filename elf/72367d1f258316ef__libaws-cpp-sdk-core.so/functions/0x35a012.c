// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::SecureRandomBytes*>
// 地址：0x35a012
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::SecureRandomBytes*>
   >, std::is_move_constructible<Aws::Utils::Crypto::SecureRandomBytes*>,
   std::is_move_assignable<Aws::Utils::Crypto::SecureRandomBytes*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::SecureRandomBytes*>(Aws::Utils::Crypto::SecureRandomBytes*&,
   Aws::Utils::Crypto::SecureRandomBytes*&) */

void std::swap<Aws::Utils::Crypto::SecureRandomBytes*>
               (SecureRandomBytes **param_1,SecureRandomBytes **param_2)

{
  type *ptVar1;
  SecureRandomBytes *local_c;

  ptVar1 = move<Aws::Utils::Crypto::SecureRandomBytes*&>(param_1);
  local_c = *(SecureRandomBytes **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SecureRandomBytes*&>(param_2);
  *param_1 = *(SecureRandomBytes **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SecureRandomBytes*&>(&local_c);
  *param_2 = *(SecureRandomBytes **)ptVar1;
  return;
}
