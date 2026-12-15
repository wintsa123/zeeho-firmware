// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&>
// 地址：0x357eea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&>::type&&
   std::move<std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&>(std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&)
    */

type * std::move<std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes_OpenSSLImpl>&>
                 (shared_ptr *param_1)

{
  return (type *)param_1;
}
