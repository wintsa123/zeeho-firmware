// 功能：析构 OpenSSLCipher 对象。
// 名称：~OpenSSLCipher
// 地址：0x38d7b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSLCipher::~OpenSSLCipher() */

OpenSSLCipher * __thiscall Aws::Utils::Crypto::OpenSSLCipher::~OpenSSLCipher(OpenSSLCipher *this)

{
  *(undefined **)this = &DAT_0065e65c;
  Cleanup(this);
  if (*(int *)(this + 0x2c) != 0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(this + 0x2c));
    *(undefined4 *)(this + 0x2c) = 0;
  }
  if (*(int *)(this + 0x30) != 0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(this + 0x30));
    *(undefined4 *)(this + 0x30) = 0;
  }
  SymmetricCipher::~SymmetricCipher((SymmetricCipher *)this);
  return this;
}
