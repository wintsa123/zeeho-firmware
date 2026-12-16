// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Utils::Crypto::Sha256>&>
// 地址：0x3c1c86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Utils::Crypto::Sha256>&>::type&&
   std::move<std::shared_ptr<Aws::Utils::Crypto::Sha256>&>(std::shared_ptr<Aws::Utils::Crypto::Sha256>&)
    */

type * std::move<std::shared_ptr<Aws::Utils::Crypto::Sha256>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
