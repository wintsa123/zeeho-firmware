// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、EC_KEY_get0_private_key、ERR_put_error、EC_KEY_can_sign、ECDSA_SIG_new，使用字符串 "crypto/ec/ecdsa_ossl.c"，并访问全局量 LAB_000ccce8，根据条件分支处理。
// 名称：FUN_000ccb54
// 地址：0xccb54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ECDSA_SIG * FUN_000ccb54(uchar *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,EC_KEY *param_5)

{
  EC_GROUP *pEVar1;
  BIGNUM *pBVar2;
  int iVar3;
  ECDSA_SIG *sig;
  BIGNUM *pBVar4;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *a;
  uint uVar5;
  BIGNUM *pBVar6;
  EC_GROUP *group;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  int iVar7;
  BIGNUM *pBVar8;
  int local_64;
  BIGNUM *local_54;
  EC_POINT *local_40;

  pEVar1 = EC_KEY_get0_group(param_5);
  pBVar2 = EC_KEY_get0_private_key(param_5);
  if (pEVar1 == (EC_GROUP *)0x0 || pBVar2 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xf9,0x43,"crypto/ec/ecdsa_ossl.c",0xa6);
    return (ECDSA_SIG *)0x0;
  }
  iVar3 = EC_KEY_can_sign(param_5);
  if (iVar3 == 0) {
    ERR_put_error(0x10,0xf9,0x9f,"crypto/ec/ecdsa_ossl.c",0xab);
    return (ECDSA_SIG *)0x0;
  }
  sig = ECDSA_SIG_new();
  if (sig == (ECDSA_SIG *)0x0) {
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xb1);
    return (ECDSA_SIG *)0x0;
  }
  pBVar4 = BN_new();
  sig->r = pBVar4;
  pBVar4 = BN_new();
  sig->s = pBVar4;
  if (pBVar4 == (BIGNUM *)0x0 || sig->r == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xb7);
    ctx = (BN_CTX *)0x0;
    ret = (BIGNUM *)0x0;
    local_54 = (BIGNUM *)0x0;
    goto LAB_000ccce8;
  }
  ctx = BN_CTX_new();
  if ((ctx == (BN_CTX *)0x0) || (ret = BN_new(), ret == (BIGNUM *)0x0)) {
    local_54 = (BIGNUM *)0x0;
    ret = (BIGNUM *)0x0;
    ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xbe);
    goto LAB_000ccce8;
  }
  a = (BIGNUM *)EC_GROUP_get0_order(pEVar1);
  uVar5 = BN_num_bits(a);
  if ((int)uVar5 < param_2 * 8) {
    local_64 = uVar5 + 0xe;
    if (-1 < (int)(uVar5 + 7)) {
      local_64 = uVar5 + 7;
    }
    local_64 = local_64 >> 3;
    pBVar6 = BN_bin2bn(param_1,local_64,ret);
    if (pBVar6 == (BIGNUM *)0x0) goto LAB_000ccf56;
    if ((local_64 * 8 <= (int)uVar5) || (iVar3 = BN_rshift(ret,ret,8 - (uVar5 & 7)), iVar3 != 0))
    goto LAB_000ccbfc;
    iVar3 = 0xcf;
  }
  else {
    pBVar6 = BN_bin2bn(param_1,param_2,ret);
    local_64 = param_2;
    if (pBVar6 != (BIGNUM *)0x0) {
LAB_000ccbfc:
      local_54 = (BIGNUM *)0x0;
      do {
        if (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0) {
          if ((param_5 == (EC_KEY *)0x0) ||
             (group = EC_KEY_get0_group(param_5), group == (EC_GROUP *)0x0)) {
            ERR_put_error(0x10,0xf8,0x43,"crypto/ec/ecdsa_ossl.c",0x2e);
          }
          else {
            iVar3 = EC_KEY_can_sign(param_5);
            if (iVar3 == 0) {
              ERR_put_error(0x10,0xf8,0x9f,"crypto/ec/ecdsa_ossl.c",0x33);
            }
            else {
              pBVar6 = BN_new();
              a_00 = BN_new();
              a_01 = BN_new();
              if ((a_00 == (BIGNUM *)0x0 || pBVar6 == (BIGNUM *)0x0) || (a_01 == (BIGNUM *)0x0)) {
                ERR_put_error(0x10,0xf8,0x41,"crypto/ec/ecdsa_ossl.c",0x42);
                local_40 = (EC_POINT *)0x0;
              }
              else {
                local_40 = EC_POINT_new(group);
                if (local_40 == (EC_POINT *)0x0) {
                  ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x46);
                }
                else {
                  a_02 = (BIGNUM *)EC_GROUP_get0_order(group);
                  iVar3 = BN_num_bits(a_02);
                  iVar7 = BN_set_bit(pBVar6,iVar3);
                  if (((iVar7 != 0) && (iVar7 = BN_set_bit(a_00,iVar3), iVar7 != 0)) &&
                     (iVar3 = BN_set_bit(a_01,iVar3), iVar3 != 0)) {
                    do {
                      if (param_1 != (uchar *)0x0) {
LAB_000cceca:
                        pBVar8 = EC_KEY_get0_private_key(param_5);
                        iVar3 = BN_generate_dsa_nonce(pBVar6,a_02,pBVar8,param_1,local_64,ctx);
                        if (iVar3 != 0) goto LAB_000ccec2;
                        iVar3 = 0x59;
LAB_000ccef0:
                        ERR_put_error(0x10,0xf8,0x9e,"crypto/ec/ecdsa_ossl.c",iVar3);
                        goto LAB_000ccca6;
                      }
                      do {
                        iVar3 = BN_priv_rand_range(pBVar6,a_02);
                        if (iVar3 == 0) {
                          iVar3 = 0x5f;
                          goto LAB_000ccef0;
                        }
                        iVar3 = BN_is_zero(pBVar6);
                      } while (iVar3 != 0);
LAB_000ccf5e:
                      iVar3 = EC_POINT_mul(group,local_40,pBVar6,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
                      if (iVar3 == 0) {
                        ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x68);
                        goto LAB_000ccca6;
                      }
                      iVar3 = EC_POINT_get_affine_coordinates(group,local_40,a_01,0,ctx);
                      if (iVar3 == 0) {
                        ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x6d);
                        goto LAB_000ccca6;
                      }
                      iVar3 = BN_nnmod(a_00,a_01,a_02,ctx);
                      if (iVar3 == 0) {
                        iVar3 = 0x72;
                        goto LAB_000ccff4;
                      }
                      iVar3 = BN_is_zero(a_00);
                    } while (iVar3 != 0);
                    iVar3 = FUN_000ca5b4(group,pBVar6,pBVar6,ctx);
                    if (iVar3 != 0) {
                      BN_clear_free(sig->r);
                      BN_clear_free(local_54);
                      sig->r = a_00;
                      EC_POINT_free(local_40);
                      BN_clear_free(a_01);
                      local_54 = pBVar6;
                      goto LAB_000ccd72;
                    }
                    iVar3 = 0x79;
LAB_000ccff4:
                    ERR_put_error(0x10,0xf8,3,"crypto/ec/ecdsa_ossl.c",iVar3);
                  }
                }
              }
LAB_000ccca6:
              BN_clear_free(pBVar6);
              BN_clear_free(a_00);
              EC_POINT_free(local_40);
              BN_clear_free(a_01);
            }
          }
          ERR_put_error(0x10,0xf9,0x2a,"crypto/ec/ecdsa_ossl.c",0xd5);
          goto LAB_000ccce8;
        }
        pBVar6 = BN_copy(sig->r,param_4);
        if (pBVar6 == (BIGNUM *)0x0) {
          ERR_put_error(0x10,0xf9,0x41,"crypto/ec/ecdsa_ossl.c",0xdc);
          goto LAB_000ccce8;
        }
        pBVar6 = param_3;
LAB_000ccd72:
        iVar3 = FUN_0009190c(pBVar4,sig->r,*(undefined4 *)(pEVar1 + 0x58),ctx);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_000917c8(pBVar4,pBVar4,pBVar2,*(undefined4 *)(pEVar1 + 0x58),ctx),
           iVar3 == 0)) {
          iVar3 = 0xea;
LAB_000ccf24:
          ERR_put_error(0x10,0xf9,3,"crypto/ec/ecdsa_ossl.c",iVar3);
          goto LAB_000ccce8;
        }
        iVar3 = FUN_000910c8(pBVar4,pBVar4,ret,a);
        if (iVar3 == 0) {
          iVar3 = 0xee;
          goto LAB_000ccf24;
        }
        iVar3 = FUN_0009190c(pBVar4,pBVar4,*(undefined4 *)(pEVar1 + 0x58),ctx);
        if ((iVar3 == 0) ||
           (iVar3 = BN_mod_mul_montgomery(pBVar4,pBVar4,pBVar6,*(BN_MONT_CTX **)(pEVar1 + 0x58),ctx)
           , iVar3 == 0)) {
          iVar3 = 0xf7;
          goto LAB_000ccf24;
        }
        iVar3 = BN_is_zero(pBVar4);
        if (iVar3 == 0) goto LAB_000cccf0;
      } while (param_3 == (BIGNUM *)0x0 || param_4 == (BIGNUM *)0x0);
      ERR_put_error(0x10,0xf9,0x9d,"crypto/ec/ecdsa_ossl.c",0x101);
      goto LAB_000ccce8;
    }
LAB_000ccf56:
    iVar3 = 0xca;
  }
  ERR_put_error(0x10,0xf9,3,"crypto/ec/ecdsa_ossl.c",iVar3);
  local_54 = (BIGNUM *)0x0;
LAB_000ccce8:
  ECDSA_SIG_free(sig);
  sig = (ECDSA_SIG *)0x0;
LAB_000cccf0:
  BN_CTX_free(ctx);
  BN_clear_free(ret);
  BN_clear_free(local_54);
  return sig;
LAB_000ccec2:
  iVar3 = BN_is_zero(pBVar6);
  if (iVar3 == 0) goto LAB_000ccf5e;
  goto LAB_000cceca;
}
