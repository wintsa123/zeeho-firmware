// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_bin2bn、BN_new、BN_mod_exp_mont_consttime、BN_bn2bin，操作全局量 LAB_000b0bb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b0b6e
// 地址：0xb0b6e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b0b6e(uchar *param_1,int param_2,uchar *param_3,int param_4,uchar *param_5,int param_6,
            uchar *param_7,int *param_8)

{
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *p;
  BIGNUM *m;
  BIGNUM *rr;
  int iVar1;
  undefined4 uVar2;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xffffffff;
  }
  a = BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
  p = BN_bin2bn(param_3,param_4,(BIGNUM *)0x0);
  m = BN_bin2bn(param_5,param_6,(BIGNUM *)0x0);
  rr = BN_new();
  if ((((a != (BIGNUM *)0x0) && (p != (BIGNUM *)0x0)) && (m != (BIGNUM *)0x0)) &&
     (rr != (BIGNUM *)0x0)) {
    uVar2 = 0;
    iVar1 = BN_mod_exp_mont_consttime(rr,a,p,m,ctx,(BN_MONT_CTX *)0x0);
    if (iVar1 == 1) {
      iVar1 = BN_bn2bin(rr,param_7);
      *param_8 = iVar1;
      goto LAB_000b0bb8;
    }
  }
  uVar2 = 0xffffffff;
LAB_000b0bb8:
  BN_clear_free(a);
  BN_clear_free(p);
  BN_clear_free(m);
  BN_clear_free(rr);
  BN_CTX_free(ctx);
  return uVar2;
}
