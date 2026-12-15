// 功能：功能未能确认；可见对 EVP_MD_CTX_init、ssl_sess_cert_new 的调用。
// rea decompile_all
// name: FUN_0020b15c
// address: 0x20b15c
// body: available
// range: 0x20b15c-0x20b15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0020b15c(long param_1)

{
  uchar *s;
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  BIGNUM *pBVar9;
  RSA *r;
  DH *dh;
  BIGNUM *pBVar10;
  EC_GROUP *pEVar11;
  long lVar12;
  ulong uVar13;
  EVP_MD *type;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  size_t cnt;
  ushort *puVar17;
  ushort *d;
  uint uVar18;
  ulong uVar19;
  EVP_PKEY *pkey;
  EC_KEY *key;
  uchar *puVar20;
  EC_POINT *point;
  BN_CTX *pBStack_e8;
  undefined4 uStack_c4;
  int iStack_c0;
  uint uStack_bc;
  EVP_MD *pEStack_b8;
  EVP_MD_CTX EStack_b0;
  uchar auStack_80 [128];
  
  pEStack_b8 = (EVP_MD *)0x0;
  EVP_MD_CTX_init(&EStack_b0);
  uVar6 = (**(code **)(*(long *)(param_1 + 8) + 0x60))
                    (param_1,0x1140,0x1141,0xffffffff,*(undefined8 *)(param_1 + 0x1b8),&iStack_c0);
  if (iStack_c0 == 0) {
    return uVar6 & 0xffffffff;
  }
  lVar12 = *(long *)(param_1 + 0x80);
  uVar16 = *(ulong *)(*(long *)(lVar12 + 0x3a8) + 0x18);
  uVar15 = (uint)uVar16;
  if (*(int *)(lVar12 + 0x3a0) != 0xc) {
    if ((uVar16 & 0x88) == 0) {
      if ((uVar15 >> 8 & 1) != 0) {
        lVar12 = *(long *)(param_1 + 0x130);
        uVar8 = ssl_sess_cert_new();
        lVar14 = *(long *)(param_1 + 0x170);
        *(undefined8 *)(lVar12 + 0xa8) = uVar8;
        if (*(void **)(lVar14 + 0x208) != (void *)0x0) {
          CRYPTO_free(*(void **)(lVar14 + 0x208));
          lVar14 = *(long *)(param_1 + 0x170);
        }
        lVar12 = *(long *)(param_1 + 0x80);
        *(undefined8 *)(lVar14 + 0x208) = 0;
      }
      *(undefined4 *)(lVar12 + 0x3c4) = 1;
      return 1;
    }
    ERR_put_error(0x14,0x8d,0xf4,"s3_clnt.c",0x58d);
    key = (EC_KEY *)0x0;
    pkey = (EVP_PKEY *)0x0;
    point = (EC_POINT *)0x0;
    pBStack_e8 = (BN_CTX *)0x0;
    uStack_c4 = 10;
    goto LAB_0020b764;
  }
  lVar14 = *(long *)(param_1 + 0x130);
  d = *(ushort **)(param_1 + 0x58);
  lVar12 = *(long *)(lVar14 + 0xa8);
  if (lVar12 == 0) {
    uVar8 = ssl_sess_cert_new();
    *(undefined8 *)(lVar14 + 0xa8) = uVar8;
  }
  else {
    if (*(RSA **)(lVar12 + 0x1d8) != (RSA *)0x0) {
      RSA_free(*(RSA **)(lVar12 + 0x1d8));
      lVar12 = *(long *)(*(long *)(param_1 + 0x130) + 0xa8);
      *(undefined8 *)(lVar12 + 0x1d8) = 0;
    }
    if (*(DH **)(lVar12 + 0x1e0) != (DH *)0x0) {
      DH_free(*(DH **)(lVar12 + 0x1e0));
      lVar12 = *(long *)(*(long *)(param_1 + 0x130) + 0xa8);
      *(undefined8 *)(lVar12 + 0x1e0) = 0;
    }
    if (*(EC_KEY **)(lVar12 + 0x1e8) != (EC_KEY *)0x0) {
      EC_KEY_free(*(EC_KEY **)(lVar12 + 0x1e8));
      *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x1e8) = 0;
    }
  }
  uStack_c4 = 0x32;
  lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x3a8);
  uVar19 = *(ulong *)(lVar12 + 0x20);
  if ((uVar15 >> 8 & 1) != 0) {
    if ((long)uVar6 < 2) {
      iVar4 = 0x5c5;
      iVar3 = 0xa0;
    }
    else {
      uVar15 = (uint)(*d >> 8) | (*d & 0xff00ff) << 8;
      uVar16 = (ulong)uVar15;
      if (uVar15 < 0x81) {
        if ((long)(uVar6 - 2) < (long)uVar16) {
          iVar4 = 0x5d7;
          iVar3 = 0x13c;
        }
        else {
          lVar14 = *(long *)(param_1 + 0x130);
          pcVar7 = BUF_strndup((char *)(d + 1),uVar16);
          uVar6 = uVar6 - (uVar16 + 2);
          lVar12 = *(long *)(param_1 + 0x130);
          *(char **)(lVar14 + 0x90) = pcVar7;
          if (*(long *)(lVar12 + 0x90) != 0) {
LAB_0020b2cc:
            pkey = (EVP_PKEY *)0x0;
            if (uVar6 == 0) goto LAB_0020b2d4;
            iVar4 = 0x805;
            iVar3 = 0x99;
            goto LAB_0020b740;
          }
          iVar4 = 0x5df;
          iVar3 = 0x41;
          uStack_c4 = 0x28;
        }
      }
      else {
        iVar4 = 0x5d2;
        iVar3 = 0x92;
        uStack_c4 = 0x28;
      }
    }
    goto LAB_0020b888;
  }
  uVar18 = (uint)uVar19;
  if ((uVar15 >> 10 & 1) == 0) {
    if ((uVar16 & 1) != 0) {
      if (((uint)*(undefined8 *)(lVar12 + 0x40) >> 1 & 1) == 0) {
        iVar4 = 0x656;
        iVar3 = 0xf4;
        uStack_c4 = 10;
        goto LAB_0020b888;
      }
      r = RSA_new();
      if (r == (RSA *)0x0) {
        iVar3 = 0x65a;
        iVar4 = 0x41;
LAB_0020be14:
        ERR_put_error(0x14,0x8d,iVar4,"s3_clnt.c",iVar3);
LAB_0020be20:
        EVP_PKEY_free((EVP_PKEY *)0x0);
      }
      else {
        if ((long)uVar6 < 2) {
          iVar3 = 0x660;
LAB_0020c140:
          pkey = (EVP_PKEY *)0x0;
          ERR_put_error(0x14,0x8d,0xa0,"s3_clnt.c",iVar3);
LAB_0020bf08:
          ssl3_send_alert(param_1,2,uStack_c4);
        }
        else {
          puVar17 = d + 1;
          uVar15 = (uint)(*d >> 8) | (*d & 0xff00ff) << 8;
          uVar16 = (ulong)uVar15;
          if ((long)(uVar6 - 2) < (long)uVar16) {
            pkey = (EVP_PKEY *)0x0;
            ERR_put_error(0x14,0x8d,0x79,"s3_clnt.c",0x666);
            goto LAB_0020bf08;
          }
          pBVar9 = BN_bin2bn((uchar *)puVar17,uVar15,r->n);
          r->n = pBVar9;
          if (pBVar9 != (BIGNUM *)0x0) {
            if ((long)(uVar6 - (uVar16 + 2)) < 2) {
              iVar3 = 0x672;
              goto LAB_0020c140;
            }
            puVar20 = (uchar *)((long)puVar17 + uVar16 + 2);
            uVar15 = (uint)(*(ushort *)((long)puVar17 + uVar16) >> 8) |
                     (*(ushort *)((long)puVar17 + uVar16) & 0xff00ff) << 8;
            uVar13 = (ulong)uVar15;
            if ((long)(uVar6 - (uVar16 + 4)) < (long)uVar13) {
              pkey = (EVP_PKEY *)0x0;
              ERR_put_error(0x14,0x8d,0x78,"s3_clnt.c",0x67a);
            }
            else {
              cnt = uVar16 + 4 + uVar13;
              pBVar9 = BN_bin2bn(puVar20,uVar15,r->e);
              r->e = pBVar9;
              if (pBVar9 == (BIGNUM *)0x0) {
                iVar3 = 0x680;
                goto LAB_0020c25c;
              }
              puVar17 = (ushort *)(puVar20 + uVar13);
              uVar6 = uVar6 - cnt;
              if ((uVar19 & 1) == 0) {
                ERR_put_error(0x14,0x8d,0x44,"s3_clnt.c",0x68c);
                goto LAB_0020bed4;
              }
              pkey = X509_get_pubkey(*(X509 **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x18)
                                    );
              iVar4 = EVP_PKEY_bits(pkey);
              iVar3 = 0x400;
              if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40) & 8) != 0) {
                iVar3 = 0x200;
              }
              if (iVar3 < iVar4) {
                *(RSA **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x1d8) = r;
                goto LAB_0020b57c;
              }
              uStack_c4 = 10;
              ERR_put_error(0x14,0x8d,0xf4,"s3_clnt.c",0x692);
            }
            goto LAB_0020bf08;
          }
          iVar3 = 0x66c;
LAB_0020c25c:
          ERR_put_error(0x14,0x8d,3,"s3_clnt.c",iVar3);
LAB_0020bed4:
          pkey = (EVP_PKEY *)0x0;
        }
        EVP_PKEY_free(pkey);
        RSA_free(r);
      }
