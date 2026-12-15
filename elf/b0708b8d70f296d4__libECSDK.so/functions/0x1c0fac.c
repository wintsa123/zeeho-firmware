// 功能：实现 BN_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：BN_free
// 地址：0x1c0fac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_free(BIGNUM *a)

{
  uint uVar1;

  if (a == (BIGNUM *)0x0) {
    return;
  }
  uVar1 = a->flags;
  if ((a->d != (ulong *)0x0) && (-1 < (int)(uVar1 << 0x1e))) {
    CRYPTO_free(a->d);
    uVar1 = a->flags;
  }
  if ((uVar1 & 1) == 0) {
    a->d = (ulong *)0x0;
    a->flags = uVar1 | 0x8000;
    return;
  }
  CRYPTO_free(a);
  return;
}
