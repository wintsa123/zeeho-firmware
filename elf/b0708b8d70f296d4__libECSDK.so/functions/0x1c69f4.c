// 功能：实现 BN_MONT_CTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、BN_MONT_CTX_init，使用字符串 "bn_mont.c"，根据条件分支处理，返回处理结果。
// 名称：BN_MONT_CTX_new
// 地址：0x1c69f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_MONT_CTX * BN_MONT_CTX_new(void)

{
  BN_MONT_CTX *ctx;

  ctx = CRYPTO_malloc(0x4c,"bn_mont.c",0x14c);
  if (ctx != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_init(ctx);
    ctx->flags = 1;
  }
  return ctx;
}
