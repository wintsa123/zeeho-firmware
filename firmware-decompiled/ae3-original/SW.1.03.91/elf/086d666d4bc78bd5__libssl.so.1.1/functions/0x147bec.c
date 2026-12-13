// 功能：功能未能确认；可见对 EVP_PKEY_free、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00147bec
// address: 0x147bec
// body: available
// range: 0x147bec-0x148483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00147bec(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  void *ptr;
  BIGNUM *pBVar6;
  EVP_PKEY *pEVar7;
  DH *dh;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  EVP_MD_CTX *ctx;
  long lVar12;
  ulong uVar13;
  BIGNUM *a;
  long lVar14;
  BIGNUM *a_00;
  EVP_PKEY_CTX *local_48;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  EVP_MD *local_30;
  int local_28;
  undefined2 local_20;
  undefined6 uStack_1e;
  int local_18;
  undefined2 local_10;
  undefined6 uStack_e;
  int local_8;
  undefined4 uStack_4;
  
  uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x1c);
  uVar9 = *param_2;
  uVar1 = param_2[1];
  local_48 = (EVP_PKEY_CTX *)0x0;
  EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0xa8) + 0x408));
  *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x408) = 0;
  if ((uVar2 & 0x1c8) == 0) goto LAB_00147cc0;
  iVar4 = FUN_001456d0(param_2,&local_10);
  if (iVar4 == 0) {
    uVar11 = 0x7d7;
    uVar10 = 0x9f;
    uVar9 = 0x1a5;
    goto LAB_00147c64;
  }
  if (CONCAT44(uStack_4,local_8) < 0x81) {
    lVar14 = *(long *)(param_1 + 0x510);
    ptr = *(void **)(lVar14 + 0x1a0);
    if (CONCAT44(uStack_4,local_8) != 0) {
      CRYPTO_free(ptr);
      lVar12 = CRYPTO_strndup(CONCAT62(uStack_e,local_10),CONCAT44(uStack_4,local_8),
                              "ssl/statem/../packet_locl.h",0x1c4);
      *(long *)(lVar14 + 0x1a0) = lVar12;
      if (lVar12 != 0) goto LAB_00147cc0;
      uVar11 = 0x7ee;
      uVar10 = 0x44;
      uVar9 = 0x1a5;
LAB_00147d38:
      uVar8 = 0x50;
      goto LAB_00147c90;
    }
    CRYPTO_free(ptr);
    *(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1a0) = 0;
LAB_00147cc0:
    if ((uVar2 & 0x48) != 0) goto LAB_001481e0;
    if ((uVar2 >> 5 & 1) != 0) {
      iVar4 = FUN_001456d0(param_2,&local_40);
      if ((((iVar4 == 0) || (iVar4 = FUN_001456d0(param_2,&local_30), iVar4 == 0)) ||
          (iVar4 = FUN_00145890(param_2,&local_20), iVar4 == 0)) ||
         (iVar4 = FUN_001456d0(param_2,&local_10), iVar4 == 0)) {
        uVar11 = 0x804;
        uVar10 = 0x9f;
        uVar9 = 0x1a6;
        goto LAB_00147c64;
      }
      pBVar6 = BN_bin2bn((uchar *)CONCAT44(uStack_3c,local_40),local_38,(BIGNUM *)0x0);
      *(BIGNUM **)(param_1 + 0x7b8) = pBVar6;
      if (pBVar6 != (BIGNUM *)0x0) {
        pBVar6 = BN_bin2bn((uchar *)local_30,local_28,(BIGNUM *)0x0);
        *(BIGNUM **)(param_1 + 0x7c0) = pBVar6;
        if (pBVar6 != (BIGNUM *)0x0) {
          pBVar6 = BN_bin2bn((uchar *)CONCAT62(uStack_1e,local_20),local_18,(BIGNUM *)0x0);
          *(BIGNUM **)(param_1 + 0x7c8) = pBVar6;
          if (pBVar6 != (BIGNUM *)0x0) {
            pBVar6 = BN_bin2bn((uchar *)CONCAT62(uStack_e,local_10),local_8,(BIGNUM *)0x0);
            *(BIGNUM **)(param_1 + 2000) = pBVar6;
            if (pBVar6 == (BIGNUM *)0x0) goto LAB_00147d88;
            iVar4 = FUN_00158538(param_1);
            if (iVar4 != 0) {
              lVar14 = *(long *)(param_1 + 0xa8);
LAB_00147df8:
              if ((*(uint *)(*(long *)(lVar14 + 0x238) + 0x20) & 3) == 0) {
LAB_001481e0:
                if (((*(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20) & 0x44) == 0)
                   && ((uVar2 & 0x1c8) == 0)) {
                  iVar4 = FUN_00147ac4(param_1);
                  if (iVar4 == 0) goto LAB_00147fb4;
                  uVar11 = 0x97b;
                  uVar10 = 0x186;
                }
                else {
                  if (param_2[1] == 0) {
                    return 3;
                  }
                  uVar11 = 0x983;
                  uVar10 = 0x99;
                }
              }
              else {
LAB_00147e08:
                pEVar7 = (EVP_PKEY *)
                         X509_get0_pubkey(*(undefined8 *)(*(long *)(param_1 + 0x510) + 0x1b8));
                if (pEVar7 == (EVP_PKEY *)0x0) goto LAB_001481e0;
                local_30 = (EVP_MD *)0x0;
                uVar13 = uVar1 - param_2[1];
                if ((uVar13 <= uVar1) && (-1 < (long)uVar13)) {
                  if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 1 & 1) == 0) {
                    iVar4 = FUN_00153f34(param_1,pEVar7);
                    if (iVar4 != 0) goto LAB_00148290;
                    uVar11 = 0x929;
LAB_00147e58:
                    uVar10 = 0x44;
                    uVar9 = 0x16d;
                    goto LAB_00147d38;
                  }
                  iVar4 = FUN_0014568c(param_2,&local_10);
                  if (iVar4 == 0) {
                    uVar11 = 0x920;
                    uVar10 = 0xa0;
                    goto LAB_0014824c;
                  }
                  iVar4 = FUN_001540c0(param_1,local_10,pEVar7);
                  if (iVar4 < 1) goto LAB_00147fb4;
LAB_00148290:
                  iVar4 = FUN_00153d60(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x308),&local_30)
                  ;
                  if (iVar4 == 0) {
                    uVar11 = 0x92f;
                    goto LAB_00147e58;
                  }
                  iVar4 = FUN_001456d0(param_2,&local_10);
                  if ((iVar4 == 0) || (param_2[1] != 0)) {
                    uVar11 = 0x93a;
                    uVar10 = 0x9f;
                    goto LAB_0014824c;
                  }
                  iVar4 = EVP_PKEY_size(pEVar7);
                  if (iVar4 < 0) {
                    uVar11 = 0x940;
                    goto LAB_00147e58;
                  }
                  if ((ulong)(long)iVar4 < CONCAT44(uStack_4,local_8)) {
                    uVar11 = 0x94a;
                    uVar10 = 0x108;
                    goto LAB_0014824c;
                  }
                  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
                  if (ctx == (EVP_MD_CTX *)0x0) {
                    uVar9 = 0x951;
                    uVar10 = 0x41;
LAB_00148328:
                    uVar11 = 0x50;
                  }
                  else {
                    iVar4 = EVP_DigestVerifyInit(ctx,&local_48,local_30,(ENGINE *)0x0,pEVar7);
                    if (iVar4 < 1) {
                      uVar9 = 0x957;
LAB_00148380:
                      uVar10 = 6;
                      goto LAB_00148328;
                    }
                    lVar14 = *(long *)(*(long *)(param_1 + 0xa8) + 0x308);
                    if (((lVar14 != 0) && (*(int *)(lVar14 + 0x14) == 0x390)) &&
                       ((iVar4 = RSA_pkey_ctx_ctrl(local_48,0xffffffff,0x1001,6,0), iVar4 < 1 ||
                        (iVar4 = RSA_pkey_ctx_ctrl(local_48,0x18,0x1002,0xffffffff,0), iVar4 < 1))))
                    {
                      uVar9 = 0x95f;
                      goto LAB_00148380;
                    }
                    lVar14 = FUN_0014cd50(param_1,&local_20,uVar9,uVar13);
                    if (lVar14 == 0) goto LAB_00148338;
                    iVar4 = EVP_DigestVerify(ctx,CONCAT62(uStack_e,local_10),
                                             CONCAT44(uStack_4,local_8),CONCAT62(uStack_1e,local_20)
                                             ,lVar14);
                    CRYPTO_free((void *)CONCAT62(uStack_1e,local_20));
                    if (0 < iVar4) {
                      EVP_MD_CTX_free(ctx);
                      return 3;
                    }
                    uVar9 = 0x96f;
                    uVar10 = 0x7b;
                    uVar11 = 0x33;
                  }
                  FUN_0014345c(param_1,uVar11,0x16d,uVar10,"ssl/statem/statem_clnt.c",uVar9);
                  goto LAB_00148338;
                }
                uVar11 = 0x917;
                uVar10 = 0x44;
              }
LAB_0014824c:
              uVar9 = 0x16d;
              goto LAB_00147c64;
            }
            goto LAB_00147fb4;
          }
        }
      }
