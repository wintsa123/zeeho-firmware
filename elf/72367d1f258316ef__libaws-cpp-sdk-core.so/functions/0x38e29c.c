// 功能：构造 AES_CTR_Cipher_OpenSSL 对象。
// 名称：AES_CTR_Cipher_OpenSSL
// 地址：0x38e29c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::AES_CTR_Cipher_OpenSSL(Aws::Utils::CryptoBuffer&&,
   Aws::Utils::CryptoBuffer&&) */

AES_CTR_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::AES_CTR_Cipher_OpenSSL
          (AES_CTR_Cipher_OpenSSL *this,CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  type *ptVar1;
  type *ptVar2;
  CryptoBuffer aCStack_24 [12];

  ptVar1 = std::move<Aws::Utils::CryptoBuffer&>(param_1);
  ptVar2 = std::move<Aws::Utils::CryptoBuffer&>(param_2);
  CryptoBuffer::CryptoBuffer(aCStack_24,0);
  OpenSSLCipher::OpenSSLCipher
            ((OpenSSLCipher *)this,(CryptoBuffer *)ptVar1,(CryptoBuffer *)ptVar2,aCStack_24);
  CryptoBuffer::~CryptoBuffer(aCStack_24);
  *(undefined ***)this = &PTR__AES_CTR_Cipher_OpenSSL_0065e5fc;
  InitCipher(this);
  return this;
}
