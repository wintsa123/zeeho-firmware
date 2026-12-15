// 功能：析构 AES_CTR_Cipher_OpenSSL 对象。
// 名称：~AES_CTR_Cipher_OpenSSL
// 地址：0x3e2844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::~AES_CTR_Cipher_OpenSSL() */

AES_CTR_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::~AES_CTR_Cipher_OpenSSL(AES_CTR_Cipher_OpenSSL *this)

{
  *(undefined ***)this = &PTR__AES_CTR_Cipher_OpenSSL_0065e5fc;
  OpenSSLCipher::~OpenSSLCipher((OpenSSLCipher *)this);
  return this;
}
