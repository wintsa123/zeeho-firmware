// 功能：实现 BN_MONT_CTX_set_locked：设置、写入或发送数据；调用 CRYPTO_lock、BN_MONT_CTX_new、BN_MONT_CTX_set、BN_MONT_CTX_free，使用字符串 "bn_mont.c"，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_set_locked
// 地址：0x1c6c04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_MONT_CTX * BN_MONT_CTX_set_locked(BN_MONT_CTX **pmont,int lock,BIGNUM *mod,BN_CTX *ctx)

{
  BN_MONT_CTX *mont;
  int iVar1;
  BN_MONT_CTX *pBVar2;

  CRYPTO_lock(5,lock,"bn_mont.c",0x210);
  pBVar2 = *pmont;
  CRYPTO_lock(6,lock,"bn_mont.c",0x212);
  if ((pBVar2 == (BN_MONT_CTX *)0x0) && (mont = BN_MONT_CTX_new(), mont != (BN_MONT_CTX *)0x0)) {
    iVar1 = BN_MONT_CTX_set(mont,mod,ctx);
    if (iVar1 != 0) {
      CRYPTO_lock(9,lock,"bn_mont.c",0x227);
      if (*pmont == (BN_MONT_CTX *)0x0) {
        *pmont = mont;
      }
      else {
        BN_MONT_CTX_free(mont);
        mont = *pmont;
      }
      CRYPTO_lock(10,lock,"bn_mont.c",0x22d);
      return mont;
    }
    BN_MONT_CTX_free(mont);
  }
  return pBVar2;
}
