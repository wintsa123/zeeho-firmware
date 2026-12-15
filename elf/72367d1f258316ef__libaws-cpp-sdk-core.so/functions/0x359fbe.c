// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::SecureRandomFactory*>
// 地址：0x359fbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::SecureRandomFactory*>
   >, std::is_move_constructible<Aws::Utils::Crypto::SecureRandomFactory*>,
   std::is_move_assignable<Aws::Utils::Crypto::SecureRandomFactory*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::SecureRandomFactory*>(Aws::Utils::Crypto::SecureRandomFactory*&,
   Aws::Utils::Crypto::SecureRandomFactory*&) */

void std::swap<Aws::Utils::Crypto::SecureRandomFactory*>
               (SecureRandomFactory **param_1,SecureRandomFactory **param_2)

{
  type *ptVar1;
  SecureRandomFactory *local_c;

  ptVar1 = move<Aws::Utils::Crypto::SecureRandomFactory*&>(param_1);
  local_c = *(SecureRandomFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SecureRandomFactory*&>(param_2);
  *param_1 = *(SecureRandomFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::SecureRandomFactory*&>(&local_c);
  *param_2 = *(SecureRandomFactory **)ptVar1;
  return;
}
