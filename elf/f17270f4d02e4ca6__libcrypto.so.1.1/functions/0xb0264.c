// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、BN_new、BN_CTX_new、BN_num_bits、BN_set_bit，使用字符串 "crypto/dsa/dsa_ossl.c"，并访问全局量 LAB_000b03b2，根据条件分支处理。
// 名称：FUN_000b0264
// 地址：0xb0264
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0264(int param_1,BN_CTX *param_2,undefined4 *param_3,undefined4 *param_4)

{
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  int iVar1;
  int iVar2;
  BN_MONT_CTX *pBVar3;
  BIGNUM *pBVar4;
  BN_CTX *ctx;
  BIGNUM *pBVar5;
  undefined4 uVar6;
  code *pcVar7;

  if (((*(int *)(param_1 + 8) == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
     (*(int *)(param_1 + 0x10) == 0)) {
    ERR_put_error(10,0x6b,0x65,"crypto/dsa/dsa_ossl.c",0xba);
    return 0;
  }
  pBVar5 = (BIGNUM *)*param_4;
  a = BN_new();
  a_00 = BN_new();
  a_01 = BN_new();
  if ((a_01 == (BIGNUM *)0x0 || (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0)) ||
     ((ctx = param_2, param_2 == (BN_CTX *)0x0 && (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)))) {
    ctx = (BN_CTX *)0x0;
  }
  else {
    iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0xc));
    iVar2 = BN_set_bit(a,iVar1);
    if (((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,iVar1), iVar2 != 0)) &&
       (iVar2 = BN_set_bit(a_01,iVar1), iVar2 != 0)) {
      do {
        iVar2 = BN_priv_rand_range(a,*(undefined4 *)(param_1 + 0xc));
        if (iVar2 == 0) goto LAB_000b03b2;
        iVar2 = BN_is_zero(a);
      } while (iVar2 != 0);
      BN_set_flags(a,4);
      if ((((-1 < *(int *)(param_1 + 0x1c) << 0x1f) ||
           (pBVar3 = BN_MONT_CTX_set_locked
                               ((BN_MONT_CTX **)(param_1 + 0x20),*(int *)(param_1 + 0x34),
                                *(BIGNUM **)(param_1 + 8),ctx), pBVar3 != (BN_MONT_CTX *)0x0)) &&
          (iVar2 = BN_add(a_00,a,*(BIGNUM **)(param_1 + 0xc)), iVar2 != 0)) &&
         (iVar2 = BN_add(a_01,a_00,*(BIGNUM **)(param_1 + 0xc)), iVar2 != 0)) {
        iVar2 = BN_num_bits(a_00);
        if (iVar1 < iVar2) {
          pBVar4 = a_00;
        }
        else {
          pBVar4 = a_01;
        }
        pBVar4 = BN_copy(a,pBVar4);
        if (pBVar4 != (BIGNUM *)0x0) {
          pcVar7 = *(code **)(*(int *)(param_1 + 0x2c) + 0x14);
          if (pcVar7 == (code *)0x0) {
            iVar1 = BN_mod_exp_mont(pBVar5,*(BIGNUM **)(param_1 + 0x10),a,*(BIGNUM **)(param_1 + 8),
                                    ctx,*(BN_MONT_CTX **)(param_1 + 0x20));
          }
          else {
            iVar1 = (*pcVar7)(param_1,pBVar5,*(undefined4 *)(param_1 + 0x10),a,
                              *(undefined4 *)(param_1 + 8),ctx,*(undefined4 *)(param_1 + 0x20));
          }
          if (((iVar1 != 0) &&
              (iVar1 = BN_div((BIGNUM *)0x0,pBVar5,pBVar5,*(BIGNUM **)(param_1 + 0xc),ctx),
              iVar1 != 0)) &&
             (pBVar5 = BN_mod_inverse((BIGNUM *)0x0,a,*(BIGNUM **)(param_1 + 0xc),ctx),
             pBVar5 != (BIGNUM *)0x0)) {
            uVar6 = 1;
            BN_clear_free((BIGNUM *)*param_3);
            *param_3 = pBVar5;
            goto LAB_000b03c8;
          }
        }
      }
    }
  }
LAB_000b03b2:
  uVar6 = 0;
  ERR_put_error(10,0x6b,3,"crypto/dsa/dsa_ossl.c",0x10f);
LAB_000b03c8:
  if (param_2 != ctx) {
    BN_CTX_free(ctx);
  }
  BN_clear_free(a);
  BN_clear_free(a_00);
  BN_clear_free(a_01);
  return uVar6;
}
