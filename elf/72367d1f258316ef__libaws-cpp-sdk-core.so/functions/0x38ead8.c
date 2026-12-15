// 功能：返回 AES-GCM 分组大小 1 字节（GCM 为流式模式）。
// 名称：GetBlockSizeBytes
// 地址：0x38ead8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetBlockSizeBytes() const */

undefined4 Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetBlockSizeBytes(void)

{
  return BlockSizeBytes;
}
