// 功能：交换两个值。
// 名称：swap<Aws::Utils::Crypto::HashFactory*>
// 地址：0x359cba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<Aws::Utils::Crypto::HashFactory*> >,
   std::is_move_constructible<Aws::Utils::Crypto::HashFactory*>,
   std::is_move_assignable<Aws::Utils::Crypto::HashFactory*> >::value, void>::type
   std::swap<Aws::Utils::Crypto::HashFactory*>(Aws::Utils::Crypto::HashFactory*&,
   Aws::Utils::Crypto::HashFactory*&) */

void std::swap<Aws::Utils::Crypto::HashFactory*>(HashFactory **param_1,HashFactory **param_2)

{
  type *ptVar1;
  HashFactory *local_c;

  ptVar1 = move<Aws::Utils::Crypto::HashFactory*&>(param_1);
  local_c = *(HashFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::HashFactory*&>(param_2);
  *param_1 = *(HashFactory **)ptVar1;
  ptVar1 = move<Aws::Utils::Crypto::HashFactory*&>(&local_c);
  *param_2 = *(HashFactory **)ptVar1;
  return;
}
