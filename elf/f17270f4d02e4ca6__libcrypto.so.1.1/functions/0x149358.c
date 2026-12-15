// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC_KEY_get0_group、EVP_MD_CTX_new、BN_CTX_new、ERR_put_error、BN_CTX_get，使用字符串 "crypto/sm2/sm2_sign.c"，并访问全局量 LAB_001494c8，根据条件分支处理。
// 名称：FUN_00149358
// 地址：0x149358
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_00149358(uchar *param_1,EVP_MD *param_2,void *param_3,uint param_4,EC_KEY *param_5)

{
  EC_GROUP *group;
  EVP_MD_CTX *ctx;
  BN_CTX *ctx_00;
  BIGNUM *a;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  EC_POINT *pEVar9;
  void *d;
  size_t cnt;
  void *pvVar10;
  undefined1 local_29 [5];

  d = (void *)0x0;
  group = EC_KEY_get0_group(param_5);
  local_29[0] = 0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  ctx_00 = BN_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0 || ctx_00 == (BN_CTX *)0x0) {
    iVar7 = 0x2e;
    iVar8 = 0x41;
LAB_001494c8:
    ERR_put_error(0x35,0x71,iVar8,"crypto/sm2/sm2_sign.c",iVar7);
    pvVar10 = d;
  }
  else {
    a = BN_CTX_get(ctx_00);
    pBVar1 = BN_CTX_get(ctx_00);
    pBVar2 = BN_CTX_get(ctx_00);
    pBVar3 = BN_CTX_get(ctx_00);
    pBVar4 = BN_CTX_get(ctx_00);
    pBVar5 = BN_CTX_get(ctx_00);
    pBVar6 = BN_CTX_get(ctx_00);
    if (pBVar6 == (BIGNUM *)0x0) {
      ERR_put_error(0x35,0x71,0x41,"crypto/sm2/sm2_sign.c",0x3b);
      d = (void *)0x0;
      pvVar10 = (void *)0x0;
      goto LAB_001494d4;
    }
    iVar7 = EVP_DigestInit(ctx,param_2);
    if (iVar7 == 0) {
      iVar7 = 0x40;
    }
    else {
      if (0x1ffe < param_4) {
        iVar7 = 0x48;
        iVar8 = 0x6f;
        d = (void *)0x0;
        goto LAB_001494c8;
      }
      local_29[0] = (undefined1)((param_4 & 0x1fff) >> 5);
      iVar7 = EVP_DigestUpdate(ctx,local_29,1);
      if (iVar7 == 0) {
        iVar7 = 0x50;
      }
      else {
        local_29[0] = (char)(param_4 << 3);
        iVar7 = EVP_DigestUpdate(ctx,local_29,1);
        if (iVar7 == 0) {
          iVar7 = 0x55;
        }
        else {
          if ((param_4 == 0) || (iVar7 = EVP_DigestUpdate(ctx,param_3,param_4), iVar7 != 0)) {
            iVar7 = EC_GROUP_get_curve(group,a,pBVar1,pBVar2,ctx_00);
            if (iVar7 == 0) {
              ERR_put_error(0x35,0x71,0x10,"crypto/sm2/sm2_sign.c",0x5f);
              d = (void *)0x0;
              pvVar10 = (void *)0x0;
              goto LAB_001494d4;
            }
            iVar8 = BN_num_bits(a);
            iVar7 = iVar8 + 7;
            if (iVar8 + 7 < 0) {
              iVar7 = iVar8 + 0xe;
            }
            cnt = iVar7 >> 3;
            d = (void *)CRYPTO_zalloc(cnt,"crypto/sm2/sm2_sign.c",100);
            if (d != (void *)0x0) {
              iVar7 = BN_bn2binpad(pBVar1,d,cnt);
              if ((((-1 < iVar7) && (iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0)) &&
                  (iVar7 = BN_bn2binpad(pBVar2,d,cnt), -1 < iVar7)) &&
                 (iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0)) {
                pEVar9 = EC_GROUP_get0_generator(group);
                iVar7 = EC_POINT_get_affine_coordinates(group,pEVar9,pBVar3,pBVar4,ctx_00);
                if (((iVar7 != 0) && (iVar7 = BN_bn2binpad(pBVar3,d,cnt), -1 < iVar7)) &&
                   ((iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0 &&
                    ((iVar7 = BN_bn2binpad(pBVar4,d,cnt), -1 < iVar7 &&
                     (iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0)))))) {
                  pEVar9 = EC_KEY_get0_public_key(param_5);
                  iVar7 = EC_POINT_get_affine_coordinates(group,pEVar9,pBVar5,pBVar6,ctx_00);
                  if ((iVar7 != 0) &&
                     ((((iVar7 = BN_bn2binpad(pBVar5,d,cnt), -1 < iVar7 &&
                        (iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0)) &&
                       (iVar7 = BN_bn2binpad(pBVar6,d,cnt), -1 < iVar7)) &&
                      ((iVar7 = EVP_DigestUpdate(ctx,d,cnt), iVar7 != 0 &&
                       (iVar7 = EVP_DigestFinal(ctx,param_1,(uint *)0x0), iVar7 != 0)))))) {
                    pvVar10 = (void *)0x1;
                    goto LAB_001494d4;
                  }
                }
              }
              ERR_put_error(0x35,0x71,0x44,"crypto/sm2/sm2_sign.c",0x7d);
              pvVar10 = (void *)0x0;
              goto LAB_001494d4;
            }
            iVar7 = 0x66;
            iVar8 = 0x41;
            goto LAB_001494c8;
          }
          iVar7 = 0x5a;
        }
      }
    }
    d = (void *)0x0;
    ERR_put_error(0x35,0x71,6,"crypto/sm2/sm2_sign.c",iVar7);
    pvVar10 = d;
  }
LAB_001494d4:
  CRYPTO_free(d);
  BN_CTX_free(ctx_00);
  EVP_MD_CTX_free(ctx);
  return pvVar10;
}
