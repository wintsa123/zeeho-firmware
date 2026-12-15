// 功能：重置 KeyWrap 的 EVP 上下文与输出缓存，准备下一轮密钥包装/解包。
// 名称：Reset
// 地址：0x38f70c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::Reset() */

void __thiscall
Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::Reset(AES_KeyWrap_Cipher_OpenSSL *this)

{
  CryptoBuffer aCStack_1c [16];

  CryptoBuffer::CryptoBuffer(aCStack_1c,0);
  CryptoBuffer::operator=((CryptoBuffer *)(this + 0x38),aCStack_1c);
  CryptoBuffer::~CryptoBuffer(aCStack_1c);
  OpenSSLCipher::Reset((OpenSSLCipher *)this);
  InitCipher(this);
  return;
}
