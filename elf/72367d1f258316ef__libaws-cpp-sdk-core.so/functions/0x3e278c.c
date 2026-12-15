// 功能：析构 AES_KeyWrap_Cipher_OpenSSL 对象。
// 名称：~AES_KeyWrap_Cipher_OpenSSL
// 地址：0x3e278c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::~AES_KeyWrap_Cipher_OpenSSL() */

AES_KeyWrap_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::~AES_KeyWrap_Cipher_OpenSSL
          (AES_KeyWrap_Cipher_OpenSSL *this)

{
  *(undefined ***)this = &PTR__AES_KeyWrap_Cipher_OpenSSL_0065e59c;
  CryptoBuffer::~CryptoBuffer((CryptoBuffer *)(this + 0x38));
  OpenSSLCipher::~OpenSSLCipher((OpenSSLCipher *)this);
  return this;
}
