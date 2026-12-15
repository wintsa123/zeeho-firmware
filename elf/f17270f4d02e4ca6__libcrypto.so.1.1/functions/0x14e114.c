// 功能：实现 SRP_create_verifier_BN：初始化、分配或创建对象并建立所需关联；调用 BN_CTX_new、RAND_bytes、BN_bin2bn、SRP_Calc_x、BN_new，操作全局量 LAB_0014e196、LAB_0014e1bc，根据条件分支处理，读写参数对象字段。
// 名称：SRP_create_verifier_BN
// 地址：0x14e114
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SRP_create_verifier_BN
          (int param_1,int param_2,int *param_3,undefined4 *param_4,BIGNUM *param_5,BIGNUM *param_6)

{
  BN_CTX *ctx;
  BIGNUM *p;
  BIGNUM *r;
  int iVar1;
  undefined4 uVar2;
  BIGNUM *a;
  uchar auStack_9e4 [2500];

  ctx = BN_CTX_new();
  if ((param_2 == 0 || param_1 == 0) || (param_4 == (undefined4 *)0x0 || param_3 == (int *)0x0)) {
    if (param_3 == (int *)0x0) {
      uVar2 = 0;
      p = (BIGNUM *)0x0;
      goto LAB_0014e196;
    }
LAB_0014e1bc:
    a = (BIGNUM *)0x0;
    p = (BIGNUM *)0x0;
  }
  else {
    if (ctx == (BN_CTX *)0x0 || (param_5 == (BIGNUM *)0x0 || param_6 == (BIGNUM *)0x0))
    goto LAB_0014e1bc;
    a = (BIGNUM *)*param_3;
    if (a == (BIGNUM *)0x0) {
      iVar1 = RAND_bytes(auStack_9e4,0x14);
      if (iVar1 < 1) goto LAB_0014e1bc;
      a = BN_bin2bn(auStack_9e4,0x14,(BIGNUM *)0x0);
    }
    p = (BIGNUM *)SRP_Calc_x(a,param_1,param_2);
    r = BN_new();
    *param_4 = r;
    if (r != (BIGNUM *)0x0) {
      iVar1 = BN_mod_exp(r,param_6,p,param_5,ctx);
      if (iVar1 != 0) {
        *param_3 = (int)a;
        uVar2 = 1;
        goto LAB_0014e196;
      }
      BN_clear_free((BIGNUM *)*param_4);
    }
  }
  if ((BIGNUM *)*param_3 == a) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    BN_clear_free(a);
  }
LAB_0014e196:
  BN_clear_free(p);
  BN_CTX_free(ctx);
  return uVar2;
}
