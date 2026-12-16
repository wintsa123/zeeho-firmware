// 功能：重置 AES-CBC 的 EVP 上下文与缓冲状态，重新初始化以支持下一轮加解密。
// 名称：Reset
// 地址：0x38e238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::Reset() */

void __thiscall Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::Reset(AES_CBC_Cipher_OpenSSL *this)

{
  OpenSSLCipher::Reset((OpenSSLCipher *)this);
  InitCipher(this);
  return;
}
