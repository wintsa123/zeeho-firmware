// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Crypto::Sha256*&>
// 地址：0x3bb6a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Crypto::Sha256*&>::type&&
   std::move<Aws::Utils::Crypto::Sha256*&>(Aws::Utils::Crypto::Sha256*&) */

type * std::move<Aws::Utils::Crypto::Sha256*&>(Sha256 **param_1)

{
  return (type *)param_1;
}
