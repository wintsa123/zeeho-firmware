// 功能：构造 AES_GCM_Cipher_OpenSSL 对象。
// 名称：AES_GCM_Cipher_OpenSSL
// 地址：0x38e534
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL(Aws::Utils::CryptoBuffer
   const&, Aws::Utils::CryptoBuffer const*) */

AES_GCM_Cipher_OpenSSL * __thiscall
Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::AES_GCM_Cipher_OpenSSL
          (AES_GCM_Cipher_OpenSSL *this,CryptoBuffer *param_1,CryptoBuffer *param_2)

{
  OpenSSLCipher::OpenSSLCipher((OpenSSLCipher *)this,param_1,IVLengthBytes,false);
  *(undefined ***)this = &PTR__AES_GCM_Cipher_OpenSSL_0065e5cc;
  CryptoBuffer::CryptoBuffer((CryptoBuffer *)(this + 0x38),param_2);
  InitCipher(this);
  return this;
}
