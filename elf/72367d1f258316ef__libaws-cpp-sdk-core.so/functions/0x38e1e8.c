// 功能：返回 AES-CBC 分组大小 16 字节。
// 名称：GetBlockSizeBytes
// 地址：0x38e1e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::GetBlockSizeBytes() const */

undefined4 Aws::Utils::Crypto::AES_CBC_Cipher_OpenSSL::GetBlockSizeBytes(void)

{
  return BlockSizeBytes;
}
