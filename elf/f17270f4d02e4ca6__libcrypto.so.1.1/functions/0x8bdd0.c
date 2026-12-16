// 功能：实现 BN_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/bn/bn_ctx.c"，根据条件分支处理，读写参数对象字段。
// 名称：BN_CTX_new
// 地址：0x8bdd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
  BN_CTX *pBVar1;

  pBVar1 = (BN_CTX *)CRYPTO_zalloc(0x30,"crypto/bn/bn_ctx.c",0x8a);
  if (pBVar1 == (BN_CTX *)0x0) {
    ERR_put_error(3,0x6a,0x41,"crypto/bn/bn_ctx.c",0x8b);
  }
  else {
    *(undefined4 *)(pBVar1 + 8) = 0;
    *(undefined8 *)pBVar1 = 0;
    *(undefined8 *)(pBVar1 + 0xc) = 0;
    *(undefined4 *)(pBVar1 + 0x14) = 0;
    *(undefined8 *)(pBVar1 + 0x18) = 0;
  }
  return pBVar1;
}
