// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Crypto::SymmetricCipher&>
// 地址：0x3527be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Crypto::SymmetricCipher&
   std::forward<Aws::Utils::Crypto::SymmetricCipher&>(std::remove_reference<Aws::Utils::Crypto::SymmetricCipher&>::type&)
    */

SymmetricCipher * std::forward<Aws::Utils::Crypto::SymmetricCipher&>(type *param_1)

{
  return (SymmetricCipher *)param_1;
}
