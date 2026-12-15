// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、BN_init、BN_CTX_new、BN_new、BN_num_bits，使用字符串 "dsa_ossl.c"，并访问全局量 LAB_001cc53e，根据条件分支处理。
// 名称：FUN_001cc4f0
// 地址：0x1cc4f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cc4f0(int param_1,BN_CTX *param_2,undefined4 *param_3,undefined4 *param_4)

{
  BIGNUM *r;
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BN_MONT_CTX *pBVar4;
  uint uVar5;
  code *pcVar6;
  BIGNUM *a;
  undefined4 uVar7;
  BN_CTX *local_98;
  BIGNUM BStack_8c;
  BIGNUM BStack_78;
  BIGNUM BStack_64;
  BIGNUM BStack_50;
  BIGNUM BStack_3c;

  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    ERR_put_error(10,0x6b,0x65,"dsa_ossl.c",0x109);
    return 0;
  }
  BN_init(&BStack_8c);
  BN_init(&BStack_78);
  BN_init(&BStack_64);
  BN_init(&BStack_50);
  if (param_2 == (BN_CTX *)0x0) {
    local_98 = BN_CTX_new();
    if (local_98 != (BN_CTX *)0x0) goto LAB_001cc53e;
  }
  else {
    local_98 = param_2;
LAB_001cc53e:
    r = BN_new();
    if (r != (BIGNUM *)0x0) {
      iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x10));
      iVar1 = iVar1 + 0x40;
      iVar2 = BN_set_bit(&BStack_8c,iVar1);
      if (((iVar2 != 0) && (iVar2 = BN_set_bit(&BStack_64,iVar1), iVar2 != 0)) &&
         (iVar2 = BN_set_bit(&BStack_50,iVar1), iVar2 != 0)) {
        do {
          iVar2 = BN_rand_range(&BStack_8c,*(BIGNUM **)(param_1 + 0x10));
          if (iVar2 == 0) goto LAB_001cc560;
        } while (BStack_8c.top == 0);
        uVar5 = *(uint *)(param_1 + 0x28) & 1;
        pBVar3 = &BStack_8c;
        if ((int)(*(uint *)(param_1 + 0x28) << 0x1e) < 0) {
          if (uVar5 != 0) goto LAB_001cc702;
LAB_001cc67c:
          pcVar6 = *(code **)(*(int *)(param_1 + 0x3c) + 0x14);
          if (pcVar6 == (code *)0x0) {
            iVar1 = BN_mod_exp_mont(r,*(BIGNUM **)(param_1 + 0x14),pBVar3,
                                    *(BIGNUM **)(param_1 + 0xc),local_98,
                                    *(BN_MONT_CTX **)(param_1 + 0x2c));
          }
          else {
            iVar1 = (*pcVar6)(param_1,r,*(BIGNUM **)(param_1 + 0x14),pBVar3,
                              *(BIGNUM **)(param_1 + 0xc),local_98,*(BN_MONT_CTX **)(param_1 + 0x2c)
                             );
          }
          if ((iVar1 != 0) &&
             (iVar1 = BN_div((BIGNUM *)0x0,r,r,*(BIGNUM **)(param_1 + 0x10),local_98), iVar1 != 0))
          {
            a = *(BIGNUM **)(param_1 + 0x10);
            pBVar3 = BN_new();
            if (pBVar3 != (BIGNUM *)0x0) {
              BN_init(&BStack_3c);
              iVar1 = BN_set_word(pBVar3,2);
              if (((iVar1 != 0) && (iVar1 = BN_sub(&BStack_3c,a,pBVar3), iVar1 != 0)) &&
                 (iVar1 = BN_mod_exp_mont(pBVar3,&BStack_8c,&BStack_3c,a,local_98,(BN_MONT_CTX *)0x0
                                         ), iVar1 != 0)) {
                BN_free(&BStack_3c);
                if ((BIGNUM *)*param_3 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_3);
                }
                *param_3 = pBVar3;
                if ((BIGNUM *)*param_4 != (BIGNUM *)0x0) {
                  BN_clear_free((BIGNUM *)*param_4);
                }
                uVar7 = 1;
                *param_4 = r;
                goto LAB_001cc57c;
              }
              BN_free(pBVar3);
              BN_free(&BStack_3c);
            }
          }
        }
        else {
          BStack_8c.flags = BStack_8c.flags | 4;
          BStack_64.flags = BStack_64.flags | 4;
          if (uVar5 != 0) {
LAB_001cc702:
            pBVar4 = BN_MONT_CTX_set_locked
                               ((BN_MONT_CTX **)(param_1 + 0x2c),8,*(BIGNUM **)(param_1 + 0xc),
                                local_98);
            if (pBVar4 == (BN_MONT_CTX *)0x0) goto LAB_001cc560;
            if (*(int *)(param_1 + 0x28) << 0x1e < 0) goto LAB_001cc67c;
          }
          iVar2 = BN_add(&BStack_64,&BStack_8c,*(BIGNUM **)(param_1 + 0x10));
          if ((iVar2 != 0) &&
             (iVar2 = BN_add(&BStack_50,&BStack_64,*(BIGNUM **)(param_1 + 0x10)), iVar2 != 0)) {
            iVar2 = BN_num_bits(&BStack_64);
            pBVar3 = &BStack_64;
            if (iVar2 <= iVar1) {
              pBVar3 = &BStack_50;
            }
            pBVar3 = BN_copy(&BStack_78,pBVar3);
            if (pBVar3 != (BIGNUM *)0x0) {
              BStack_78.flags = BStack_78.flags | 4;
              pBVar3 = &BStack_78;
              goto LAB_001cc67c;
            }
          }
        }
      }
LAB_001cc560:
      uVar7 = 0;
      ERR_put_error(10,0x6b,3,"dsa_ossl.c",0x160);
      BN_clear_free(r);
      goto LAB_001cc57c;
    }
  }
  uVar7 = 0;
  ERR_put_error(10,0x6b,3,"dsa_ossl.c",0x160);
LAB_001cc57c:
  if (param_2 == (BN_CTX *)0x0) {
    BN_CTX_free(local_98);
  }
  BN_clear_free(&BStack_8c);
  BN_clear_free(&BStack_78);
  BN_clear_free(&BStack_64);
  BN_clear_free(&BStack_50);
  return uVar7;
}
