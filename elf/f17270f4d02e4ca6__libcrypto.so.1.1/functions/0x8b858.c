// 功能：实现 BN_BLINDING_free：清理、释放相关资源或注销对象；调用 BN_free、CRYPTO_THREAD_lock_free、CRYPTO_free，根据条件分支处理。
// 名称：BN_BLINDING_free
// 地址：0x8b858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_BLINDING_free(BN_BLINDING *b)

{
  if (b == (BN_BLINDING *)0x0) {
    return;
  }
  BN_free(*(BIGNUM **)b);
  BN_free(*(BIGNUM **)(b + 4));
  BN_free(*(BIGNUM **)(b + 8));
  BN_free(*(BIGNUM **)(b + 0xc));
  CRYPTO_THREAD_lock_free(*(undefined4 *)(b + 0x24));
  CRYPTO_free(b);
  return;
}
