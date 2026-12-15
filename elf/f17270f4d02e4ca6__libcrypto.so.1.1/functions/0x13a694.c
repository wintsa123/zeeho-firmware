// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_start、BN_CTX_get、OPENSSL_sk_num、BN_new、BN_with_flags，操作全局量 LAB_0013a700、LAB_0013a702，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013a694
// 地址：0x13a694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013a694(BIGNUM *param_1,BIGNUM *param_2,int param_3,BN_CTX *param_4)

{
  BIGNUM *rr;
  BIGNUM *r;
  BIGNUM *pBVar1;
  BIGNUM *r_00;
  BN_MONT_CTX *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 local_34 [4];

  BN_CTX_start(param_4);
  rr = BN_CTX_get(param_4);
  r = BN_CTX_get(param_4);
  pBVar1 = BN_CTX_get(param_4);
  r_00 = BN_CTX_get(param_4);
  if (r_00 != (BIGNUM *)0x0) {
    if (*(int *)(param_3 + 4) == 1) {
      iVar11 = OPENSSL_sk_num(*(undefined4 *)(param_3 + 0x30));
      if (2 < iVar11 - 1U) goto LAB_0013a700;
    }
    else {
      iVar11 = 0;
    }
    iVar9 = *(int *)(param_3 + 0x40);
    if (iVar9 << 0x1d < 0) {
      pBVar3 = BN_new();
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0013a700;
      BN_with_flags(pBVar3,*(undefined4 *)(param_3 + 0x1c),4);
      pBVar2 = BN_MONT_CTX_set_locked
                         ((BN_MONT_CTX **)(param_3 + 0x48),*(int *)(param_3 + 0x5c),pBVar3,param_4);
      if (pBVar2 != (BN_MONT_CTX *)0x0) {
        BN_with_flags(pBVar3,*(undefined4 *)(param_3 + 0x20),4);
        pBVar2 = BN_MONT_CTX_set_locked
                           ((BN_MONT_CTX **)(param_3 + 0x4c),*(int *)(param_3 + 0x5c),pBVar3,param_4
                           );
        if (pBVar2 != (BN_MONT_CTX *)0x0) {
          iVar9 = 0;
          if (iVar11 != 0) {
            do {
              puVar6 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(param_3 + 0x30),iVar9);
              iVar9 = iVar9 + 1;
              BN_with_flags(pBVar3,*puVar6,4);
              pBVar2 = BN_MONT_CTX_set_locked
                                 ((BN_MONT_CTX **)(puVar6 + 4),*(int *)(param_3 + 0x5c),pBVar3,
                                  param_4);
              if (pBVar2 == (BN_MONT_CTX *)0x0) {
                BN_free(pBVar3);
                uVar10 = 0;
                goto LAB_0013a702;
              }
            } while (iVar11 != iVar9);
            BN_free(pBVar3);
LAB_0013aa7c:
            iVar9 = *(int *)(param_3 + 0x40);
            goto LAB_0013a6ec;
          }
          BN_free(pBVar3);
          if (*(code **)(*(int *)(param_3 + 8) + 0x18) != BN_mod_exp_mont + 1) goto LAB_0013aa7c;
          iVar12 = BN_num_bits(*(BIGNUM **)(param_3 + 0x20));
          iVar7 = BN_num_bits(*(BIGNUM **)(param_3 + 0x1c));
          iVar9 = *(int *)(param_3 + 0x40);
          if (iVar12 != iVar7) goto LAB_0013a6ec;
          if (((((((iVar9 << 0x1e < 0) &&
                  (pBVar2 = BN_MONT_CTX_set_locked
                                      ((BN_MONT_CTX **)(param_3 + 0x44),*(int *)(param_3 + 0x5c),
                                       *(BIGNUM **)(param_3 + 0x10),param_4),
                  pBVar2 == (BN_MONT_CTX *)0x0)) ||
                 (iVar11 = FUN_000918ac(pBVar1,param_2,*(undefined4 *)(param_3 + 0x4c),param_4),
                 iVar11 == 0)) ||
                ((iVar11 = FUN_0009190c(pBVar1,pBVar1,*(undefined4 *)(param_3 + 0x4c),param_4),
                 iVar11 == 0 ||
                 (iVar11 = BN_mod_exp_mont_consttime
                                     (pBVar1,pBVar1,*(BIGNUM **)(param_3 + 0x28),
                                      *(BIGNUM **)(param_3 + 0x20),param_4,
                                      *(BN_MONT_CTX **)(param_3 + 0x4c)), iVar11 == 0)))) ||
               (iVar11 = FUN_000918ac(rr,param_2,*(undefined4 *)(param_3 + 0x48),param_4),
               iVar11 == 0)) ||
              (((iVar11 = FUN_0009190c(rr,rr,*(undefined4 *)(param_3 + 0x48),param_4), iVar11 == 0
                || (iVar11 = BN_mod_exp_mont_consttime
                                       (rr,rr,*(BIGNUM **)(param_3 + 0x24),
                                        *(BIGNUM **)(param_3 + 0x1c),param_4,
                                        *(BN_MONT_CTX **)(param_3 + 0x48)), iVar11 == 0)) ||
               ((iVar11 = FUN_00091250(rr,rr,pBVar1,*(undefined4 *)(param_3 + 0x1c)), iVar11 == 0 ||
                (((iVar11 = FUN_0009190c(rr,rr,*(undefined4 *)(param_3 + 0x48),param_4), iVar11 == 0
                  || (iVar11 = FUN_000917c8(rr,rr,*(undefined4 *)(param_3 + 0x2c),
                                            *(undefined4 *)(param_3 + 0x48),param_4), iVar11 == 0))
                 || (iVar11 = FUN_000925bc(param_1,rr,*(undefined4 *)(param_3 + 0x20),param_4),
                    iVar11 == 0)))))))) ||
             (iVar11 = FUN_000910c8(param_1,param_1,pBVar1,*(undefined4 *)(param_3 + 0x10)),
             iVar11 == 0)) goto LAB_0013a700;
          goto LAB_0013a926;
        }
      }
      uVar10 = 0;
      BN_free(pBVar3);
      goto LAB_0013a702;
    }
LAB_0013a6ec:
    if (((-1 < iVar9 << 0x1e) ||
        (pBVar2 = BN_MONT_CTX_set_locked
                            ((BN_MONT_CTX **)(param_3 + 0x44),*(int *)(param_3 + 0x5c),
                             *(BIGNUM **)(param_3 + 0x10),param_4), pBVar2 != (BN_MONT_CTX *)0x0))
       && (pBVar3 = BN_new(), pBVar3 != (BIGNUM *)0x0)) {
      BN_with_flags(pBVar3,param_2,4);
      iVar9 = BN_div((BIGNUM *)0x0,rr,pBVar3,*(BIGNUM **)(param_3 + 0x20),param_4);
      if (iVar9 == 0) {
        BN_free(pBVar3);
        uVar10 = 0;
        goto LAB_0013a702;
      }
      pBVar4 = BN_new();
      if (pBVar4 == (BIGNUM *)0x0) {
        BN_free(pBVar3);
        uVar10 = 0;
        goto LAB_0013a702;
      }
      BN_with_flags(pBVar4,*(undefined4 *)(param_3 + 0x28),4);
      iVar9 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                        (pBVar1,rr,pBVar4,*(undefined4 *)(param_3 + 0x20),param_4,
                         *(undefined4 *)(param_3 + 0x4c));
      if (iVar9 == 0) {
        BN_free(pBVar3);
        BN_free(pBVar4);
        uVar10 = 0;
        goto LAB_0013a702;
      }
      BN_free(pBVar4);
      iVar9 = BN_div((BIGNUM *)0x0,rr,pBVar3,*(BIGNUM **)(param_3 + 0x1c),param_4);
      if (iVar9 == 0) {
LAB_0013aa62:
        uVar10 = 0;
        BN_free(pBVar3);
        goto LAB_0013a702;
      }
      BN_free(pBVar3);
      pBVar3 = BN_new();
      if (pBVar3 != (BIGNUM *)0x0) {
        BN_with_flags(pBVar3,*(undefined4 *)(param_3 + 0x24),4);
        iVar9 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                          (param_1,rr,pBVar3,*(undefined4 *)(param_3 + 0x1c),param_4,
                           *(undefined4 *)(param_3 + 0x48));
        if (iVar9 == 0) goto LAB_0013aa62;
        BN_free(pBVar3);
        if (iVar11 != 0) {
          pBVar3 = BN_new();
          pBVar4 = BN_new();
          if (pBVar4 == (BIGNUM *)0x0 || pBVar3 == (BIGNUM *)0x0) {
            BN_free(pBVar4);
            BN_free(pBVar3);
            goto LAB_0013a700;
          }
          iVar9 = 0;
          do {
            pBVar5 = BN_CTX_get(param_4);
            local_34[iVar9] = pBVar5;
            iVar12 = iVar9 + 1;
            if (pBVar5 == (BIGNUM *)0x0) {
LAB_0013ab94:
              uVar10 = 0;
              BN_free(pBVar4);
              BN_free(pBVar3);
              goto LAB_0013a702;
            }
            puVar6 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(param_3 + 0x30),iVar9);
            BN_with_flags(pBVar4,param_2,4);
            BN_with_flags(pBVar3,puVar6[1],4);
            iVar9 = BN_div((BIGNUM *)0x0,rr,pBVar4,(BIGNUM *)*puVar6,param_4);
            if ((iVar9 == 0) ||
               (iVar9 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                  (pBVar5,rr,pBVar3,*puVar6,param_4,puVar6[4]), iVar9 == 0))
            goto LAB_0013ab94;
            iVar9 = iVar12;
          } while (iVar11 != iVar12);
          BN_free(pBVar4);
          BN_free(pBVar3);
        }
        iVar9 = BN_sub(param_1,param_1,pBVar1);
        if (((iVar9 != 0) &&
            (((iVar9 = BN_is_negative(param_1), iVar9 == 0 ||
              (iVar9 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x1c)), iVar9 != 0)) &&
             (iVar9 = BN_mul(rr,param_1,*(BIGNUM **)(param_3 + 0x2c),param_4), iVar9 != 0)))) &&
           (pBVar3 = BN_new(), pBVar3 != (BIGNUM *)0x0)) {
          BN_with_flags(pBVar3,rr,4);
          iVar9 = BN_div((BIGNUM *)0x0,param_1,pBVar3,*(BIGNUM **)(param_3 + 0x1c),param_4);
          if (iVar9 == 0) goto LAB_0013aa62;
          BN_free(pBVar3);
          iVar9 = BN_is_negative(param_1);
          if (((iVar9 == 0) ||
              (iVar9 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x1c)), iVar9 != 0)) &&
             ((iVar9 = BN_mul(rr,param_1,*(BIGNUM **)(param_3 + 0x20),param_4), iVar9 != 0 &&
              (iVar9 = BN_add(param_1,rr,pBVar1), iVar9 != 0)))) {
            if (iVar11 != 0) {
              pBVar1 = BN_new();
              if (pBVar1 == (BIGNUM *)0x0) goto LAB_0013a700;
              iVar9 = 0;
              do {
                puVar8 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(param_3 + 0x30),iVar9);
                puVar6 = local_34 + iVar9;
                iVar9 = iVar9 + 1;
                iVar12 = BN_sub(rr,(BIGNUM *)*puVar6,param_1);
                if (iVar12 == 0) {
LAB_0013ac6a:
                  uVar10 = 0;
                  BN_free(pBVar1);
                  goto LAB_0013a702;
                }
                iVar12 = BN_mul(r,rr,(BIGNUM *)puVar8[2],param_4);
                if (iVar12 == 0) {
                  BN_free(pBVar1);
                  uVar10 = 0;
                  goto LAB_0013a702;
                }
                BN_with_flags(pBVar1,r,4);
                iVar12 = BN_div((BIGNUM *)0x0,rr,pBVar1,(BIGNUM *)*puVar8,param_4);
                if ((((iVar12 == 0) ||
                     ((iVar12 = BN_is_negative(rr), iVar12 != 0 &&
                      (iVar12 = BN_add(rr,rr,(BIGNUM *)*puVar8), iVar12 == 0)))) ||
                    (iVar12 = BN_mul(rr,rr,(BIGNUM *)puVar8[3],param_4), iVar12 == 0)) ||
                   (iVar12 = BN_add(param_1,param_1,rr), iVar12 == 0)) goto LAB_0013ac6a;
              } while (iVar11 != iVar9);
              BN_free(pBVar1);
            }
