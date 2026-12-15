// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、FUN_00042048、CRYPTO_free、CRYPTO_strndup、FUN_00045c14，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00045d4c，根据条件分支处理。
// 名称：FUN_00045cf8
// 地址：0x45cf8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00045cf8(int param_1,int *param_2)

{
  char cVar1;
  ushort *puVar2;
  DH *dh;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BIGNUM *a_00;
  EVP_PKEY *pEVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ushort uVar13;
  EVP_MD_CTX *ctx;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  uchar *s;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint len;
  EVP_PKEY_CTX *local_34;
  EVP_MD *local_30;
  void *local_2c [2];

  ctx = (EVP_MD_CTX *)0x0;
  iVar18 = *param_2;
  uVar19 = param_2[1];
  uVar15 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x10);
  local_34 = (EVP_PKEY_CTX *)0x0;
  EVP_PKEY_free(*(EVP_PKEY **)(*(int *)(param_1 + 0x7c) + 0x358));
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x358) = 0;
  if ((uVar15 & 0x1c8) != 0) {
    if (1 < (uint)param_2[1]) {
      uVar7 = param_2[1] - 2;
      uVar13 = *(ushort *)*param_2;
      uVar11 = (uVar13 & 0xff) << 8 | (uint)(uVar13 >> 8);
      if (uVar11 <= uVar7) {
        puVar9 = (ushort *)*param_2 + 1;
        param_2[1] = uVar7 - uVar11;
        *param_2 = (int)puVar9 + uVar11;
        if (0x80 < uVar11) {
          FUN_00042048(param_1,0x28,0x1a5,0x92,"ssl/statem/statem_clnt.c",0x7e1);
          goto LAB_00045d4c;
        }
        if (uVar11 == 0) {
          CRYPTO_free(*(void **)(*(int *)(param_1 + 0x474) + 0xd0));
          *(undefined4 *)(*(int *)(param_1 + 0x474) + 0xd0) = 0;
        }
        else {
          iVar17 = *(int *)(param_1 + 0x474);
          CRYPTO_free(*(void **)(iVar17 + 0xd0));
          iVar10 = CRYPTO_strndup(puVar9,uVar11,"ssl/statem/../packet_locl.h",0x1c4);
          *(int *)(iVar17 + 0xd0) = iVar10;
          if (iVar10 == 0) {
            FUN_00042048(param_1,0x50,0x1a5,0x44,"ssl/statem/statem_clnt.c",0x7ec);
            ctx = (EVP_MD_CTX *)0x0;
            goto LAB_00045d4c;
          }
        }
        goto LAB_00045d26;
      }
    }
    ctx = (EVP_MD_CTX *)0x0;
    FUN_00042048(param_1,0x32,0x1a5,0x9f,"ssl/statem/statem_clnt.c",0x7d5);
    goto LAB_00045d4c;
  }
LAB_00045d26:
  if ((uVar15 & 0x48) != 0) {
LAB_00045d2c:
    uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14);
LAB_00045d34:
    if ((uVar7 & 0x44) == 0 && (uVar15 & 0x1c8) == 0) {
LAB_00045d3e:
      iVar18 = FUN_00045c14(param_1);
      ctx = (EVP_MD_CTX *)0x0;
      if (iVar18 == 0) goto LAB_00045d4c;
      uVar6 = 0x979;
      uVar12 = 0x186;
    }
    else {
LAB_00045d84:
      if (param_2[1] == 0) {
        return 3;
      }
      uVar6 = 0x981;
      uVar12 = 0x99;
    }
