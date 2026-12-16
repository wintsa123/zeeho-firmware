// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
// 地址：0x2f8c08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>>::
     construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
               (allocator *param_1,AES_GCM_Cipher_OpenSSL *param_2,CryptoBuffer *param_3,
               CryptoBuffer **param_4)

{
  construct<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL,Aws::Utils::CryptoBuffer_const&,Aws::Utils::CryptoBuffer_const*&>
            (param_1,param_2,param_3,param_4);
  return;
}
