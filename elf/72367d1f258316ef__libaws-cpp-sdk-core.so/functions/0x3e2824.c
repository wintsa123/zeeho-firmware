// 功能：析构 AES_GCM_Cipher_OpenSSL 对象。
// 名称：~AES_GCM_Cipher_OpenSSL
// 地址：0x3e2824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::~AES_GCM_Cipher_OpenSSL() */

AES_GCM_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::~AES_GCM_Cipher_OpenSSL(AES_GCM_Cipher_OpenSSL *this)

{
  ~AES_GCM_Cipher_OpenSSL(this);
  operator_delete(this);
  return this;
}
