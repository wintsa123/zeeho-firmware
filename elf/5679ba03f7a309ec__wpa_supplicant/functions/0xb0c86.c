// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_bin2bn、BN_is_zero、BN_is_one、BN_cmp、BN_CTX_new，操作全局量 LAB_000b0cb0，根据条件分支处理。
// 名称：FUN_000b0c86
// 地址：0xb0c86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b0c86(undefined4 param_1,uchar *param_2,int param_3,uchar *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,uchar *param_8,int param_9,undefined4 param_10,
            undefined4 param_11)

{
  bool bVar1;
  BIGNUM *a;
  BIGNUM *b;
  int iVar2;
  BIGNUM *p;
  BN_CTX *ctx;
  BIGNUM *r;
  undefined4 uVar3;

  a = BN_bin2bn(param_8,param_9,(BIGNUM *)0x0);
  b = BN_bin2bn(param_2,param_3,(BIGNUM *)0x0);
  if ((((a == (BIGNUM *)0x0) || (b == (BIGNUM *)0x0)) || (iVar2 = BN_is_zero(a), iVar2 != 0)) ||
     ((iVar2 = BN_is_one(a), iVar2 != 0 || (iVar2 = BN_cmp(a,b), -1 < iVar2)))) {
LAB_000b0cb0:
    uVar3 = 0xffffffff;
  }
  else {
    if (param_4 != (uchar *)0x0) {
      p = BN_bin2bn(param_4,param_5,(BIGNUM *)0x0);
      ctx = BN_CTX_new();
      r = BN_new();
      if (((p == (BIGNUM *)0x0) || (ctx == (BN_CTX *)0x0)) ||
         ((r == (BIGNUM *)0x0 || (iVar2 = BN_mod_exp(r,a,p,b,ctx), iVar2 == 0)))) {
        bVar1 = true;
      }
      else {
        iVar2 = BN_is_one(r);
        bVar1 = iVar2 == 0;
      }
      BN_clear_free(p);
      BN_clear_free(r);
      BN_CTX_free(ctx);
      if (bVar1) goto LAB_000b0cb0;
    }
    uVar3 = FUN_000b0b6e(param_8,param_9,param_6,param_7,param_2,param_3,param_10,param_11);
  }
  BN_clear_free(a);
  BN_clear_free(b);
  return uVar3;
}