LAB_0013a926:
            if ((*(BIGNUM **)(param_3 + 0x14) != (BIGNUM *)0x0) &&
               (*(BIGNUM **)(param_3 + 0x10) != (BIGNUM *)0x0)) {
              if (*(code **)(*(int *)(param_3 + 8) + 0x18) == BN_mod_exp_mont + 1) {
                iVar11 = BN_mod_exp_mont(r_00,param_1,*(BIGNUM **)(param_3 + 0x14),
                                         *(BIGNUM **)(param_3 + 0x10),param_4,
                                         *(BN_MONT_CTX **)(param_3 + 0x44));
              }
              else {
                FUN_00090da4(param_1);
                iVar11 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                   (r_00,param_1,*(undefined4 *)(param_3 + 0x14),
                                    *(undefined4 *)(param_3 + 0x10),param_4,
                                    *(undefined4 *)(param_3 + 0x44));
              }
              if ((iVar11 == 0) || (iVar11 = BN_sub(r_00,r_00,param_2), iVar11 == 0))
              goto LAB_0013a700;
              iVar11 = BN_is_zero(r_00);
              if (iVar11 == 0) {
                iVar11 = BN_div((BIGNUM *)0x0,r_00,r_00,*(BIGNUM **)(param_3 + 0x10),param_4);
                if ((iVar11 == 0) ||
                   ((iVar11 = BN_is_negative(r_00), iVar11 != 0 &&
                    (iVar11 = BN_add(r_00,r_00,*(BIGNUM **)(param_3 + 0x10)), iVar11 == 0))))
                goto LAB_0013a700;
                iVar11 = BN_is_zero(r_00);
                if (iVar11 == 0) {
                  pBVar3 = BN_new();
                  if (pBVar3 == (BIGNUM *)0x0) goto LAB_0013a700;
                  BN_with_flags(pBVar3,*(undefined4 *)(param_3 + 0x18),4);
                  iVar11 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                     (param_1,param_2,pBVar3,*(undefined4 *)(param_3 + 0x10),param_4
                                      ,*(undefined4 *)(param_3 + 0x44));
                  if (iVar11 == 0) goto LAB_0013aa62;
                  BN_free(pBVar3);
                }
              }
            }
            uVar10 = 1;
            FUN_00090da4(param_1);
            goto LAB_0013a702;
          }
        }
      }
    }
  }
LAB_0013a700:
  uVar10 = 0;
LAB_0013a702:
  BN_CTX_end(param_4);
  return uVar10;
}
