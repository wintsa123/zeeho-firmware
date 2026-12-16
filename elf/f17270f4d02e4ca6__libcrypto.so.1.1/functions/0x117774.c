// 功能：实现 CRYPTO_secure_zalloc：处理相关业务逻辑；调用 CRYPTO_zalloc、CRYPTO_secure_malloc，操作全局量 DAT_001de178，根据条件分支处理。
// 名称：CRYPTO_secure_zalloc
// 地址：0x117774
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_secure_zalloc(void)

{
  if (DAT_001de178 == 0) {
    CRYPTO_zalloc();
    return;
  }
  CRYPTO_secure_malloc();
  return;
}