LAB_00045d9a:
    FUN_00042048(param_1,0x32,0x16d,uVar12,"ssl/statem/statem_clnt.c",uVar6);
    ctx = (EVP_MD_CTX *)0x0;
    goto LAB_00045d4c;
  }
  pvVar8 = (void *)(uVar15 & 0x20);
  if (pvVar8 == (void *)0x0) {
    if ((uVar15 & 0x102) != 0) {
      local_2c[0] = pvVar8;
      if (1 < (uint)param_2[1]) {
        uVar11 = param_2[1] - 2;
        uVar13 = *(ushort *)*param_2;
        uVar7 = (uVar13 & 0xff) << 8 | (uint)(uVar13 >> 8);
        if (uVar7 <= uVar11) {
          uVar11 = uVar11 - uVar7;
          puVar9 = (ushort *)*param_2 + 1;
          puVar14 = (ushort *)((int)puVar9 + uVar7);
          *param_2 = (int)puVar14;
          param_2[1] = uVar11;
          if (1 < uVar11) {
            uVar16 = (*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8);
            if (uVar16 <= uVar11 - 2) {
              uVar11 = (uVar11 - 2) - uVar16;
              puVar2 = (ushort *)((int)(puVar14 + 1) + uVar16);
              *param_2 = (int)puVar2;
              param_2[1] = uVar11;
              if (1 < uVar11) {
                uVar20 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
                if (uVar20 <= uVar11 - 2) {
                  *param_2 = (int)(puVar2 + 1) + uVar20;
                  param_2[1] = (uVar11 - 2) - uVar20;
                  pEVar4 = EVP_PKEY_new();
                  dh = DH_new();
                  if (dh == (DH *)0x0 || pEVar4 == (EVP_PKEY *)0x0) {
                    a_00 = (BIGNUM *)0x0;
                    FUN_00042048(param_1,0x50,0x1a3,0x41,"ssl/statem/statem_clnt.c",0x841);
                    a = (BIGNUM *)0x0;
                    pBVar3 = (BIGNUM *)0x0;
                  }
                  else {
                    pBVar3 = BN_bin2bn((uchar *)puVar9,uVar7,(BIGNUM *)0x0);
                    a = BN_bin2bn((uchar *)(puVar14 + 1),uVar16,(BIGNUM *)0x0);
                    a_00 = BN_bin2bn((uchar *)(puVar2 + 1),uVar20,(BIGNUM *)0x0);
                    if (a_00 == (BIGNUM *)0x0 || (pBVar3 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0)) {
                      uVar6 = 0x84d;
LAB_00046474:
                      FUN_00042048(param_1,0x50,0x1a3,3,"ssl/statem/statem_clnt.c",uVar6);
                    }
                    else {
                      iVar10 = BN_is_zero();
                      if (iVar10 == 0) {
                        iVar10 = DH_set0_pqg(dh,pBVar3,0,a);
                        if (iVar10 == 0) {
                          uVar6 = 0x85a;
                          goto LAB_00046474;
                        }
                        iVar10 = DH_check_params(dh,local_2c);
                        if ((iVar10 == 0) || (local_2c[0] != (void *)0x0)) {
                          a = (BIGNUM *)0x0;
                          FUN_00042048(param_1,0x2f,0x1a3,0x66,"ssl/statem/statem_clnt.c",0x861);
                          pBVar3 = (BIGNUM *)0x0;
                        }
                        else {
                          iVar10 = DH_set0_key(dh,a_00,0);
                          if (iVar10 == 0) {
                            FUN_00042048(param_1,0x50,0x1a3,3,"ssl/statem/statem_clnt.c",0x867);
                            pBVar3 = (BIGNUM *)0x0;
                            a = (BIGNUM *)0x0;
                          }
                          else {
                            uVar6 = DH_security_bits(dh);
                            iVar10 = FUN_0002efc0(param_1,&LAB_00040006_1,uVar6,0,dh);
                            if (iVar10 == 0) {
                              FUN_00042048(param_1,0x28,0x1a3,0x18a,"ssl/statem/statem_clnt.c",0x86e
                                          );
                              pBVar3 = (BIGNUM *)0x0;
                              a_00 = (BIGNUM *)0x0;
                              a = (BIGNUM *)0x0;
                            }
                            else {
                              iVar10 = EVP_PKEY_assign(pEVar4,0x1c,dh);
                              if (iVar10 != 0) {
                                iVar10 = *(int *)(param_1 + 0x7c);
                                *(EVP_PKEY **)(iVar10 + 0x358) = pEVar4;
                                uVar7 = *(uint *)(*(int *)(iVar10 + 0x210) + 0x14);
                                goto joined_r0x000461be;
                              }
                              FUN_00042048(param_1,0x50,0x1a3,6,"ssl/statem/statem_clnt.c",0x874);
                              pBVar3 = (BIGNUM *)0x0;
                              a_00 = (BIGNUM *)0x0;
                              a = (BIGNUM *)0x0;
                            }
                          }
                        }
                      }
                      else {
                        FUN_00042048(param_1,0x2f,0x1a3,0x66,"ssl/statem/statem_clnt.c",0x854);
                      }
                    }
                  }
                  ctx = (EVP_MD_CTX *)0x0;
                  BN_free(pBVar3);
                  BN_free(a);
                  BN_free(a_00);
                  DH_free(dh);
                  EVP_PKEY_free(pEVar4);
                  goto LAB_00045d4c;
                }
              }
            }
          }
        }
      }
      ctx = (EVP_MD_CTX *)0x0;
      FUN_00042048(param_1,0x32,0x1a3,0x9f,"ssl/statem/statem_clnt.c",0x838);
      goto LAB_00045d4c;
    }
    if ((uVar15 & 0x84) == 0) {
      if (uVar15 != 0) {
        FUN_00042048(param_1,10,0x16d,0xf4,"ssl/statem/statem_clnt.c",0x900);
        ctx = (EVP_MD_CTX *)0x0;
        goto LAB_00045d4c;
      }
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14) & 0x44) != 0)
      goto LAB_00045d84;
      goto LAB_00045d3e;
    }
    iVar10 = param_2[1];
    if (iVar10 == 0) {
LAB_000462d4:
      uVar6 = 0x8a0;
      uVar12 = 0xa0;
    }
    else {
      pcVar5 = (char *)*param_2;
      cVar1 = *pcVar5;
      *param_2 = (int)(pcVar5 + 1);
      param_2[1] = iVar10 - 1U;
      if (iVar10 - 1U < 2) goto LAB_000462d4;
      uVar13 = *(ushort *)(pcVar5 + 1);
      *param_2 = (int)(pcVar5 + 3);
      param_2[1] = iVar10 + -3;
      if (cVar1 != '\x03') {
LAB_0004639c:
        ctx = (EVP_MD_CTX *)0x0;
        FUN_00042048(param_1,0x2f,0x1a4,0x17a,"ssl/statem/statem_clnt.c",0x8aa);
        goto LAB_00045d4c;
      }
      uVar13 = uVar13 << 8 | uVar13 >> 8;
      iVar10 = FUN_0004fec4(param_1,uVar13,1);
      if (iVar10 == 0) goto LAB_0004639c;
      iVar17 = *(int *)(param_1 + 0x7c);
      iVar10 = FUN_0002c6a8(uVar13);
      *(int *)(iVar17 + 0x358) = iVar10;
      if (iVar10 == 0) {
        FUN_00042048(param_1,0x50,0x1a4,0x13a,"ssl/statem/statem_clnt.c",0x8b0);
        ctx = (EVP_MD_CTX *)0x0;
        goto LAB_00045d4c;
      }
      if (param_2[1] != 0) {
        uVar11 = param_2[1] - 1;
        uVar7 = (uint)*(byte *)*param_2;
        if (uVar7 <= uVar11) {
          iVar10 = *(int *)(param_1 + 0x7c);
          param_2[1] = uVar11 - uVar7;
          *param_2 = (int)((byte *)*param_2 + uVar7 + 1);
          iVar10 = EVP_PKEY_set1_tls_encodedpoint(*(undefined4 *)(iVar10 + 0x358));
          if (iVar10 == 0) {
            FUN_00042048(param_1,0x2f,0x1a4,0x132,"ssl/statem/statem_clnt.c",0x8be);
            ctx = (EVP_MD_CTX *)0x0;
            goto LAB_00045d4c;
          }
          uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14);
          if ((-1 < (int)(uVar7 << 0x1c)) && (-1 < (int)(uVar7 << 0x1f))) goto LAB_00045d34;
LAB_00045f64:
          pEVar4 = (EVP_PKEY *)X509_get0_pubkey(*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xdc));
          if (pEVar4 == (EVP_PKEY *)0x0) goto LAB_00045d2c;
          uVar15 = param_2[1];
          ctx = (EVP_MD_CTX *)0x0;
          local_30 = (EVP_MD *)0x0;
          iVar10 = uVar19 - uVar15;
          if ((uVar19 < uVar15) || (iVar10 < 0)) {
            uVar6 = 0x915;
            uVar12 = 0x44;
            goto LAB_00045d9a;
          }
          if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1e < 0) {
            if (uVar15 < 2) {
              FUN_00042048(param_1,0x32,0x16d,0xa0,"ssl/statem/statem_clnt.c",0x91e);
              goto LAB_00045d4c;
            }
            uVar13 = *(ushort *)*param_2;
            param_2[1] = uVar15 - 2;
            *param_2 = (int)((ushort *)*param_2 + 1);
            iVar17 = FUN_000502a0(param_1,uVar13 << 8 | uVar13 >> 8,pEVar4);
            if (iVar17 < 1) goto LAB_00045d4c;
LAB_00045fc0:
            iVar17 = FUN_000500c4(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x278),&local_30);
            if (iVar17 != 0) {
              if (1 < (uint)param_2[1]) {
                uVar15 = param_2[1] - 2;
                uVar13 = *(ushort *)*param_2;
                uVar19 = (uVar13 & 0xff) << 8 | (uint)(uVar13 >> 8);
                if (uVar19 <= uVar15) {
                  iVar17 = uVar15 - uVar19;
                  puVar9 = (ushort *)*param_2 + 1;
                  param_2[1] = iVar17;
                  *param_2 = (int)puVar9 + uVar19;
                  if (iVar17 == 0) {
                    uVar15 = EVP_PKEY_size(pEVar4);
                    ctx = (EVP_MD_CTX *)0x0;
                    if ((int)uVar15 < 0) {
                      FUN_00042048(param_1,0x50,0x16d,0x44,"ssl/statem/statem_clnt.c",0x93e);
                      goto LAB_00045d4c;
                    }
                    if (uVar15 < uVar19) {
                      FUN_00042048(param_1,0x32,0x16d,0x108,"ssl/statem/statem_clnt.c",0x948);
                      goto LAB_00045d4c;
                    }
                    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
                    if (ctx == (EVP_MD_CTX *)0x0) {
                      uVar6 = 0x94f;
                      uVar12 = 0x41;
                    }
                    else {
                      iVar17 = EVP_DigestVerifyInit(ctx,&local_34,local_30,(ENGINE *)0x0,pEVar4);
                      if (iVar17 < 1) {
                        uVar6 = 0x955;
                      }
                      else {
                        iVar17 = *(int *)(*(int *)(param_1 + 0x7c) + 0x278);
                        if (((iVar17 == 0) || (*(int *)(iVar17 + 0x10) != 0x390)) ||
                           ((iVar17 = RSA_pkey_ctx_ctrl(local_34,0xffffffff,0x1001,6,0), 0 < iVar17
                            && (iVar17 = RSA_pkey_ctx_ctrl(local_34,0x18,0x1002,0xffffffff,0),
                               0 < iVar17)))) {
                          iVar18 = FUN_0004a3c0(param_1,local_2c,iVar18,iVar10);
                          if (iVar18 != 0) {
                            iVar18 = EVP_DigestVerify(ctx,puVar9,uVar19,local_2c[0],iVar18);
                            CRYPTO_free(local_2c[0]);
                            if (0 < iVar18) {
                              EVP_MD_CTX_free(ctx);
                              return 3;
                            }
                            FUN_00042048(param_1,0x33,0x16d,0x7b,"ssl/statem/statem_clnt.c",0x96d);
                          }
                          goto LAB_00045d4c;
                        }
                        uVar6 = 0x95d;
                      }
                      uVar12 = 6;
                    }
                    goto LAB_0004632a;
                  }
                }
              }
              uVar6 = 0x938;
              uVar12 = 0x9f;
              goto LAB_00045d9a;
            }
            uVar6 = 0x92d;
            uVar12 = 0x44;
            ctx = (EVP_MD_CTX *)0x0;
          }
          else {
            iVar17 = FUN_000501d4(param_1,pEVar4);
            if (iVar17 != 0) goto LAB_00045fc0;
            uVar6 = 0x927;
            uVar12 = 0x44;
            ctx = (EVP_MD_CTX *)0x0;
          }