LAB_0020bd90:
      BN_CTX_free((BN_CTX *)0x0);
      EC_POINT_free((EC_POINT *)0x0);
      goto LAB_0020b798;
    }
    if ((uVar15 >> 3 & 1) != 0) {
      dh = DH_new();
      if (dh == (DH *)0x0) {
        iVar3 = 0x69f;
        iVar4 = 5;
        goto LAB_0020be14;
      }
      if ((long)uVar6 < 2) {
        iVar3 = 0x6a5;
LAB_0020c348:
        ERR_put_error(0x14,0x8d,0xa0,"s3_clnt.c",iVar3);
LAB_0020c01c:
        ssl3_send_alert(param_1,2,uStack_c4);
        EVP_PKEY_free((EVP_PKEY *)0x0);
      }
      else {
        puVar17 = d + 1;
        uVar15 = (uint)(*d >> 8) | (*d & 0xff00ff) << 8;
        uVar16 = (ulong)uVar15;
        if ((long)(uVar6 - 2) < (long)uVar16) {
          ERR_put_error(0x14,0x8d,0x6e,"s3_clnt.c",0x6ab);
          goto LAB_0020c01c;
        }
        pBVar9 = BN_bin2bn((uchar *)puVar17,uVar15,(BIGNUM *)0x0);
        dh->p = pBVar9;
        if (pBVar9 != (BIGNUM *)0x0) {
          if ((long)(uVar6 - (uVar16 + 2)) < 2) {
            iVar3 = 0x6b7;
            goto LAB_0020c348;
          }
          puVar20 = (uchar *)((long)puVar17 + uVar16 + 2);
          uVar15 = (uint)(*(ushort *)((long)puVar17 + uVar16) >> 8) |
                   (*(ushort *)((long)puVar17 + uVar16) & 0xff00ff) << 8;
          uVar13 = (ulong)uVar15;
          if ((long)(uVar6 - (uVar16 + 4)) < (long)uVar13) {
            ERR_put_error(0x14,0x8d,0x6c,"s3_clnt.c",0x6bf);
          }
          else {
            pBVar9 = BN_bin2bn(puVar20,uVar15,(BIGNUM *)0x0);
            lVar12 = uVar16 + 4 + uVar13;
            dh->g = pBVar9;
            if (pBVar9 == (BIGNUM *)0x0) {
              iVar3 = 0x6c5;
              goto LAB_0020be40;
            }
            if ((long)(uVar6 - lVar12) < 2) {
              iVar3 = 0x6cb;
              goto LAB_0020c348;
            }
            lVar12 = lVar12 + 2;
            uVar15 = (uint)(*(ushort *)(puVar20 + uVar13) >> 8) |
                     (*(ushort *)(puVar20 + uVar13) & 0xff00ff) << 8;
            uVar16 = (ulong)uVar15;
            if ((long)(uVar6 - lVar12) < (long)uVar16) {
              ERR_put_error(0x14,0x8d,0x6d,"s3_clnt.c",0x6d3);
            }
            else {
              pBVar9 = BN_bin2bn(puVar20 + uVar13 + 2,uVar15,(BIGNUM *)0x0);
              cnt = lVar12 + uVar16;
              dh->pub_key = pBVar9;
              if (pBVar9 == (BIGNUM *)0x0) {
                iVar3 = 0x6d9;
                goto LAB_0020be40;
              }
              uVar6 = uVar6 - cnt;
              if (pBVar9->top == 0) {
                ERR_put_error(0x14,0x8d,0x189,"s3_clnt.c",0x6e0);
              }
              else if ((dh->p->top < 1) || ((*dh->p->d & 1) == 0)) {
                ERR_put_error(0x14,0x8d,0x18b,"s3_clnt.c",0x6ee);
              }
              else {
                pBVar9 = dh->g;
                if (((pBVar9->neg == 0) && (pBVar9->top != 0)) &&
                   ((pBVar9->top != 1 || ((int)*pBVar9->d != 1)))) {
                  pBVar9 = BN_new();
                  if (((pBVar9 == (BIGNUM *)0x0) ||
                      (pBVar10 = BN_copy(pBVar9,dh->p), pBVar10 == (BIGNUM *)0x0)) ||
                     (iVar3 = BN_sub_word(pBVar9,1), iVar3 == 0)) {
                    BN_free(pBVar9);
                    iVar3 = 0x6fa;
                    goto LAB_0020be40;
                  }
                  iVar3 = BN_cmp(dh->g,pBVar9);
                  if (iVar3 < 0) {
                    BN_free(pBVar9);
                    lVar12 = *(long *)(*(long *)(param_1 + 0x130) + 0xa8);
                    if ((uVar19 & 1) == 0) {
                      if ((uVar18 >> 1 & 1) == 0) {
                        *(DH **)(lVar12 + 0x1e0) = dh;
                        goto LAB_0020b470;
                      }
                      pkey = X509_get_pubkey(*(X509 **)(lVar12 + 0x88));
                    }
                    else {
                      pkey = X509_get_pubkey(*(X509 **)(lVar12 + 0x18));
                    }
                    puVar17 = (ushort *)(puVar20 + uVar13 + 2 + uVar16);
                    *(DH **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x1e0) = dh;
                    goto LAB_0020b57c;
                  }
                  BN_free(pBVar9);
                  ERR_put_error(0x14,0x8d,0x177,"s3_clnt.c",0x6ff);
                }
                else {
                  ERR_put_error(0x14,0x8d,0x177,"s3_clnt.c",0x6f3);
                }
              }
            }
          }
          goto LAB_0020c01c;
        }
        iVar3 = 0x6b1;
LAB_0020be40:
        ERR_put_error(0x14,0x8d,3,"s3_clnt.c",iVar3);
        EVP_PKEY_free((EVP_PKEY *)0x0);
      }
      point = (EC_POINT *)0x0;
      pBStack_e8 = (BN_CTX *)0x0;
      key = (EC_KEY *)0x0;
      DH_free(dh);
      goto LAB_0020b778;
    }
    if ((uVar16 & 6) != 0) {
      iVar4 = 0x71b;
      iVar3 = 0xeb;
      uStack_c4 = 0x2f;
      goto LAB_0020b888;
    }
    if ((uVar15 >> 7 & 1) == 0) {
      if (uVar16 == 0) {
LAB_0020b470:
        if ((uVar19 & 0x404) != 0) goto LAB_0020b2cc;
        iVar3 = ssl3_check_cert_and_algorithm(param_1);
        if (iVar3 != 0) {
          iVar3 = 0x800;
          iVar4 = 0x44;
          goto LAB_0020be14;
        }
        goto LAB_0020be20;
      }
      iVar4 = 0x793;
      iVar3 = 0xf4;
      uStack_c4 = 10;
      goto LAB_0020b888;
    }
    key = EC_KEY_new();
    if (key == (EC_KEY *)0x0) {
      iVar3 = 0x726;
      iVar4 = 0x41;
      goto LAB_0020be14;
    }
    if ((long)uVar6 < 4) {
      iVar4 = 0x737;
      iVar3 = 0xa0;
LAB_0020c28c:
      ERR_put_error(0x14,0x8d,iVar3,"s3_clnt.c",iVar4);
      point = (EC_POINT *)0x0;
      pkey = (EVP_PKEY *)0x0;
      pBStack_e8 = (BN_CTX *)0x0;
      goto LAB_0020b764;
    }
    iVar3 = tls1_check_curve(param_1,d,3);
    if (iVar3 == 0) {
      iVar4 = 0x73f;
      iVar3 = 0x17a;
      goto LAB_0020c28c;
    }
    iVar3 = tls1_ec_curve_id2nid((char)d[1]);
    if (iVar3 == 0) {
      iVar4 = 0x746;
      iVar3 = 0x13a;
      uStack_c4 = 0x50;
      goto LAB_0020c28c;
    }
    pEVar11 = EC_GROUP_new_by_curve_name(iVar3);
    if (pEVar11 == (EC_GROUP *)0x0) {
      iVar3 = 0x74c;
LAB_0020c1b0:
      ERR_put_error(0x14,0x8d,0x10,"s3_clnt.c",iVar3);
      point = (EC_POINT *)0x0;
      EVP_PKEY_free((EVP_PKEY *)0x0);
    }
    else {
      iVar3 = EC_KEY_set_group(key,pEVar11);
      if (iVar3 == 0) {
        EC_GROUP_free(pEVar11);
        iVar3 = 0x751;
        goto LAB_0020c1b0;
      }
      EC_GROUP_free(pEVar11);
      pEVar11 = EC_KEY_get0_group(key);
      if ((((uint)*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x40) >> 1 & 1) !=
           0) && (iVar3 = EC_GROUP_get_degree(pEVar11), 0xa3 < iVar3)) {
        iVar4 = 0x75c;
        iVar3 = 0x136;
        uStack_c4 = 0x3c;
        goto LAB_0020c28c;
      }
      point = EC_POINT_new(pEVar11);
      if ((point != (EC_POINT *)0x0) && (pBStack_e8 = BN_CTX_new(), pBStack_e8 != (BN_CTX *)0x0)) {
        uVar16 = (ulong)*(byte *)((long)d + 3);
        if (((long)uVar16 <= (long)(uVar6 - 4)) &&
           (iVar3 = EC_POINT_oct2point(pEVar11,point,(uchar *)(d + 2),uVar16,pBStack_e8), iVar3 != 0
           )) {
          cnt = uVar16 + 4;
          puVar17 = (ushort *)((long)(d + 2) + uVar16);
          uVar6 = uVar6 - cnt;
          if ((uVar19 & 1) == 0) {
            pkey = (EVP_PKEY *)0x0;
            if ((uVar18 >> 6 & 1) != 0) {
              pkey = X509_get_pubkey(*(X509 **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x130
                                               ));
            }
          }
          else {
            pkey = X509_get_pubkey(*(X509 **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x18));
          }
          EC_KEY_set_public_key(key,point);
          *(EC_KEY **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x1e8) = key;
          BN_CTX_free(pBStack_e8);
          EC_POINT_free(point);
          goto LAB_0020b57c;
        }
        ERR_put_error(0x14,0x8d,0x132,"s3_clnt.c",0x76f);
        pkey = (EVP_PKEY *)0x0;
        goto LAB_0020b764;
      }
      ERR_put_error(0x14,0x8d,0x41,"s3_clnt.c",0x765);
      EVP_PKEY_free((EVP_PKEY *)0x0);
    }
    BN_CTX_free((BN_CTX *)0x0);
    EC_POINT_free(point);
  }
  else {
    if ((long)uVar6 < 2) {
      iVar4 = 0x5eb;
      iVar3 = 0xa0;
LAB_0020b888:
      ERR_put_error(0x14,0x8d,iVar3,"s3_clnt.c",iVar4);
      point = (EC_POINT *)0x0;
      key = (EC_KEY *)0x0;
      pkey = (EVP_PKEY *)0x0;
      pBStack_e8 = (BN_CTX *)0x0;
    }
    else {
      puVar17 = d + 1;
      uVar15 = (uint)(*d >> 8) | (*d & 0xff00ff) << 8;
      uVar16 = (ulong)uVar15;
      if ((long)(uVar6 - 2) < (long)uVar16) {
        iVar4 = 0x5f1;
        iVar3 = 0x15e;
        goto LAB_0020b888;
      }
      pBVar9 = BN_bin2bn((uchar *)puVar17,uVar15,(BIGNUM *)0x0);
      *(BIGNUM **)(param_1 + 0x2d0) = pBVar9;
      if (pBVar9 == (BIGNUM *)0x0) {
        iVar3 = 0x5f7;
LAB_0020be10:
        iVar4 = 3;
        goto LAB_0020be14;
      }
      if ((long)(uVar6 - (uVar16 + 2)) < 2) {
        iVar4 = 0x5fd;
        iVar3 = 0xa0;
        goto LAB_0020b888;
      }
      puVar20 = (uchar *)((long)puVar17 + uVar16 + 2);
      uVar15 = (uint)(*(ushort *)((long)puVar17 + uVar16) >> 8) |
               (*(ushort *)((long)puVar17 + uVar16) & 0xff00ff) << 8;
      uVar13 = (ulong)uVar15;
      if ((long)(uVar6 - (uVar16 + 4)) < (long)uVar13) {
        iVar4 = 0x605;
        iVar3 = 0x15d;
        goto LAB_0020b888;
      }
      pBVar9 = BN_bin2bn(puVar20,uVar15,(BIGNUM *)0x0);
      *(BIGNUM **)(param_1 + 0x2d8) = pBVar9;
      lVar12 = uVar16 + 4 + uVar13;
      if (pBVar9 == (BIGNUM *)0x0) {
        iVar3 = 0x60b;
        goto LAB_0020be10;
      }
      if ((long)(uVar6 - lVar12) < 1) {
        iVar4 = 0x611;
        iVar3 = 0xa0;
        goto LAB_0020b888;
      }
      uVar16 = (ulong)puVar20[uVar13];
      lVar12 = lVar12 + 1;
      s = puVar20 + uVar13 + 1;
      if ((long)(uVar6 - lVar12) < (long)uVar16) {
        iVar4 = 0x61a;
        iVar3 = 0x15f;
        goto LAB_0020b888;
      }
      pBVar9 = BN_bin2bn(s,(uint)puVar20[uVar13],(BIGNUM *)0x0);
      *(BIGNUM **)(param_1 + 0x2e0) = pBVar9;
      lVar12 = lVar12 + uVar16;
      if (pBVar9 == (BIGNUM *)0x0) {
        iVar3 = 0x620;
        goto LAB_0020be10;
      }
      if ((long)(uVar6 - lVar12) < 2) {
        iVar4 = 0x626;
        iVar3 = 0xa0;
        goto LAB_0020b888;
      }
      lVar12 = lVar12 + 2;
      uVar15 = (uint)(*(ushort *)(s + uVar16) >> 8) | (*(ushort *)(s + uVar16) & 0xff00ff) << 8;
      uVar13 = (ulong)uVar15;
      if ((long)(uVar6 - lVar12) < (long)uVar13) {
        iVar4 = 0x62e;
        iVar3 = 0x15c;
        goto LAB_0020b888;
      }
      pBVar9 = BN_bin2bn(s + uVar16 + 2,uVar15,(BIGNUM *)0x0);
      *(BIGNUM **)(param_1 + 0x2e8) = pBVar9;
      cnt = lVar12 + uVar13;
      if (pBVar9 == (BIGNUM *)0x0) {
        iVar3 = 0x634;
        goto LAB_0020be10;
      }
      puVar17 = (ushort *)(s + uVar16 + 2 + uVar13);
      uVar6 = uVar6 - cnt;
      iVar3 = srp_verify_server_param(param_1,&uStack_c4);
      if (iVar3 == 0) {
        iVar4 = 0x63b;
        iVar3 = 0x173;
        goto LAB_0020b888;
      }
      if ((uVar19 & 1) == 0) {
        if ((uVar18 >> 1 & 1) == 0) goto LAB_0020b470;
        pkey = X509_get_pubkey(*(X509 **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x88));
      }
      else {
        pkey = X509_get_pubkey(*(X509 **)(*(long *)(*(long *)(param_1 + 0x130) + 0xa8) + 0x18));
      }
LAB_0020b57c:
      if (pkey == (EVP_PKEY *)0x0) goto LAB_0020b470;
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) == 0) {
        pEStack_b8 = EVP_sha1();
LAB_0020b5c0:
        if ((long)uVar6 < 2) {
          iVar4 = 0x7b1;
          iVar3 = 0xa0;
        }
        else {
          uVar1 = *puVar17;
          iVar3 = EVP_PKEY_size(pkey);
          uVar15 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
          uVar16 = (ulong)uVar15;
          if ((uVar16 == uVar6 - 2) && (uVar16 != 0 && (long)uVar16 <= (long)iVar3)) {
            if ((pkey->type == 6) &&
               ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) == 0)) {
              iVar4 = 2;
              iVar3 = 2;
              uVar18 = 0;
              puVar20 = auStack_80;
              do {
                EVP_MD_CTX_set_flags(&EStack_b0,8);
                if (iVar3 == 2) {
                  type = *(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xe8);
                }
                else {
                  type = *(EVP_MD **)(*(long *)(param_1 + 0x170) + 0xf0);
                }
                iVar3 = 1;
                iVar5 = EVP_DigestInit_ex(&EStack_b0,type,(ENGINE *)0x0);
                if ((((iVar5 < 1) ||
                     (iVar5 = EVP_DigestUpdate(&EStack_b0,(void *)(*(long *)(param_1 + 0x80) + 0xc4)
                                               ,0x20), iVar5 < 1)) ||
                    (iVar5 = EVP_DigestUpdate(&EStack_b0,(void *)(*(long *)(param_1 + 0x80) + 0xa4),
                                              0x20), iVar5 < 1)) ||
                   ((iVar5 = EVP_DigestUpdate(&EStack_b0,d,cnt), iVar5 < 1 ||
                    (iVar5 = EVP_DigestFinal_ex(&EStack_b0,puVar20,&uStack_bc), iVar5 < 1)))) {
                  ERR_put_error(0x14,0x8d,0x44,"s3_clnt.c",0x7d3);
                  uStack_c4 = 0x50;
                  goto LAB_0020baf0;
                }
                bVar2 = iVar4 != 1;
                iVar4 = 1;
                uVar18 = uVar18 + uStack_bc;
                puVar20 = puVar20 + uStack_bc;
              } while (bVar2);
              iVar3 = RSA_verify(0x72,auStack_80,uVar18,(uchar *)(puVar17 + 1),uVar15,
                                 (pkey->pkey).rsa);
              if (iVar3 < 0) {
                uStack_c4 = 0x33;
                ERR_put_error(0x14,0x8d,0x76,"s3_clnt.c",0x7dd);
              }
              else {
                if (iVar3 != 0) goto LAB_0020b2d4;
                uStack_c4 = 0x33;
                ERR_put_error(0x14,0x8d,0x7b,"s3_clnt.c",0x7e3);
              }
              goto LAB_0020baf0;
            }
            iVar3 = EVP_DigestInit_ex(&EStack_b0,pEStack_b8,(ENGINE *)0x0);
            if (((iVar3 < 1) ||
                (iVar3 = EVP_DigestUpdate(&EStack_b0,(void *)(*(long *)(param_1 + 0x80) + 0xc4),0x20
                                         ), iVar3 < 1)) ||
               ((iVar3 = EVP_DigestUpdate(&EStack_b0,(void *)(*(long *)(param_1 + 0x80) + 0xa4),0x20
                                         ), iVar3 < 1 ||
                (iVar3 = EVP_DigestUpdate(&EStack_b0,d,cnt), iVar3 < 1)))) {
              iVar4 = 0x7f0;
              iVar3 = 6;
              uStack_c4 = 0x50;
            }
            else {
              iVar3 = EVP_VerifyFinal(&EStack_b0,(uchar *)(puVar17 + 1),uVar15,pkey);
              if (0 < iVar3) {
LAB_0020b2d4:
                EVP_PKEY_free(pkey);
                EVP_MD_CTX_cleanup(&EStack_b0);
                return 1;
              }
              iVar4 = 0x7f6;
              iVar3 = 0x7b;
              uStack_c4 = 0x33;
            }
          }
          else {
            iVar4 = 0x7bd;
            iVar3 = 0x108;
          }
        }
