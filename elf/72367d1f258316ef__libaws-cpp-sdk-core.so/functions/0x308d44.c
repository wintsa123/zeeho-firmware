// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Crypto::SymmetricCipher&>
// 地址：0x308d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SymmetricCipher * std::forward<Aws::Utils::Crypto::SymmetricCipher&>(type *param_1)

{
  SymmetricCipher *pSVar1;

  pSVar1 = forward<Aws::Utils::Crypto::SymmetricCipher&>(param_1);
  return pSVar1;
}
