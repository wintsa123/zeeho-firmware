// 功能：重置 AES-GCM 上下文，清除密钥/IV/AAD 与标签状态。
// 名称：Reset
// 地址：0x38eb50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::Reset() */

void __thiscall Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::Reset(AES_GCM_Cipher_OpenSSL *this)

{
  OpenSSLCipher::Reset((OpenSSLCipher *)this);
  InitCipher(this);
  return;
}
