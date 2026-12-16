// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSA_SIG_new、BN_new、BN_CTX_new、BN_CTX_get、ERR_put_error，使用字符串 "crypto/dsa/dsa_ossl.c"，并访问全局量 LAB_000b000e，根据条件分支处理。
// 名称：FUN_000afe40
// 地址：0xafe40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000afe40(uchar *param_1,int param_2,int param_3)

{
  BIGNUM *a;
  BIGNUM *pBVar1;
  BIGNUM *ret;
  BIGNUM *a_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar2;
  BIGNUM *a_01;
  BIGNUM *a_02;
  int iVar3;
  int iVar4;
  BN_MONT_CTX *pBVar5;
  BIGNUM *pBVar6;
  code *pcVar7;
  BIGNUM *local_48;
  BIGNUM *local_30;

  if (((*(int *)(param_3 + 8) == 0) || (*(int *)(param_3 + 0xc) == 0)) ||
     (*(int *)(param_3 + 0x10) == 0)) {
    pBVar1 = (BIGNUM *)0x0;
    iVar3 = 0x65;
    a = pBVar1;
    pBVar6 = pBVar1;
  }
  else {
    a = (BIGNUM *)DSA_SIG_new();
    if (a == (BIGNUM *)0x0) {
      iVar3 = 3;
      pBVar1 = (BIGNUM *)0x0;
      pBVar6 = (BIGNUM *)0x0;
    }
    else {
      pBVar1 = BN_new();
      a->d = (ulong *)pBVar1;
      pBVar1 = BN_new();
      a->top = (int)pBVar1;
      if ((BIGNUM *)a->d == (BIGNUM *)0x0 || pBVar1 == (BIGNUM *)0x0) {
        iVar3 = 3;
        pBVar1 = (BIGNUM *)0x0;
        pBVar6 = (BIGNUM *)0x0;
      }
      else {
        pBVar1 = (BIGNUM *)BN_CTX_new();
        if (pBVar1 == (BIGNUM *)0x0) {
          iVar3 = 3;
          pBVar6 = (BIGNUM *)0x0;
        }
        else {
          ret = BN_CTX_get((BN_CTX *)pBVar1);
          a_00 = BN_CTX_get((BN_CTX *)pBVar1);
          r = BN_CTX_get((BN_CTX *)pBVar1);
          r_00 = BN_CTX_get((BN_CTX *)pBVar1);
          if (r_00 == (BIGNUM *)0x0) {
            iVar3 = 3;
            pBVar6 = (BIGNUM *)0x0;
          }
          else {
            local_30 = (BIGNUM *)a->d;
            local_48 = *(BIGNUM **)(param_3 + 8);
            if (*(BIGNUM **)(param_3 + 8) != (BIGNUM *)0x0) {
              local_48 = (BIGNUM *)0x0;
              do {
                if ((*(int *)(param_3 + 0xc) == 0) || (*(int *)(param_3 + 0x10) == 0)) break;
                pBVar2 = BN_new();
                a_01 = BN_new();
                a_02 = BN_new();
                if (a_02 == (BIGNUM *)0x0 || (pBVar2 == (BIGNUM *)0x0 || a_01 == (BIGNUM *)0x0)) {
                  ERR_put_error(10,0x6b,3,"crypto/dsa/dsa_ossl.c",0x10f);
                  BN_CTX_free((BN_CTX *)0x0);
LAB_000b000e:
                  BN_clear_free(pBVar2);
                  BN_clear_free(a_01);
                  BN_clear_free(a_02);
                  iVar3 = 3;
                  pBVar6 = local_48;
                  goto LAB_000aff8e;
                }
                iVar3 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
                iVar4 = BN_set_bit(pBVar2,iVar3);
                if (((iVar4 == 0) || (iVar4 = BN_set_bit(a_01,iVar3), iVar4 == 0)) ||
                   (iVar4 = BN_set_bit(a_02,iVar3), iVar4 == 0)) {
LAB_000aff72:
                  ERR_put_error(10,0x6b,3,"crypto/dsa/dsa_ossl.c",0x10f);
                  goto LAB_000b000e;
                }
                if (param_1 == (uchar *)0x0) {
                  do {
                    iVar4 = BN_priv_rand_range(pBVar2,*(undefined4 *)(param_3 + 0xc));
                    if (iVar4 == 0) goto LAB_000aff72;
                    iVar4 = BN_is_zero(pBVar2);
                  } while (iVar4 != 0);
                }
                else {
                  do {
                    iVar4 = BN_generate_dsa_nonce
                                      (pBVar2,*(undefined4 *)(param_3 + 0xc),
                                       *(undefined4 *)(param_3 + 0x18),param_1,param_2,pBVar1);
                    if (iVar4 == 0) goto LAB_000aff72;
                    iVar4 = BN_is_zero(pBVar2);
                  } while (iVar4 != 0);
                }
                BN_set_flags(pBVar2,4);
                if ((((*(int *)(param_3 + 0x1c) << 0x1f < 0) &&
                     (pBVar5 = BN_MONT_CTX_set_locked
                                         ((BN_MONT_CTX **)(param_3 + 0x20),*(int *)(param_3 + 0x34),
                                          *(BIGNUM **)(param_3 + 8),(BN_CTX *)pBVar1),
                     pBVar5 == (BN_MONT_CTX *)0x0)) ||
                    (iVar4 = BN_add(a_01,pBVar2,*(BIGNUM **)(param_3 + 0xc)), iVar4 == 0)) ||
                   (iVar4 = BN_add(a_02,a_01,*(BIGNUM **)(param_3 + 0xc)), iVar4 == 0))
                goto LAB_000aff72;
                iVar4 = BN_num_bits(a_01);
                pBVar6 = a_01;
                if (iVar4 <= iVar3) {
                  pBVar6 = a_02;
                }
                pBVar6 = BN_copy(pBVar2,pBVar6);
                if (pBVar6 == (BIGNUM *)0x0) goto LAB_000aff72;
                pcVar7 = *(code **)(*(int *)(param_3 + 0x2c) + 0x14);
                if (pcVar7 == (code *)0x0) {
                  iVar3 = BN_mod_exp_mont(local_30,*(BIGNUM **)(param_3 + 0x10),pBVar2,
                                          *(BIGNUM **)(param_3 + 8),(BN_CTX *)pBVar1,
                                          *(BN_MONT_CTX **)(param_3 + 0x20));
                  if (iVar3 != 0) goto LAB_000b00b6;
                  goto LAB_000aff72;
                }
                iVar3 = (*pcVar7)(param_3,local_30,*(undefined4 *)(param_3 + 0x10),pBVar2,
                                  *(undefined4 *)(param_3 + 8),pBVar1,
                                  *(undefined4 *)(param_3 + 0x20));
                if (iVar3 == 0) goto LAB_000aff72;
LAB_000b00b6:
                iVar3 = BN_div((BIGNUM *)0x0,local_30,local_30,*(BIGNUM **)(param_3 + 0xc),
                               (BN_CTX *)pBVar1);
                if ((iVar3 == 0) ||
                   (pBVar6 = BN_mod_inverse((BIGNUM *)0x0,pBVar2,*(BIGNUM **)(param_3 + 0xc),
                                            (BN_CTX *)pBVar1), pBVar6 == (BIGNUM *)0x0))
                goto LAB_000aff72;
                BN_clear_free(local_48);
                BN_clear_free(pBVar2);
                BN_clear_free(a_01);
                BN_clear_free(a_02);
                iVar4 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
                iVar3 = iVar4 + 7;
                if (iVar4 + 7 < 0) {
                  iVar3 = iVar4 + 0xe;
                }
                if (iVar3 >> 3 < param_2) {
                  iVar3 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
                  param_2 = iVar3 + 7;
                  if (iVar3 + 7 < 0) {
                    param_2 = iVar3 + 0xe;
                  }
                  param_2 = param_2 >> 3;
                }
                pBVar2 = BN_bin2bn(param_1,param_2,ret);
                if (pBVar2 == (BIGNUM *)0x0) {
LAB_000b013e:
                  iVar3 = 3;
                  goto LAB_000aff8e;
                }
                do {
                  iVar3 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
                  iVar3 = BN_priv_rand(a_00,iVar3 + -1,0xffffffff,0);
                  if (iVar3 == 0) goto LAB_000b013e;
                  iVar3 = BN_is_zero(a_00);
                } while (iVar3 != 0);
                BN_set_flags(a_00,4);
                BN_set_flags(r,4);
                BN_set_flags(r_00,4);
                iVar3 = BN_mod_mul(r_00,a_00,*(BIGNUM **)(param_3 + 0x18),
                                   *(BIGNUM **)(param_3 + 0xc),(BN_CTX *)pBVar1);
                if (((iVar3 == 0) ||
                    (iVar3 = BN_mod_mul(r_00,r_00,(BIGNUM *)a->d,*(BIGNUM **)(param_3 + 0xc),
                                        (BN_CTX *)pBVar1), iVar3 == 0)) ||
                   (((iVar3 = BN_mod_mul(r,a_00,ret,*(BIGNUM **)(param_3 + 0xc),(BN_CTX *)pBVar1),
                     iVar3 == 0 ||
                     (((iVar3 = BN_mod_add_quick((BIGNUM *)a->top,r_00,r,*(BIGNUM **)(param_3 + 0xc)
                                                ), iVar3 == 0 ||
                       (iVar3 = BN_mod_mul((BIGNUM *)a->top,(BIGNUM *)a->top,pBVar6,
                                           *(BIGNUM **)(param_3 + 0xc),(BN_CTX *)pBVar1), iVar3 == 0
                       )) || (pBVar2 = BN_mod_inverse(a_00,a_00,*(BIGNUM **)(param_3 + 0xc),
                                                      (BN_CTX *)pBVar1), pBVar2 == (BIGNUM *)0x0))))
                    || (iVar3 = BN_mod_mul((BIGNUM *)a->top,(BIGNUM *)a->top,a_00,
                                           *(BIGNUM **)(param_3 + 0xc),(BN_CTX *)pBVar1), iVar3 == 0
                       )))) goto LAB_000b013e;
                iVar3 = BN_is_zero((BIGNUM *)a->d);
                if ((iVar3 == 0) && (iVar3 = BN_is_zero((BIGNUM *)a->top), iVar3 == 0))
                goto LAB_000affa6;
                local_30 = (BIGNUM *)a->d;
                local_48 = pBVar6;
              } while (*(int *)(param_3 + 8) != 0);
            }
            ERR_put_error(10,0x6b,0x65,"crypto/dsa/dsa_ossl.c",0xba);
            iVar3 = 3;
            pBVar6 = local_48;
          }
        }
      }
    }
  }
LAB_000aff8e:
  ERR_put_error(10,0x70,iVar3,"crypto/dsa/dsa_ossl.c",0xa0);
  DSA_SIG_free((DSA_SIG *)a);
  a = (BIGNUM *)0x0;
LAB_000affa6:
  BN_CTX_free((BN_CTX *)pBVar1);
  BN_clear_free(pBVar6);
  return a;
}
