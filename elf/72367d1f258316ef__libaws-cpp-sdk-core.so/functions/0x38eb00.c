// 功能：返回当前 AES-GCM 密钥位数。
// 名称：GetKeyLengthBits
// 地址：0x38eb00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetKeyLengthBits() const */

undefined4 Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetKeyLengthBits(void)

{
  return KeyLengthBits;
}
