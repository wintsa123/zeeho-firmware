// 功能：实现 DSA_SIG_free：清理、释放相关资源或注销对象；调用 BN_free、CRYPTO_free，根据条件分支处理。
// 名称：DSA_SIG_free
// 地址：0x1cc07c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DSA_SIG_free(DSA_SIG *a)

{
  if (a == (DSA_SIG *)0x0) {
    return;
  }
  if (a->r != (BIGNUM *)0x0) {
    BN_free(a->r);
  }
  if (a->s != (BIGNUM *)0x0) {
    BN_free(a->s);
  }
  CRYPTO_free(a);
  return;
}