LAB_00147d88:
      uVar11 = 0x816;
      uVar10 = 3;
      uVar9 = 0x1a6;
      goto LAB_00147d38;
    }
    if ((uVar2 & 0x102) == 0) {
      if ((uVar2 & 0x84) == 0) {
        if (uVar2 != 0) {
          uVar11 = 0x902;
          uVar10 = 0xf4;
          uVar9 = 0x16d;
          uVar8 = 10;
          goto LAB_00147c90;
        }
        goto LAB_001481e0;
      }
      iVar4 = FUN_00145864(param_2,&local_30);
      if ((iVar4 != 0) && (iVar4 = FUN_0014568c(param_2,&local_20), iVar4 != 0)) {
        if (((int)local_30 == 3) && (iVar4 = FUN_00153ab0(param_1,local_20,1), iVar4 != 0)) {
          lVar12 = *(long *)(param_1 + 0xa8);
          lVar14 = FUN_0012982c(local_20);
          *(long *)(lVar12 + 0x408) = lVar14;
          if (lVar14 == 0) {
            uVar11 = 0x8b2;
            uVar10 = 0x13a;
            uVar9 = 0x1a4;
            goto LAB_00147d38;
          }
          iVar4 = FUN_00145890(param_2,&local_10);
          if (iVar4 == 0) {
            uVar11 = 0x8b8;
            uVar10 = 0x9f;
            goto LAB_00148100;
          }
          iVar4 = EVP_PKEY_set1_tls_encodedpoint
                            (*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x408),
                             CONCAT62(uStack_e,local_10),CONCAT44(uStack_4,local_8));
          if (iVar4 != 0) {
            uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20);
            if (((uVar3 >> 3 & 1) != 0) || ((uVar3 & 1) != 0)) goto LAB_00147e08;
            goto LAB_001481e0;
          }
          uVar11 = 0x8c0;
          uVar10 = 0x132;
        }
        else {
          uVar11 = 0x8ac;
          uVar10 = 0x17a;
        }
        uVar9 = 0x1a4;
        uVar8 = 0x2f;
        goto LAB_00147c90;
      }
      uVar11 = 0x8a2;
      uVar10 = 0xa0;
