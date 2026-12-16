// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&>
// 地址：0x357e2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&>::type&&
   std::move<std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&>(std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&)
    */

type * std::move<std::shared_ptr<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&>
                 (shared_ptr *param_1)

{
  return (type *)param_1;
}