LAB_0004632a:
          FUN_00042048(param_1,0x50,0x16d,uVar12,"ssl/statem/statem_clnt.c",uVar6);
          goto LAB_00045d4c;
        }
      }
      uVar6 = 0x8b6;
      uVar12 = 0x9f;
    }
    FUN_00042048(param_1,0x32,0x1a4,uVar12,"ssl/statem/statem_clnt.c",uVar6);
    ctx = (EVP_MD_CTX *)0x0;
    goto LAB_00045d4c;
  }
  if ((uint)param_2[1] < 2) {
LAB_000461c4:
    FUN_00042048(param_1,0x32,0x1a6,0x9f,"ssl/statem/statem_clnt.c",0x802);
  }
  else {
    uVar11 = param_2[1] - 2;
    uVar13 = *(ushort *)*param_2;
    uVar7 = (uVar13 & 0xff) << 8 | (uint)(uVar13 >> 8);
    if (uVar11 < uVar7) goto LAB_000461c4;
    uVar11 = uVar11 - uVar7;
    puVar9 = (ushort *)*param_2 + 1;
    puVar14 = (ushort *)((int)puVar9 + uVar7);
    *param_2 = (int)puVar14;
    param_2[1] = uVar11;
    if (uVar11 < 2) goto LAB_000461c4;
    uVar16 = (*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8);
    if (uVar11 - 2 < uVar16) goto LAB_000461c4;
    iVar10 = (uVar11 - 2) - uVar16;
    puVar14 = puVar14 + 1;
    param_2[1] = iVar10;
    *param_2 = (int)puVar14 + uVar16;
    if (iVar10 == 0) goto LAB_000461c4;
    uVar11 = (uint)*(byte *)((int)puVar14 + uVar16);
    s = (uchar *)((int)puVar14 + uVar16 + 1);
    if (iVar10 - 1U < uVar11) goto LAB_000461c4;
    uVar20 = (iVar10 - 1U) - uVar11;
    puVar2 = (ushort *)(s + uVar11);
    *param_2 = (int)puVar2;
    param_2[1] = uVar20;
    if (uVar20 < 2) goto LAB_000461c4;
    len = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
    if (uVar20 - 2 < len) goto LAB_000461c4;
    param_2[1] = (uVar20 - 2) - len;
    *param_2 = (int)(puVar2 + 1) + len;
    pBVar3 = BN_bin2bn((uchar *)puVar9,uVar7,(BIGNUM *)0x0);
    *(BIGNUM **)(param_1 + 0x608) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) {
LAB_000463dc:
      ctx = (EVP_MD_CTX *)0x0;
      FUN_00042048(param_1,0x50,0x1a6,3,"ssl/statem/statem_clnt.c",0x814);
      goto LAB_00045d4c;
    }
    pBVar3 = BN_bin2bn((uchar *)puVar14,uVar16,(BIGNUM *)0x0);
    *(BIGNUM **)(param_1 + 0x60c) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_000463dc;
    pBVar3 = BN_bin2bn(s,uVar11,(BIGNUM *)0x0);
    *(BIGNUM **)(param_1 + 0x610) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_000463dc;
    pBVar3 = BN_bin2bn((uchar *)(puVar2 + 1),len,(BIGNUM *)0x0);
    *(BIGNUM **)(param_1 + 0x614) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_000463dc;
    iVar10 = FUN_00053ac4(param_1);
    if (iVar10 != 0) {
      uVar7 = *(uint *)(*(int *)(*(int *)(param_1 + 0x7c) + 0x210) + 0x14);
joined_r0x000461be:
      if ((uVar7 & 3) != 0) goto LAB_00045f64;
      goto LAB_00045d34;
    }
  }
  ctx = (EVP_MD_CTX *)0x0;
LAB_00045d4c:
  EVP_MD_CTX_free(ctx);
  return 0;
}
