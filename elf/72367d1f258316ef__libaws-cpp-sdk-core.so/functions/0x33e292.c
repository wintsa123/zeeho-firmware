// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::CryptoBuffer*&>
// 地址：0x33e292
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::CryptoBuffer*&>::type&&
   std::move<Aws::Utils::CryptoBuffer*&>(Aws::Utils::CryptoBuffer*&) */

type * std::move<Aws::Utils::CryptoBuffer*&>(CryptoBuffer **param_1)

{
  return (type *)param_1;
}
