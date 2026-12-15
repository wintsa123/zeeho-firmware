// 功能：返回当前 AES-CBC 密钥长度（根据密钥大小返回 128/192/256 bit）。
// 名称：GetKeyLengthBits
// 地址：0x38e210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::GetKeyLengthBits() const */

undefined4 Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::GetKeyLengthBits(void)

{
  return KeyLengthBits;
}
