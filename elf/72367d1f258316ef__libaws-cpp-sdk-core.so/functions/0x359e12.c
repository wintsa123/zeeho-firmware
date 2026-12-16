// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::HMACFactory*>
// 地址：0x359e12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::HMACFactory*> >,
   std::is_move_constructible<Aws::Utils::Crypto::HMACFactory*>,
   std::is_move_assignable<Aws::Utils::Crypto::HMACFactory*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::HMACFactory*>(Aws::Utils::Crypto::HMACFactory*&,
   Aws::Utils::Crypto::HMACFactory*&) */

void std::swap<Aws::Utils::Crypto::HMACFactory*>(HMACFactory **param_1,HMACFactory **param_2)

{
  type *ptVar1;
  HMACFactory *local_c;

  ptVar1 = move<Aws::Utils::Crypto::HMACFactory*&>(param_1);
  local_c = *(HMACFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::HMACFactory*&>(param_2);
  *param_1 = *(HMACFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::HMACFactory*&>(&local_c);
  *param_2 = *(HMACFactory **)ptVar1;
  return;
}
