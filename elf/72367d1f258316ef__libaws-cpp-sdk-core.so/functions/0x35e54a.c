// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
// 地址：0x35e54a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>
   >::construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL, Aws::Utils::CryptoBuffer&,
   Aws::Utils::CryptoBuffer&>(std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>&,
   Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL*, Aws::Utils::CryptoBuffer&,
   Aws::Utils::CryptoBuffer&) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>>::
     construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
               (allocator *param_1,AES_CTR_Cipher_OpenSSL *param_2,CryptoBuffer *param_3,
               CryptoBuffer *param_4)

{
  CryptoBuffer *pCVar1;
  CryptoBuffer *pCVar2;

  pCVar1 = forward<Aws::Utils::CryptoBuffer&>((type *)param_3);
  pCVar2 = forward<Aws::Utils::CryptoBuffer&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL>::
  construct<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL,Aws::Utils::CryptoBuffer&,Aws::Utils::CryptoBuffer&>
            ((new_allocator<Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL> *)param_1,param_2,pCVar1,
             pCVar2);
  return;
}
