// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_CTX_new 的调用。
// rea decompile_all
// name: ssl3_get_client_key_exchange
// address: 0x204db0
// body: available
// range: 0x204db0-0x205d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ssl3_get_client_key_exchange(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  EVP_PKEY *a;
  dh_st *dh;
  char *pcVar10;
  EC_KEY *key;
  EC_GROUP *group;
  EC_POINT *p;
  EC_POINT *src;
  EVP_PKEY_CTX *ctx;
  long lVar11;
  int *piVar12;
  long lVar13;
  ushort *puVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  EVP_PKEY *pEVar20;
  BN_CTX *ctx_00;
  RSA *rsa;
  BIGNUM *pBVar21;
  EC_KEY *key_00;
  code *pcVar22;
  rsa_st *dh_00;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  ushort *local_2a0;
  size_t local_298;
  uint local_290 [34];
  byte local_208 [520];
  
  uVar9 = (**(code **)(*(long *)(param_1 + 2) + 0x60))(param_1,0x2190,0x2191,0x10,0x800,&local_2ac);
  if (local_2ac == 0) {
    return uVar9 & 0xffffffff;
  }
  lVar13 = *(long *)(param_1 + 0x20);
  local_2a0 = *(ushort **)(param_1 + 0x16);
  uVar19 = *(ulong *)(*(long *)(lVar13 + 0x3a8) + 0x18);
  uVar8 = (uint)uVar19;
  if ((uVar19 & 1) == 0) {
    if ((uVar19 & 0xe) == 0) {
      if ((uVar19 & 0xe0) == 0) {
        if ((uVar8 >> 8 & 1) == 0) {
          if ((uVar8 >> 10 & 1) == 0) {
            if ((uVar8 >> 9 & 1) == 0) {
              ERR_put_error(0x14,0x8b,0xf9,"s3_srvr.c",0xbbf);
              uVar15 = 0x28;
            }
            else {
              local_298 = 0x20;
              uVar8 = (uint)*(undefined8 *)(*(long *)(lVar13 + 0x3a8) + 0x20);
              if ((uVar8 >> 8 & 1) == 0) {
                pEVar20 = (EVP_PKEY *)0x0;
                if ((uVar8 >> 9 & 1) != 0) {
                  pEVar20 = *(EVP_PKEY **)(*(long *)(param_1 + 0x40) + 0x200);
                }
              }
              else {
                pEVar20 = *(EVP_PKEY **)(*(long *)(param_1 + 0x40) + 0x1c8);
              }
              ctx = EVP_PKEY_CTX_new(pEVar20,(ENGINE *)0x0);
              if (ctx != (EVP_PKEY_CTX *)0x0) {
                iVar6 = EVP_PKEY_decrypt_init(ctx);
                if (iVar6 < 1) {
                  ERR_put_error(0x14,0x8b,0x44,"s3_srvr.c",0xb8a);
                  EVP_PKEY_free((EVP_PKEY *)0x0);
                  EVP_PKEY_CTX_free(ctx);
                }
                else {
                  pEVar20 = X509_get_pubkey(*(X509 **)(*(long *)(param_1 + 0x4c) + 0xb0));
                  if ((pEVar20 != (EVP_PKEY *)0x0) &&
                     (iVar6 = EVP_PKEY_derive_set_peer(ctx,pEVar20), iVar6 < 1)) {
                    ERR_clear_error();
                  }
                  iVar6 = ASN1_get_object((uchar **)&local_2a0,(long *)local_290,&local_2a8,
                                          &local_2a4,uVar9);
                  if (((iVar6 == 0x20) && (local_2a8 == 0x10)) && (local_2a4 == 0)) {
                    iVar6 = EVP_PKEY_decrypt(ctx,local_208,&local_298,(uchar *)local_2a0,
                                             CONCAT44(local_290[1],local_290[0]));
                    if (0 < iVar6) {
                      lVar13 = *(long *)(param_1 + 0x4c);
                      uVar7 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                                        (param_1,lVar13 + 0x14,local_208,0x20);
                      *(undefined4 *)(lVar13 + 0x10) = uVar7;
                      OPENSSL_cleanse(local_208,0x20);
                      iVar6 = EVP_PKEY_CTX_ctrl(ctx,-1,-1,2,2,(void *)0x0);
                      if (iVar6 < 1) {
                        EVP_PKEY_free(pEVar20);
                        EVP_PKEY_CTX_free(ctx);
                        return 1;
                      }
                      EVP_PKEY_free(pEVar20);
                      EVP_PKEY_CTX_free(ctx);
                      return 2;
                    }
                    iVar6 = 0xba6;
                  }
                  else {
                    iVar6 = 0xb9e;
                  }
                  ERR_put_error(0x14,0x8b,0x93,"s3_srvr.c",iVar6);
                  EVP_PKEY_free(pEVar20);
                  EVP_PKEY_CTX_free(ctx);
                }
                goto LAB_00205670;
              }
              ERR_put_error(0x14,0x8b,0x41,"s3_srvr.c",0xb86);
              uVar15 = 0x50;
            }
          }
          else {
            puVar14 = local_2a0 + 1;
            uVar8 = (uint)(*local_2a0 >> 8) | (*local_2a0 & 0xff00ff) << 8;
            local_2a0 = puVar14;
            if ((long)(int)(uVar8 + 2) <= (long)uVar9) {
              pBVar21 = BN_bin2bn((uchar *)puVar14,uVar8,(BIGNUM *)0x0);
              *(BIGNUM **)(param_1 + 0xbc) = pBVar21;
              if (pBVar21 == (BIGNUM *)0x0) {
                iVar16 = 0xb56;
                iVar6 = 3;
              }
              else {
                iVar6 = BN_ucmp(pBVar21,*(BIGNUM **)(param_1 + 0xb4));
                if ((-1 < iVar6) || (*(int *)(*(long *)(param_1 + 0xbc) + 8) == 0)) {
                  ERR_put_error(0x14,0x8b,0x173,"s3_srvr.c",0xb5d);
                  uVar15 = 0x2f;
                  goto LAB_00205340;
                }
                lVar13 = *(long *)(param_1 + 0x4c);
                if (*(void **)(lVar13 + 0x158) != (void *)0x0) {
                  CRYPTO_free(*(void **)(lVar13 + 0x158));
                  lVar13 = *(long *)(param_1 + 0x4c);
                }
                pcVar10 = BUF_strdup(*(char **)(param_1 + 0xb2));
                lVar11 = *(long *)(param_1 + 0x4c);
                *(char **)(lVar13 + 0x158) = pcVar10;
                if (*(long *)(lVar11 + 0x158) == 0) {
                  iVar16 = 0xb64;
                  iVar6 = 0x41;
                }
                else {
                  iVar6 = SRP_generate_server_master_secret(param_1,lVar11 + 0x14);
                  *(int *)(lVar11 + 0x10) = iVar6;
                  if (-1 < iVar6) {
                    return 1;
                  }
                  iVar16 = 0xb6b;
                  iVar6 = 0x44;
                }
              }
              ERR_put_error(0x14,0x8b,iVar6,"s3_srvr.c",iVar16);
              ctx_00 = (BN_CTX *)0x0;
              EVP_PKEY_free((EVP_PKEY *)0x0);
              EC_POINT_free((EC_POINT *)0x0);
              goto LAB_0020525c;
            }
            ERR_put_error(0x14,0x8b,0x15b,"s3_srvr.c",0xb52);
            uVar15 = 0x32;
          }
        }
        else {
          puVar14 = local_2a0 + 1;
          uVar8 = (uint)(*local_2a0 >> 8) | (*local_2a0 & 0xff00ff) << 8;
          uVar19 = (ulong)uVar8;
          local_2a0 = puVar14;
          if (uVar9 == (long)(int)(uVar8 + 2)) {
            if (uVar8 < 0x81) {
              pcVar22 = *(code **)(param_1 + 0x5a);
              if (pcVar22 != (code *)0x0) {
                memcpy(local_290,puVar14,uVar19);
                memset((void *)((long)local_290 + uVar19),0,(long)(int)(0x81 - uVar8));
                uVar8 = (*pcVar22)(param_1,local_290,local_208,0x204);
                OPENSSL_cleanse(local_290,0x81);
                if (uVar8 < 0x101) {
                  if (uVar8 == 0) {
                    ERR_put_error(0x14,0x8b,0xdf,"s3_srvr.c",0xb1d);
                    OPENSSL_cleanse(local_208,0x204);
                    uVar15 = 0x73;
                  }
                  else {
                    uVar9 = (ulong)uVar8;
                    memmove(local_208 + uVar9 + 4,local_208,uVar9);
                    bVar4 = (byte)(uVar8 >> 8);
                    local_208[0] = bVar4;
                    local_208[1] = (byte)uVar8;
                    memset(local_208 + 2,0,uVar9);
                    (local_208 + 2)[uVar8] = bVar4;
                    lVar13 = *(long *)(param_1 + 0x4c);
                    local_208[uVar9 + 3] = (byte)uVar8;
                    if (*(void **)(lVar13 + 0x98) != (void *)0x0) {
                      CRYPTO_free(*(void **)(lVar13 + 0x98));
                      lVar13 = *(long *)(param_1 + 0x4c);
                    }
                    pcVar10 = BUF_strndup((char *)local_2a0,uVar19);
                    lVar11 = *(long *)(param_1 + 0x4c);
                    *(char **)(lVar13 + 0x98) = pcVar10;
                    if (*(long *)(lVar11 + 0x98) == 0) {
                      iVar6 = 0xb2f;
                    }
                    else {
                      if (*(void **)(lVar11 + 0x90) != (void *)0x0) {
                        CRYPTO_free(*(void **)(lVar11 + 0x90));
                        lVar11 = *(long *)(param_1 + 0x4c);
                      }
                      pcVar10 = BUF_strdup(*(char **)(*(long *)(param_1 + 0x5c) + 0x208));
                      lVar13 = *(long *)(param_1 + 0x5c);
                      *(char **)(lVar11 + 0x90) = pcVar10;
                      lVar11 = *(long *)(param_1 + 0x4c);
                      if ((*(long *)(lVar13 + 0x208) == 0) || (*(long *)(lVar11 + 0x90) != 0)) {
                        uVar7 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                                          (param_1,lVar11 + 0x14,local_208,(uVar8 + 2) * 2);
                        *(undefined4 *)(lVar11 + 0x10) = uVar7;
                        OPENSSL_cleanse(local_208,0x204);
                        return 1;
                      }
                      iVar6 = 0xb38;
                    }
                    ERR_put_error(0x14,0x8b,0x41,"s3_srvr.c",iVar6);
                    OPENSSL_cleanse(local_208,0x204);
                    uVar15 = 0x28;
                  }
                }
                else {
                  ERR_put_error(0x14,0x8b,0x44,"s3_srvr.c",0xb16);
                  OPENSSL_cleanse(local_208,0x204);
                  uVar15 = 0x28;
                }
                goto LAB_00205340;
              }
              iVar16 = 0xb07;
              iVar6 = 0xe1;
            }
            else {
              iVar16 = 0xb02;
              iVar6 = 0x92;
            }
          }
          else {
            iVar16 = 0xafd;
            iVar6 = 0x9f;
          }
          ERR_put_error(0x14,0x8b,iVar6,"s3_srvr.c",iVar16);
          OPENSSL_cleanse(local_208,0x204);
          uVar15 = 0x28;
        }
        goto LAB_00205340;
      }
      key = EC_KEY_new();
      if (key != (EC_KEY *)0x0) {
        if ((uVar19 & 0x60) == 0) {
          key_00 = *(EC_KEY **)(*(long *)(param_1 + 0x20) + 0x3b8);
        }
        else {
          key_00 = *(EC_KEY **)(*(long *)(*(long *)(param_1 + 0x40) + 400) + 0x20);
        }
        group = EC_KEY_get0_group(key_00);
        pBVar21 = EC_KEY_get0_private_key(key_00);
        iVar6 = EC_KEY_set_group(key,group);
        if ((iVar6 == 0) || (iVar6 = EC_KEY_set_private_key(key,pBVar21), iVar6 == 0)) {
          ctx_00 = (BN_CTX *)0x0;
          p = (EC_POINT *)0x0;
          pEVar20 = (EVP_PKEY *)0x0;
          ERR_put_error(0x14,0x8b,0x10,"s3_srvr.c",0xa89);
        }
        else {
          p = EC_POINT_new(group);
          if (p == (EC_POINT *)0x0) {
            ctx_00 = (BN_CTX *)0x0;
            ERR_put_error(0x14,0x8b,0x41,"s3_srvr.c",0xa8f);
            pEVar20 = (EVP_PKEY *)0x0;
          }
          else {
            if (uVar9 == 0) {
              if ((uVar8 >> 7 & 1) == 0) {
                pEVar20 = X509_get_pubkey(*(X509 **)(*(long *)(param_1 + 0x4c) + 0xb0));
                if ((pEVar20 != (EVP_PKEY *)0x0) && (pEVar20->type == 0x198)) {
                  src = EC_KEY_get0_public_key((EC_KEY *)(pEVar20->pkey).rsa);
                  iVar6 = EC_POINT_copy(p,src);
                  if (iVar6 == 0) {
                    ctx_00 = (BN_CTX *)0x0;
                    ERR_put_error(0x14,0x8b,0x10,"s3_srvr.c",0xaaf);
                  }
                  else {
                    uVar9 = 2;
                    ctx_00 = (BN_CTX *)0x0;
LAB_00205424:
                    iVar6 = EC_GROUP_get_degree(group);
                    if (iVar6 < 1) {
                      iVar6 = 0xad5;
                    }
                    else {
                      iVar6 = ECDH_compute_key(local_2a0,(long)(iVar6 + 7 >> 3),p,key,(KDF *)0x0);
                      if (0 < iVar6) {
                        EVP_PKEY_free(pEVar20);
                        EC_POINT_free(p);
                        EC_KEY_free(key);
                        BN_CTX_free(ctx_00);
                        EC_KEY_free(*(EC_KEY **)(*(long *)(param_1 + 0x20) + 0x3b8));
                        lVar13 = *(long *)(param_1 + 0x4c);
                        pcVar22 = *(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18);
                        *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x3b8) = 0;
                        uVar7 = (*pcVar22)(param_1,lVar13 + 0x14,local_2a0,iVar6);
                        *(undefined4 *)(lVar13 + 0x10) = uVar7;
                        OPENSSL_cleanse(local_2a0,(long)iVar6);
                        return uVar9;
                      }
                      iVar6 = 0xadb;
                    }
                    ERR_put_error(0x14,0x8b,0x2b,"s3_srvr.c",iVar6);
                  }
                  goto LAB_002059d0;
                }
                iVar16 = 0xaa8;
                iVar6 = 0x139;
              }
              else {
                iVar16 = 0xa99;
                iVar6 = 0x137;
                pEVar20 = (EVP_PKEY *)0x0;
              }
              ERR_put_error(0x14,0x8b,iVar6,"s3_srvr.c",iVar16);
              ctx_00 = (BN_CTX *)0x0;
              uVar15 = 0x28;
            }
            else {
              ctx_00 = BN_CTX_new();
              if (ctx_00 == (BN_CTX *)0x0) {
                pEVar20 = (EVP_PKEY *)0x0;
                ERR_put_error(0x14,0x8b,0x41,"s3_srvr.c",0xaba);
                goto LAB_002059d0;
              }
              puVar14 = (ushort *)((long)local_2a0 + 1);
              uVar5 = *local_2a0;
              local_2a0 = puVar14;
              if (uVar9 == (long)(int)((byte)uVar5 + 1)) {
                iVar6 = EC_POINT_oct2point(group,p,(uchar *)puVar14,(ulong)(byte)uVar5,ctx_00);
                if (iVar6 != 0) {
                  uVar9 = 1;
                  pEVar20 = (EVP_PKEY *)0x0;
                  local_2a0 = *(ushort **)(*(long *)(param_1 + 0x14) + 8);
                  goto LAB_00205424;
                }
                ERR_put_error(0x14,0x8b,0x10,"s3_srvr.c",0xac7);
                pEVar20 = (EVP_PKEY *)0x0;
                uVar15 = 0x28;
              }
              else {
                ERR_put_error(0x14,0x8b,0x9f,"s3_srvr.c",0xac2);
                pEVar20 = (EVP_PKEY *)0x0;
                uVar15 = 0x32;
              }
            }
            ssl3_send_alert(param_1,2,uVar15);
          }
        }
LAB_002059d0:
        EVP_PKEY_free(pEVar20);
        EC_POINT_free(p);
        EC_KEY_free(key);
        goto LAB_0020525c;
      }
      iVar16 = 0xa74;
      iVar6 = 0x41;
LAB_00205a94:
      ERR_put_error(0x14,0x8b,iVar6,"s3_srvr.c",iVar16);
      ctx_00 = (BN_CTX *)0x0;
      EVP_PKEY_free((EVP_PKEY *)0x0);
      EC_POINT_free((EC_POINT *)0x0);
      goto LAB_0020525c;
    }
    if ((long)uVar9 < 2) {
      if ((uVar8 >> 3 & 1) != 0) {
        iVar6 = 0x956;
LAB_00205bac:
        ERR_put_error(0x14,0x8b,0x94,"s3_srvr.c",iVar6);
        uVar15 = 0x28;
        goto LAB_00205340;
      }
      uVar18 = 0;
      if (uVar9 != 0) goto LAB_0020505c;
    }
    else {
      puVar14 = local_2a0 + 1;
      uVar18 = (uint)(*local_2a0 >> 8) | (*local_2a0 & 0xff00ff) << 8;
      local_2a0 = puVar14;
      if (uVar9 != (long)(int)(uVar18 + 2)) {
LAB_0020505c:
        if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 7 & 1) == 0) {
          iVar6 = 0x95e;
          goto LAB_00205bac;
        }
        uVar18 = (uint)uVar9;
        local_2a0 = local_2a0 + -1;
      }
    }
    if ((uVar8 >> 1 & 1) == 0) {
      if ((uVar8 >> 2 & 1) != 0) {
        iVar6 = 4;
        goto LAB_0020528c;
      }
      dh_00 = *(rsa_st **)(lVar13 + 0x3b0);
      if (dh_00 != (rsa_st *)0x0) {
        pEVar20 = (EVP_PKEY *)0x0;
        goto LAB_00205088;
      }
      iVar16 = 0x977;
LAB_0020576c:
      iVar6 = 0xab;
    }
    else {
      iVar6 = 3;
LAB_0020528c:
      pEVar20 = *(EVP_PKEY **)(*(long *)(param_1 + 0x40) + (long)iVar6 * 0x38 + 0x78);
      if (((pEVar20 != (EVP_PKEY *)0x0) && (pEVar20->type == 0x1c)) &&
         (dh_00 = (pEVar20->pkey).rsa, dh_00 != (rsa_st *)0x0)) {
LAB_00205088:
        if (uVar9 == 0) {
          a = X509_get_pubkey(*(X509 **)(*(long *)(param_1 + 0x4c) + 0xb0));
          if (((a == (EVP_PKEY *)0x0) || (iVar6 = EVP_PKEY_cmp_parameters(a,pEVar20), iVar6 != 1))
             || (dh = EVP_PKEY_get1_DH(a), dh == (dh_st *)0x0)) {
            iVar16 = 0x986;
            goto LAB_0020576c;
          }
          EVP_PKEY_free(a);
          pBVar21 = dh->pub_key;
        }
        else {
          dh = (DH *)0x0;
          pBVar21 = BN_bin2bn((uchar *)local_2a0,uVar18,(BIGNUM *)0x0);
        }
        if (pBVar21 != (BIGNUM *)0x0) {
          iVar6 = DH_compute_key((uchar *)local_2a0,pBVar21,(DH *)dh_00);
          if (0 < iVar6) {
            DH_free(*(DH **)(*(long *)(param_1 + 0x20) + 0x3b0));
            *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x3b0) = 0;
            if (dh == (DH *)0x0) {
              BN_clear_free(pBVar21);
              uVar9 = 1;
              lVar13 = *(long *)(param_1 + 2);
              lVar11 = *(long *)(param_1 + 0x4c);
            }
            else {
              DH_free(dh);
              lVar13 = *(long *)(param_1 + 2);
              lVar11 = *(long *)(param_1 + 0x4c);
              uVar9 = 2;
            }
            uVar7 = (**(code **)(*(long *)(lVar13 + 200) + 0x18))
                              (param_1,lVar11 + 0x14,local_2a0,iVar6);
            *(undefined4 *)(lVar11 + 0x10) = uVar7;
            OPENSSL_cleanse(local_2a0,(long)iVar6);
            return uVar9;
          }
          ERR_put_error(0x14,0x8b,5,"s3_srvr.c",0x996);
          BN_clear_free(pBVar21);
          uVar15 = 0x28;
          goto LAB_00205340;
        }
        iVar16 = 0x98e;
        iVar6 = 0x82;
        goto LAB_00205a94;
      }
      iVar16 = 0x970;
      iVar6 = 0xa8;
    }
    ERR_put_error(0x14,0x8b,iVar6,"s3_srvr.c",iVar16);
    uVar15 = 0x28;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x40);
    if (*(int *)(lVar13 + 1000) == 0) {
      piVar12 = *(int **)(lVar11 + 0x78);
      if (((piVar12 == (int *)0x0) || (*piVar12 != 6)) ||
         (rsa = *(RSA **)(piVar12 + 8), rsa == (RSA *)0x0)) {
        ERR_put_error(0x14,0x8b,0xa8,"s3_srvr.c",0x8c3);
        uVar15 = 0x28;
      }
      else {
LAB_00204e34:
        uVar19 = uVar9;
        if (0x300 < (int)*param_1) {
          uVar19 = (ulong)((uint)(*local_2a0 >> 8) | (*local_2a0 & 0xff00ff) << 8);
          if (uVar19 + 2 == uVar9) {
            local_2a0 = local_2a0 + 1;
          }
          else {
            if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 8 & 1) == 0) {
              local_2a0 = local_2a0 + 1;
              ERR_put_error(0x14,0x8b,0xea,"s3_srvr.c",0x8d0);
              uVar15 = 0x32;
              goto LAB_00205340;
            }
            uVar19 = uVar9;
          }
        }
        if ((long)uVar19 < 0x30) {
          ERR_put_error(0x14,0x8b,0xea,"s3_srvr.c",0x8e2);
          uVar15 = 0x33;
        }
        else {
          iVar6 = RAND_bytes(local_208,0x30);
          if ((iVar6 < 1) ||
             (iVar6 = RSA_private_decrypt((int)uVar19,(uchar *)local_2a0,(uchar *)local_2a0,rsa,3),
             iVar6 < 0)) {
LAB_00205670:
            EVP_PKEY_free((EVP_PKEY *)0x0);
            ctx_00 = (BN_CTX *)0x0;
            EC_POINT_free((EC_POINT *)0x0);
            goto LAB_0020525c;
          }
          if (0x3a < iVar6) {
            iVar6 = iVar6 + -0x30;
            uVar9 = 2;
            uVar19 = (long)iVar6 - 1;
            uVar8 = (int)((byte)*local_2a0 - 1 & ((byte)*local_2a0 ^ 0xffffffff) &
                         (*(byte *)((long)local_2a0 + 1) ^ 2) - 1 &
                         (*(byte *)((long)local_2a0 + 1) ^ 0xfffffffd)) >> 0x1f & 0xff;
            do {
              pbVar1 = (byte *)((long)local_2a0 + uVar9);
              uVar9 = uVar9 + 1;
              uVar8 = uVar8 & ((int)(*pbVar1 - 1 & (*pbVar1 ^ 0xffffffff)) >> 0x1f & 0xffU ^
                              0xffffffff);
            } while (uVar9 < uVar19);
            puVar14 = (ushort *)((long)local_2a0 + (long)iVar6);
            uVar17 = (uint)*(byte *)((long)local_2a0 + uVar19);
            uVar18 = param_1[0x71] & 0xff ^ (uint)*(byte *)((long)puVar14 + 1);
            uVar2 = (uint)*(byte *)((long)local_2a0 + (long)iVar6) ^ (int)param_1[0x71] >> 8;
            uVar18 = (int)(uVar2 - 1 & (uVar2 ^ 0xffffffff) & uVar18 - 1 & (uVar18 ^ 0xffffffff)) >>
                     0x1f & 0xff;
            if (((uint)*(undefined8 *)(param_1 + 0x6a) >> 0x17 & 1) != 0) {
              uVar2 = *param_1 & 0xff ^ (uint)*(byte *)((long)puVar14 + 1);
              uVar3 = (uint)*(byte *)((long)local_2a0 + (long)iVar6) ^ (int)*param_1 >> 8;
              uVar18 = uVar18 | (int)(uVar2 - 1 & (uVar2 ^ 0xffffffff) &
                                     uVar3 - 1 & (uVar3 ^ 0xffffffff)) >> 0x1f & 0xffU;
            }
            uVar18 = uVar18 & uVar8 & (int)(uVar17 - 1 & (uVar17 ^ 0xffffffff)) >> 0x1f;
            lVar13 = 0;
            local_290[0] = ~uVar18;
            do {
              local_298 = CONCAT44(local_298._4_4_,uVar18);
              *(byte *)((long)puVar14 + lVar13) =
                   *(byte *)((long)puVar14 + lVar13) & (byte)uVar18 |
                   local_208[lVar13] & (byte)local_290[0];
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x30);
            lVar13 = *(long *)(param_1 + 0x4c);
            local_2a0 = puVar14;
            uVar7 = (**(code **)(*(long *)(*(long *)(param_1 + 2) + 200) + 0x18))
                              (param_1,lVar13 + 0x14,puVar14,0x30);
            *(undefined4 *)(lVar13 + 0x10) = uVar7;
            OPENSSL_cleanse(local_2a0,0x30);
            return 1;
          }
          ERR_put_error(0x14,0x8b,0x93,"s3_srvr.c",0x905);
          uVar15 = 0x33;
        }
      }
    }
    else {
      if ((lVar11 != 0) && (rsa = *(RSA **)(lVar11 + 0x38), rsa != (RSA *)0x0)) goto LAB_00204e34;
      ERR_put_error(0x14,0x8b,0xad,"s3_srvr.c",0x8b9);
      uVar15 = 0x28;
    }
  }
LAB_00205340:
  ssl3_send_alert(param_1,2,uVar15);
  ctx_00 = (BN_CTX *)0x0;
  EVP_PKEY_free((EVP_PKEY *)0x0);
  EC_POINT_free((EC_POINT *)0x0);
LAB_0020525c:
  BN_CTX_free(ctx_00);
  param_1[0x12] = 0x3005;
  return 0xffffffff;
}

