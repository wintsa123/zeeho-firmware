// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
// 地址：0x362d9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
   >::destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>(std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>&,
   Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>>::
     destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
               (allocator *param_1,AES_KeyWrap_Cipher_OpenSSL *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>::
  destroy<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL>
            ((new_allocator<Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL> *)param_1,param_2);
  return;
}
