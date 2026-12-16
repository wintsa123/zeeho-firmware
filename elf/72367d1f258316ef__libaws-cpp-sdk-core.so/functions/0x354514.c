// 功能：将 param_1 写入 DAT_00688f04。
// 名称：SetInitCleanupOpenSSLFlag
// 地址：0x354514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetInitCleanupOpenSSLFlag(bool) */

void Aws::Utils::Crypto::SetInitCleanupOpenSSLFlag(bool param_1)

{
  DAT_00688f04 = param_1;
  return;
}
