// 功能：返回 GCM 认证标签长度（12/16 字节，取决于配置）。
// 名称：GetTagLengthBytes
// 地址：0x38eb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetTagLengthBytes() const */

undefined4 Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL::GetTagLengthBytes(void)

{
  return TagLengthBytes;
}
