// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_PKEY_get1_tls_encodedpoint 的调用。
// rea decompile_all
// name: FUN_0014d5e0
// address: 0x14d5e0
// body: available
// range: 0x14d5e0-0x14dd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014d5e0(long param_1,undefined8 param_2)

{
  BIGNUM **ppBVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  EVP_MD_CTX *ctx;
  long lVar7;
  DH *dh;
  long lVar8;
  size_t sVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  EVP_PKEY *pEVar13;
  char *__s;
  long lVar14;
  EVP_PKEY *pEVar15;
  uint uVar16;
  void *local_68;
  EVP_PKEY_CTX *local_60;
  undefined8 local_58;
  long lStack_50;
  EVP_MD *local_48;
  long local_40;
  long lStack_38;
  void *local_30;
  uchar *local_28;
  BIGNUM *local_20;
  long lStack_18;
  BIGNUM *local_10;
  long lStack_8;
  
  lVar14 = *(long *)(*(long *)(param_1 + 0xa8) + 0x2d8);
  local_68 = (void *)0x0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_60 = (EVP_PKEY_CTX *)0x0;
  iVar3 = FUN_00120758(param_2,&lStack_50);
  if (iVar3 == 0) {
    uVar12 = 0x9b0;
    goto LAB_0014d638;
  }
  if (ctx == (EVP_MD_CTX *)0x0) {
    uVar12 = 0x9b6;
    uVar11 = 0x41;
LAB_0014d654:
    uVar10 = 0x50;
LAB_0014d884:
    FUN_0014345c(param_1,uVar10,0x1ec,uVar11,"ssl/statem/statem_srvr.c",uVar12);
  }
  else {
    uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x1c);
    local_20 = (BIGNUM *)0x0;
    lStack_18 = 0;
    local_10 = (BIGNUM *)0x0;
    lStack_8 = 0;
    if ((uVar2 & 0x48) == 0) {
      if ((uVar2 & 0x102) == 0) {
        if ((uVar2 & 0x84) == 0) {
          if ((uVar2 >> 5 & 1) == 0) {
            uVar12 = 0xa4b;
            uVar11 = 0xfa;
          }
          else {
            if ((((*(BIGNUM **)(param_1 + 0x7b8) != (BIGNUM *)0x0) &&
                 (*(long *)(param_1 + 0x7c0) != 0)) &&
                (*(BIGNUM **)(param_1 + 0x7c8) != (BIGNUM *)0x0)) &&
               (*(long *)(param_1 + 2000) != 0)) {
              local_20 = *(BIGNUM **)(param_1 + 0x7b8);
              lStack_18 = *(long *)(param_1 + 0x7c0);
              local_10 = *(BIGNUM **)(param_1 + 0x7c8);
              lStack_8 = *(long *)(param_1 + 2000);
              goto LAB_0014d7a8;
            }
            uVar12 = 0xa3f;
            uVar11 = 0x166;
          }
          goto LAB_0014d654;
        }
        if (*(long *)(*(long *)(param_1 + 0xa8) + 0x240) != 0) {
          uVar12 = 0xa12;
          goto LAB_0014d638;
        }
        uVar4 = FUN_001537a0(param_1,0xfffffffe);
        uVar16 = uVar4 & 0xffff;
        pEVar13 = (EVP_PKEY *)0x0;
        if ((uVar4 & 0xffff) == 0) {
          uVar11 = 0xa1b;
          uVar12 = 0x13b;
          goto LAB_0014dce8;
        }
        lVar7 = *(long *)(param_1 + 0xa8);
        uVar12 = FUN_001296dc(param_1,uVar4);
        *(undefined8 *)(lVar7 + 0x240) = uVar12;
        lVar7 = *(long *)(*(long *)(param_1 + 0xa8) + 0x240);
        if (lVar7 == 0) goto LAB_0014dcf8;
        lVar7 = EVP_PKEY_get1_tls_encodedpoint(lVar7,&local_68);
        if (lVar7 != 0) {
          local_20 = (BIGNUM *)0x0;
          lStack_18 = 0;
          local_10 = (BIGNUM *)0x0;
          lStack_8 = 0;
          goto LAB_0014d844;
        }
        uVar11 = 0xa2a;
        uVar12 = 0x10;
LAB_0014d6d4:
        uVar10 = 0x50;
      }
      else {
        lVar7 = *(long *)(param_1 + 0x490);
        if (*(int *)(lVar7 + 0x18) == 0) {
          pEVar15 = *(EVP_PKEY **)(lVar7 + 8);
          if (pEVar15 != (EVP_PKEY *)0x0) {
            pEVar13 = (EVP_PKEY *)0x0;
            goto LAB_0014dcb0;
          }
          if (*(code **)(lVar7 + 0x10) == (code *)0x0) {
            uVar12 = 0x9e6;
            uVar11 = 0xab;
            goto LAB_0014d654;
          }
          (**(code **)(lVar7 + 0x10))(param_1,0,0x400);
          pEVar13 = (EVP_PKEY *)FUN_00129b24();
          if (pEVar13 != (EVP_PKEY *)0x0) goto LAB_0014d6ec;
          uVar11 = 0x9de;
LAB_0014d6c8:
          uVar12 = 0x44;
          goto LAB_0014d6d4;
        }
        dh = (DH *)FUN_00155de8(param_1);
        pEVar13 = EVP_PKEY_new();
        if (pEVar13 == (EVP_PKEY *)0x0 || dh == (DH *)0x0) {
          DH_free(dh);
          uVar11 = 0x9d0;
          goto LAB_0014d6c8;
        }
        EVP_PKEY_assign(pEVar13,0x1c,dh);
LAB_0014d6ec:
        pEVar15 = pEVar13;
LAB_0014dcb0:
        uVar6 = EVP_PKEY_security_bits(pEVar15);
        iVar3 = FUN_0012c7e8(param_1,0x40007,uVar6,0,pEVar15);
        if (iVar3 != 0) {
          lVar7 = *(long *)(param_1 + 0xa8);
          if (*(long *)(lVar7 + 0x240) == 0) {
            uVar12 = FUN_00129668(pEVar15);
            *(undefined8 *)(lVar7 + 0x240) = uVar12;
            if (*(long *)(*(long *)(param_1 + 0xa8) + 0x240) == 0) goto LAB_0014dcf8;
            lVar7 = EVP_PKEY_get0_DH();
            if (lVar7 != 0) {
              EVP_PKEY_free(pEVar13);
              DH_get0_pqg(lVar7,&local_20,0,&lStack_18);
              DH_get0_key(lVar7,&local_10,0);
              goto LAB_0014d7a8;
            }
            uVar11 = 0xa01;
          }
          else {
            uVar11 = 0x9f3;
          }
          goto LAB_0014d6c8;
        }
        uVar11 = 0x9ed;
        uVar12 = 0x18a;
LAB_0014dce8:
        uVar10 = 0x28;
      }
      FUN_0014345c(param_1,uVar10,0x1ec,uVar12,"ssl/statem/statem_srvr.c",uVar11);
      goto LAB_0014dcf8;
    }
LAB_0014d7a8:
    uVar16 = 0;
    lVar7 = 0;
LAB_0014d844:
    uVar11 = 0x44;
    lVar8 = *(long *)(*(long *)(param_1 + 0xa8) + 0x238);
    if (((*(uint *)(lVar8 + 0x20) & 0x44) == 0) && ((*(uint *)(lVar8 + 0x1c) & 0x1c8) == 0)) {
      if (lVar14 != 0) goto LAB_0014d8f0;
      uVar12 = 0xa54;
      uVar10 = 0x32;
      goto LAB_0014d884;
    }
    lVar14 = 0;
LAB_0014d8f0:
    if ((uVar2 & 0x1c8) != 0) {
      __s = *(char **)(*(long *)(param_1 + 0x490) + 0x210);
      if (__s == (char *)0x0) {
        sVar9 = 0;
LAB_0014d924:
        iVar3 = FUN_00120c54(param_2,__s,sVar9,2);
        if (iVar3 != 0) goto LAB_0014d93c;
      }
      else {
        sVar9 = strlen(__s);
        if (sVar9 < 0x81) goto LAB_0014d924;
      }
      uVar12 = 0xa66;
      goto LAB_0014d638;
    }
LAB_0014d93c:
    lVar8 = 0;
    do {
      if ((&local_20)[lVar8] == (BIGNUM *)0x0) break;
      if ((lVar8 == 2) && ((uVar2 >> 5 & 1) != 0)) {
        iVar3 = FUN_00120a08(param_2,1);
        if (iVar3 == 0) {
LAB_0014d9e0:
          uVar12 = 0xa7a;
          goto LAB_0014d638;
        }
LAB_0014d97c:
        if ((uVar2 & 0x102) != 0) {
          iVar3 = BN_num_bits(local_20);
          iVar5 = BN_num_bits(local_10);
          sVar9 = (size_t)((iVar3 + 7) / 8 - (iVar5 + 7) / 8);
          if (sVar9 != 0) {
            iVar3 = FUN_00120868(param_2,sVar9,&local_28);
            if (iVar3 == 0) {
              uVar12 = 0xa8b;
              goto LAB_0014d638;
            }
            memset(local_28,0,sVar9);
          }
        }
      }
      else {
        iVar3 = FUN_00120a08(param_2,2);
        if (iVar3 == 0) goto LAB_0014d9e0;
        if (lVar8 == 2) goto LAB_0014d97c;
      }
      iVar3 = BN_num_bits((&local_20)[lVar8]);
      iVar3 = FUN_00120868(param_2,(long)((iVar3 + 7) / 8),&local_28);
      if ((iVar3 == 0) || (iVar3 = FUN_00120668(param_2), iVar3 == 0)) {
        uVar12 = 0xa96;
        goto LAB_0014d638;
      }
      ppBVar1 = &local_20 + lVar8;
      lVar8 = lVar8 + 1;
      BN_bn2bin(*ppBVar1,local_28);
    } while (lVar8 != 4);
    if ((uVar2 & 0x84) != 0) {
      iVar3 = FUN_00120b44(param_2,3,1);
      if ((((iVar3 == 0) || (iVar3 = FUN_00120b44(param_2,0,1), iVar3 == 0)) ||
          (iVar3 = FUN_00120b44(param_2,uVar16,1), iVar3 == 0)) ||
         (iVar3 = FUN_00120c54(param_2,local_68,lVar7,1), iVar3 == 0)) {
        uVar12 = 0xaab;
        goto LAB_0014d638;
      }
      CRYPTO_free(local_68);
      local_68 = (void *)0x0;
    }
    if (lVar14 == 0) {
LAB_0014dc84:
      EVP_MD_CTX_free(ctx);
      return 1;
    }
    pEVar13 = *(EVP_PKEY **)(*(long *)(*(long *)(param_1 + 0xa8) + 0x2e0) + 8);
    if ((pEVar13 == (EVP_PKEY *)0x0) || (iVar3 = FUN_00153d60(lVar14,&local_48), iVar3 == 0)) {
      uVar12 = 0xabf;
LAB_0014d638:
      uVar11 = 0x44;
      goto LAB_0014d654;
    }
    iVar3 = FUN_00120774(param_2,&local_58);
    if (iVar3 == 0) {
      uVar12 = 0xac6;
      goto LAB_0014d638;
    }
    if (((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 1 & 1) != 0) &&
       (iVar3 = FUN_00120b44(param_2,*(undefined2 *)(lVar14 + 8),2), iVar3 == 0)) {
      uVar12 = 0xacd;
      goto LAB_0014d638;
    }
    iVar3 = EVP_PKEY_size(pEVar13);
    local_28 = (uchar *)(long)iVar3;
    iVar3 = FUN_00120cb8(param_2,local_28,&local_40,2);
    if ((iVar3 == 0) ||
       (iVar3 = EVP_DigestSignInit(ctx,&local_60,local_48,(ENGINE *)0x0,pEVar13), iVar3 < 1)) {
      uVar12 = 0xadb;
      goto LAB_0014d638;
    }
    if ((*(int *)(lVar14 + 0x14) == 0x390) &&
       ((iVar3 = RSA_pkey_ctx_ctrl(local_60,0xffffffff,0x1001,6,0), iVar3 < 1 ||
        (iVar3 = RSA_pkey_ctx_ctrl(local_60,0x18,0x1002,0xffffffff,0), iVar3 < 1)))) {
      uVar12 = 0xae3;
      uVar11 = 6;
      goto LAB_0014d654;
    }
    lVar14 = FUN_0014cd50(param_1,&local_30,*(long *)(*(long *)(param_1 + 0x88) + 8) + lStack_50,
                          local_58);
    if (lVar14 != 0) {
      iVar3 = EVP_DigestSign(ctx,local_40,&local_28,local_30,lVar14);
      CRYPTO_free(local_30);
      if (((0 < iVar3) && (iVar3 = FUN_00120ae0(param_2,local_28,&lStack_38,2), iVar3 != 0)) &&
         (local_40 == lStack_38)) goto LAB_0014dc84;
      uVar12 = 0xaf4;
      goto LAB_0014d638;
    }
  }
  pEVar13 = (EVP_PKEY *)0x0;
LAB_0014dcf8:
  EVP_PKEY_free(pEVar13);
  CRYPTO_free(local_68);
  EVP_MD_CTX_free(ctx);
  return 0;
}