LAB_0020b740:
        ERR_put_error(0x14,0x8d,iVar3,"s3_clnt.c",iVar4);
        point = (EC_POINT *)0x0;
        key = (EC_KEY *)0x0;
        pBStack_e8 = (BN_CTX *)0x0;
      }
      else {
        if ((long)uVar6 < 2) {
          iVar4 = 0x79f;
          iVar3 = 0xa0;
          goto LAB_0020b740;
        }
        iVar3 = tls12_check_peer_sigalg(&pEStack_b8,param_1,puVar17,pkey);
        if (iVar3 == -1) {
          EVP_PKEY_free(pkey);
          goto LAB_0020bd90;
        }
        if (iVar3 != 0) {
          puVar17 = puVar17 + 1;
          uVar6 = uVar6 - 2;
          goto LAB_0020b5c0;
        }
LAB_0020baf0:
        point = (EC_POINT *)0x0;
        key = (EC_KEY *)0x0;
        pBStack_e8 = (BN_CTX *)0x0;
      }
    }
LAB_0020b764:
    ssl3_send_alert(param_1,2,uStack_c4);
    EVP_PKEY_free(pkey);
LAB_0020b778:
    BN_CTX_free(pBStack_e8);
    EC_POINT_free(point);
    if (key == (EC_KEY *)0x0) goto LAB_0020b798;
  }
  EC_KEY_free(key);
LAB_0020b798:
  EVP_MD_CTX_cleanup(&EStack_b0);
  *(undefined4 *)(param_1 + 0x48) = 0x3005;
  return 0xffffffff;
}

