// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EC_KEY_get0_group、EC_GROUP_get0_order、EC_KEY_get0_public_key、EVP_MD_size，使用字符串 "crypto/sm2/sm2_crypt.c"，并访问全局量 LAB_00148078，根据条件分支处理。
// 名称：FUN_00147edc
// 地址：0x147edc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_CTX * FUN_00147edc(EC_KEY *param_1,EVP_MD *param_2,uint *param_3,uint param_4,void *param_5,
                     size_t *param_6)

{
  uint uVar1;
  EVP_MD_CTX *ctx;
  EC_GROUP *group;
  undefined4 uVar2;
  EC_POINT *q;
  int iVar3;
  size_t sVar4;
  EC_POINT *r;
  EC_POINT *r_00;
  BN_CTX *ctx_00;
  BIGNUM *n;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BN_CTX *md;
  int iVar9;
  BN_CTX *data;
  uint uVar10;
  ASN1_OCTET_STRING *pAVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  uint uVar15;
  BN_CTX *pBVar16;
  bool bVar17;
  bool bVar18;
  BN_CTX *local_74;
  BIGNUM *local_38;
  BIGNUM *local_34;
  ASN1_STRING *local_30;
  ASN1_STRING *pAStack_2c;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  group = EC_KEY_get0_group(param_1);
  uVar2 = EC_GROUP_get0_order();
  q = EC_KEY_get0_public_key(param_1);
  iVar3 = EVP_MD_size(param_2);
  local_30 = (ASN1_STRING *)0x0;
  pAStack_2c = (ASN1_STRING *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0 || iVar3 < 1) {
    ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",0x8c);
  }
  else {
    sVar4 = FUN_00147d28(group);
    if (sVar4 != 0) {
      r = EC_POINT_new(group);
      r_00 = EC_POINT_new(group);
      ctx_00 = BN_CTX_new();
      if (ctx_00 == (BN_CTX *)0x0 || (r == (EC_POINT *)0x0 || r_00 == (EC_POINT *)0x0)) {
        ERR_put_error(0x35,0x67,0x41,"crypto/sm2/sm2_crypt.c",0x9a);
        local_74 = (BN_CTX *)0x0;
        md = (BN_CTX *)0x0;
        pBVar16 = (BN_CTX *)0x0;
        data = (BN_CTX *)0x0;
      }
      else {
        BN_CTX_start(ctx_00);
        n = BN_CTX_get(ctx_00);
        pBVar5 = BN_CTX_get(ctx_00);
        pBVar6 = BN_CTX_get(ctx_00);
        pBVar7 = BN_CTX_get(ctx_00);
        pBVar8 = BN_CTX_get(ctx_00);
        if (pBVar8 == (BIGNUM *)0x0) {
          ERR_put_error(0x35,0x67,3,"crypto/sm2/sm2_crypt.c",0xa6);
          local_74 = (BN_CTX *)0x0;
          md = (BN_CTX *)0x0;
          pBVar16 = (BN_CTX *)0x0;
          data = (BN_CTX *)0x0;
        }
        else {
          local_74 = (BN_CTX *)CRYPTO_zalloc(sVar4 << 1,"crypto/sm2/sm2_crypt.c",0xaa);
          md = (BN_CTX *)CRYPTO_zalloc(iVar3,"crypto/sm2/sm2_crypt.c",0xab);
          if (local_74 == (BN_CTX *)0x0 || md == (BN_CTX *)0x0) {
            ERR_put_error(0x35,0x67,0x41,"crypto/sm2/sm2_crypt.c",0xae);
            pBVar16 = (BN_CTX *)0x0;
            data = (BN_CTX *)0x0;
          }
          else {
            memset(param_5,0,*param_6);
            iVar9 = BN_priv_rand_range(n,uVar2);
            if (iVar9 == 0) {
              ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",0xb5);
              pBVar16 = (BN_CTX *)0x0;
              data = (BN_CTX *)0x0;
            }
            else {
              iVar9 = EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx_00);
              if ((((iVar9 == 0) ||
                   (iVar9 = EC_POINT_get_affine_coordinates(group,r,pBVar5,pBVar7,ctx_00),
                   iVar9 == 0)) ||
                  (iVar9 = EC_POINT_mul(group,r_00,(BIGNUM *)0x0,q,n,ctx_00), iVar9 == 0)) ||
                 (iVar9 = EC_POINT_get_affine_coordinates(group,r_00,pBVar6,pBVar8,ctx_00),
                 iVar9 == 0)) {
                iVar9 = 0xbd;
                iVar3 = 0x10;
              }
              else {
                iVar9 = BN_bn2binpad(pBVar6,local_74,sVar4);
                if (-1 < iVar9) {
                  iVar9 = BN_bn2binpad(pBVar8,local_74 + sVar4);
                  if (-1 < iVar9) {
                    data = (BN_CTX *)CRYPTO_zalloc(param_4,"crypto/sm2/sm2_crypt.c",199);
                    if (data == (BN_CTX *)0x0) {
                      ERR_put_error(0x35,0x67,0x41,"crypto/sm2/sm2_crypt.c",0xc9);
                      pBVar16 = (BN_CTX *)0x0;
                    }
                    else {
                      iVar9 = ECDH_KDF_X9_62(data,param_4,local_74,sVar4 << 1,0,0,param_2);
                      if (iVar9 == 0) {
                        ERR_put_error(0x35,0x67,6,"crypto/sm2/sm2_crypt.c",0xd0);
                        pBVar16 = (BN_CTX *)0x0;
                      }
                      else {
                        if (param_4 != 0) {
                          uVar10 = param_4 - 1;
                          pBVar16 = data + (0xf - (int)param_3);
                          bVar18 = (BN_CTX *)0x1d < pBVar16;
                          bVar17 = pBVar16 == (BN_CTX *)0x1e;
                          if ((BN_CTX *)0x1e < pBVar16) {
                            bVar18 = 0xd < uVar10;
                            bVar17 = uVar10 == 0xe;
                          }
                          if (!bVar18 || bVar17) {
                            pBVar16 = data + -1;
                            pbVar13 = (byte *)((int)param_3 + -1);
                            do {
                              pBVar16 = pBVar16 + 1;
                              pbVar13 = pbVar13 + 1;
                              *pBVar16 = (BN_CTX)(*pbVar13 ^ (byte)*pBVar16);
                            } while (pBVar16 != data + uVar10);
                          }
                          else {
                            puVar14 = param_3;
                            pBVar16 = data;
                            do {
                              uVar10 = *puVar14;
                              uVar15 = puVar14[1];
                              uVar12 = puVar14[2];
                              uVar1 = puVar14[3];
                              puVar14 = puVar14 + 4;
                              *(uint *)pBVar16 = *(uint *)pBVar16 ^ uVar10;
                              *(uint *)(pBVar16 + 4) = *(uint *)(pBVar16 + 4) ^ uVar15;
                              *(uint *)(pBVar16 + 8) = *(uint *)(pBVar16 + 8) ^ uVar12;
                              *(uint *)(pBVar16 + 0xc) = *(uint *)(pBVar16 + 0xc) ^ uVar1;
                              pBVar16 = pBVar16 + 0x10;
                            } while (pBVar16 != data + (param_4 & 0xfffffff0));
                            uVar10 = param_4 & 0xfffffff0;
                            if ((param_4 & 0xf) != 0) {
                              uVar15 = uVar10 + 1;
                              data[uVar10] = (BN_CTX)(*(byte *)((int)param_3 + uVar10) ^
                                                     (byte)data[uVar10]);
                              if (param_4 != uVar15) {
                                uVar12 = uVar10 + 2;
                                data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 + uVar15) ^
                                                       (byte)data[uVar15]);
                                if (param_4 != uVar12) {
                                  uVar15 = uVar10 + 3;
                                  data[uVar12] = (BN_CTX)(*(byte *)((int)param_3 + uVar12) ^
                                                         (byte)data[uVar12]);
                                  if (param_4 != uVar15) {
                                    uVar12 = uVar10 + 4;
                                    data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 + uVar15) ^
                                                           (byte)data[uVar15]);
                                    if (param_4 != uVar12) {
                                      uVar15 = uVar10 + 5;
                                      data[uVar12] = (BN_CTX)(*(byte *)((int)param_3 + uVar12) ^
                                                             (byte)data[uVar12]);
                                      if (param_4 != uVar15) {
                                        uVar12 = uVar10 + 6;
                                        data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 + uVar15) ^
                                                               (byte)data[uVar15]);
                                        if (param_4 != uVar12) {
                                          uVar15 = uVar10 + 7;
                                          data[uVar12] = (BN_CTX)(*(byte *)((int)param_3 + uVar12) ^
                                                                 (byte)data[uVar12]);
                                          if (param_4 != uVar15) {
                                            uVar12 = uVar10 + 8;
                                            data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 + uVar15)
                                                                   ^ (byte)data[uVar15]);
                                            if (param_4 != uVar12) {
                                              uVar15 = uVar10 + 9;
                                              data[uVar12] = (BN_CTX)(*(byte *)((int)param_3 +
                                                                               uVar12) ^
                                                                     (byte)data[uVar12]);
                                              if (param_4 != uVar15) {
                                                uVar12 = uVar10 + 10;
                                                data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 +
                                                                                 uVar15) ^
                                                                       (byte)data[uVar15]);
                                                if (param_4 != uVar12) {
                                                  uVar15 = uVar10 + 0xb;
                                                  data[uVar12] = (BN_CTX)(*(byte *)((int)param_3 +
                                                                                   uVar12) ^
                                                                         (byte)data[uVar12]);
                                                  if (param_4 != uVar15) {
                                                    uVar12 = uVar10 + 0xc;
                                                    data[uVar15] = (BN_CTX)(*(byte *)((int)param_3 +
                                                                                     uVar15) ^
                                                                           (byte)data[uVar15]);
                                                    if (param_4 != uVar12) {
                                                      uVar15 = uVar10 + 0xd;
                                                      data[uVar12] = (BN_CTX)(*(byte *)((int)param_3
                                                                                       + uVar12) ^
                                                                             (byte)data[uVar12]);
                                                      if (param_4 != uVar15) {
                                                        uVar10 = uVar10 + 0xe;
                                                        data[uVar15] = (BN_CTX)(*(byte *)((int)
                                                  param_3 + uVar15) ^ (byte)data[uVar15]);
                                                  if (param_4 != uVar10) {
                                                    data[uVar10] = (BN_CTX)(*(byte *)((int)param_3 +
                                                                                     uVar10) ^
                                                                           (byte)data[uVar10]);
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        iVar9 = EVP_DigestInit(ctx,param_2);
                        if (((iVar9 == 0) ||
                            (iVar9 = EVP_DigestUpdate(ctx,local_74,sVar4), iVar9 == 0)) ||
                           ((iVar9 = EVP_DigestUpdate(ctx,param_3,param_4), iVar9 == 0 ||
                            ((iVar9 = EVP_DigestUpdate(ctx,local_74 + sVar4,sVar4), iVar9 == 0 ||
                             (iVar9 = EVP_DigestFinal(ctx,(uchar *)md,(uint *)0x0), iVar9 == 0))))))
                        {
                          ERR_put_error(0x35,0x67,6,"crypto/sm2/sm2_crypt.c",0xdc);
                          pBVar16 = (BN_CTX *)0x0;
                        }
                        else {
                          local_38 = pBVar5;
                          local_34 = pBVar7;
                          pAVar11 = ASN1_OCTET_STRING_new();
                          _local_30 = CONCAT44(pAStack_2c,pAVar11);
                          pAVar11 = ASN1_OCTET_STRING_new();
                          pAStack_2c = pAVar11;
                          if ((local_30 == (ASN1_STRING *)0x0) ||
                             (pAVar11 == (ASN1_OCTET_STRING *)0x0)) {
                            ERR_put_error(0x35,0x67,0x41,"crypto/sm2/sm2_crypt.c",0xe6);
                            pBVar16 = (BN_CTX *)0x0;
                          }
                          else {
                            iVar3 = ASN1_OCTET_STRING_set(local_30,md,iVar3);
                            if ((iVar3 == 0) ||
                               (iVar3 = ASN1_OCTET_STRING_set(pAStack_2c,data,param_4), iVar3 == 0))
                            {
                              iVar3 = 0xeb;
                            }
                            else {
                              sVar4 = FUN_00147db0(&local_38,&param_5);
                              if (-1 < (int)sVar4) {
                                *param_6 = sVar4;
                                pBVar16 = (BN_CTX *)0x1;
                                goto LAB_00148078;
                              }
                              iVar3 = 0xf2;
                            }
                            ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",iVar3);
                            pBVar16 = (BN_CTX *)0x0;
                          }
                        }
                      }
                    }
                    goto LAB_00148078;
                  }
                }
                iVar9 = 0xc3;
                iVar3 = 0x44;
              }
              ERR_put_error(0x35,0x67,iVar3,"crypto/sm2/sm2_crypt.c",iVar9);
              pBVar16 = (BN_CTX *)0x0;
              data = (BN_CTX *)0x0;
            }
          }
        }
      }
      goto LAB_00148078;
    }
    ERR_put_error(0x35,0x67,0x44,"crypto/sm2/sm2_crypt.c",0x92);
  }
  local_74 = (BN_CTX *)0x0;
  md = local_74;
  ctx_00 = local_74;
  pBVar16 = local_74;
  data = local_74;
  r_00 = (EC_POINT *)local_74;
  r = (EC_POINT *)local_74;
LAB_00148078:
  ASN1_OCTET_STRING_free(pAStack_2c);
  ASN1_OCTET_STRING_free(local_30);
  CRYPTO_free(data);
  CRYPTO_free(local_74);
  CRYPTO_free(md);
  EVP_MD_CTX_free(ctx);
  BN_CTX_free(ctx_00);
  EC_POINT_free(r);
  EC_POINT_free(r_00);
  return pBVar16;
}