LAB_00148100:
      uVar9 = 0x1a4;
LAB_00147c64:
      uVar8 = 0x32;
      goto LAB_00147c90;
    }
    local_40 = 0;
    iVar4 = FUN_001456d0(param_2,&local_30);
    if (((iVar4 == 0) || (iVar4 = FUN_001456d0(param_2,&local_20), iVar4 == 0)) ||
       (iVar4 = FUN_001456d0(param_2,&local_10), iVar4 == 0)) {
      uVar11 = 0x83a;
      uVar10 = 0x9f;
      uVar9 = 0x1a3;
      goto LAB_00147c64;
    }
    pEVar7 = EVP_PKEY_new();
    dh = DH_new();
    if (pEVar7 == (EVP_PKEY *)0x0 || dh == (DH *)0x0) {
      uVar10 = 0x843;
      uVar9 = 0x41;
LAB_00147ef0:
      uVar11 = 0x50;
LAB_00148090:
      a_00 = (BIGNUM *)0x0;
      FUN_0014345c(param_1,uVar11,0x1a3,uVar9,"ssl/statem/statem_clnt.c",uVar10);
LAB_00148014:
      a = (BIGNUM *)0x0;
      pBVar6 = (BIGNUM *)0x0;
    }
    else {
      pBVar6 = BN_bin2bn((uchar *)local_30,local_28,(BIGNUM *)0x0);
      a = BN_bin2bn((uchar *)CONCAT62(uStack_1e,local_20),local_18,(BIGNUM *)0x0);
      a_00 = BN_bin2bn((uchar *)CONCAT62(uStack_e,local_10),local_8,(BIGNUM *)0x0);
      if ((pBVar6 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0) || (a_00 == (BIGNUM *)0x0)) {
        uVar9 = 0x84f;
LAB_00147f4c:
        uVar11 = 3;
        uVar10 = 0x50;
      }
      else {
        iVar4 = BN_is_zero();
        if (iVar4 == 0) {
          iVar4 = DH_set0_pqg(dh,pBVar6,0,a);
          if (iVar4 != 0) {
            iVar4 = DH_check_params(dh,&local_40);
            if ((iVar4 == 0) || (local_40 != 0)) {
              uVar11 = 0x863;
              uVar10 = 0x66;
              uVar9 = 0x2f;
            }
            else {
              iVar4 = DH_set0_key(dh,a_00,0);
              if (iVar4 != 0) {
                uVar5 = DH_security_bits(dh);
                iVar4 = FUN_0012c7e8(param_1,0x40007,uVar5,0,dh);
                if (iVar4 != 0) {
                  iVar4 = EVP_PKEY_assign(pEVar7,0x1c,dh);
                  if (iVar4 != 0) {
                    lVar14 = *(long *)(param_1 + 0xa8);
                    *(EVP_PKEY **)(lVar14 + 0x408) = pEVar7;
                    goto LAB_00147df8;
                  }
                  uVar10 = 0x876;
                  uVar9 = 6;
                  goto LAB_00147ef0;
                }
                uVar10 = 0x870;
                uVar9 = 0x18a;
                uVar11 = 0x28;
                goto LAB_00148090;
              }
              uVar11 = 0x869;
              uVar10 = 3;
              uVar9 = 0x50;
            }
            FUN_0014345c(param_1,uVar9,0x1a3,uVar10,"ssl/statem/statem_clnt.c",uVar11);
            goto LAB_00148014;
          }
          uVar9 = 0x85c;
          goto LAB_00147f4c;
        }
        uVar9 = 0x856;
        uVar11 = 0x66;
        uVar10 = 0x2f;
      }
      FUN_0014345c(param_1,uVar10,0x1a3,uVar11,"ssl/statem/statem_clnt.c",uVar9);
    }
    BN_free(pBVar6);
    BN_free(a);
    BN_free(a_00);
    DH_free(dh);
    EVP_PKEY_free(pEVar7);
  }
  else {
    uVar11 = 0x7e4;
    uVar10 = 0x92;
    uVar9 = 0x1a5;
    uVar8 = 0x28;
LAB_00147c90:
    FUN_0014345c(param_1,uVar8,uVar9,uVar10,"ssl/statem/statem_clnt.c",uVar11);
  }
LAB_00147fb4:
  ctx = (EVP_MD_CTX *)0x0;
LAB_00148338:
  EVP_MD_CTX_free(ctx);
  return 0;
}

