// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: FUN_00152318
// address: 0x152318
// body: available
// range: 0x152318-0x1528cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00152318(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  EVP_MD *type;
  EVP_CIPHER_CTX *pEVar7;
  EVP_MD_CTX *ctx;
  COMP_CTX *pCVar8;
  size_t *psVar9;
  long lVar10;
  EVP_PKEY *pkey;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  EVP_CIPHER *cipher;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  void *pvVar20;
  void *__src;
  uchar *key;
  uchar *iv;
  size_t __n;
  uchar *local_c8;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  puVar13 = *(ulong **)(param_1 + 0xa8);
  type = (EVP_MD *)puVar13[0x50];
  uVar11 = puVar13[0x51];
  uVar17 = param_2 & 1;
  uVar12 = *puVar13;
  uVar15 = puVar13[0x47];
  cipher = (EVP_CIPHER *)puVar13[0x4f];
  uVar19 = puVar13[0x53];
  uVar4 = *(uint *)(param_1 + 0x130);
  if ((param_2 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    uVar3 = uVar12 | 0x400;
    if (*(int *)(param_1 + 0x6f4) == 0) {
      uVar3 = uVar12 & 0xfffffffffffffbff;
    }
    *puVar13 = uVar3;
    uVar2 = uVar4 | 2;
    if ((*(uint *)(uVar15 + 0x40) & 0x10000) == 0) {
      uVar2 = uVar4 & 0xfffffffd;
    }
    *(uint *)(param_1 + 0x130) = uVar2;
    if ((*(long *)(param_1 + 0x468) == 0) ||
       ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) != 0)) {
      pEVar7 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x468) = pEVar7;
      if (pEVar7 == (EVP_CIPHER_CTX *)0x0) {
        uVar16 = 0xab;
        goto LAB_001523d4;
      }
    }
    else {
      uVar17 = 1;
    }
    pEVar7 = *(EVP_CIPHER_CTX **)(param_1 + 0x468);
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
      ctx = (EVP_MD_CTX *)FUN_00134d04(param_1 + 0x480,0);
      if (ctx != (EVP_MD_CTX *)0x0) goto LAB_001525d0;
      uVar16 = 0xbd;
    }
    else {
      ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (ctx != (EVP_MD_CTX *)0x0) {
        *(EVP_MD_CTX **)(param_1 + 0x480) = ctx;
LAB_001525d0:
        COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x458));
        *(undefined8 *)(param_1 + 0x458) = 0;
        if (uVar19 != 0) {
          pCVar8 = COMP_CTX_new(*(COMP_METHOD **)(uVar19 + 0x10));
          *(COMP_CTX **)(param_1 + 0x458) = pCVar8;
          if (pCVar8 == (COMP_CTX *)0x0) {
            uVar16 = 0xc9;
            goto LAB_0015246c;
          }
        }
        if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
          FUN_001223b8(param_1 + 0x818);
        }
        local_c8 = (uchar *)(*(long *)(param_1 + 0xa8) + 0x58);
        psVar9 = (size_t *)(*(long *)(param_1 + 0xa8) + 0x50);
        goto LAB_001524a4;
      }
      uVar16 = 0xb4;
    }
LAB_001523d4:
    uVar14 = 0x41;
  }
  else {
    uVar3 = uVar12 | 0x100;
    if (*(int *)(param_1 + 0x6f4) == 0) {
      uVar3 = uVar12 & 0xfffffffffffffeff;
    }
    *puVar13 = uVar3;
    uVar2 = uVar4 | 1;
    if ((*(uint *)(uVar15 + 0x40) & 0x10000) == 0) {
      uVar2 = uVar4 & 0xfffffffe;
    }
    *(uint *)(param_1 + 0x130) = uVar2;
    if (*(long *)(param_1 + 0x438) == 0) {
      pEVar7 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x438) = pEVar7;
      if (pEVar7 == (EVP_CIPHER_CTX *)0x0) {
        uVar16 = 0x7c;
        goto LAB_001523d4;
      }
      uVar17 = 0;
      EVP_CIPHER_CTX_reset();
    }
    pEVar7 = *(EVP_CIPHER_CTX **)(param_1 + 0x438);
    ctx = (EVP_MD_CTX *)FUN_00134d04(param_1 + 0x450,0);
    if (ctx == (EVP_MD_CTX *)0x0) goto LAB_001523f0;
    COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x460));
    *(undefined8 *)(param_1 + 0x460) = 0;
    if (uVar19 == 0) {
LAB_0015247c:
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
        FUN_001223b0(param_1 + 0x818);
      }
      local_c8 = (uchar *)(*(long *)(param_1 + 0xa8) + 0x10);
      psVar9 = (size_t *)(*(long *)(param_1 + 0xa8) + 8);
LAB_001524a4:
      if (uVar17 != 0) {
        EVP_CIPHER_CTX_reset(pEVar7);
      }
      pvVar20 = *(void **)(*(long *)(param_1 + 0xa8) + 0x270);
      __n = *(size_t *)(*(long *)(param_1 + 0xa8) + 0x290);
      *psVar9 = __n;
      iVar5 = EVP_CIPHER_key_length(cipher);
      uVar12 = EVP_CIPHER_flags(cipher);
      if (((uVar12 & 0xf0007) == 6) || (uVar12 = EVP_CIPHER_flags(cipher), (uVar12 & 0xf0007) == 7))
      {
        lVar18 = 4;
      }
      else {
        iVar6 = EVP_CIPHER_iv_length(cipher);
        lVar18 = (long)iVar6;
      }
      lVar10 = __n * 2;
      if (param_2 == 0x21 || param_2 == 0x12) {
        lVar1 = lVar10 + (long)iVar5 * 2;
        uVar12 = lVar1 + lVar18 * 2;
        __src = pvVar20;
      }
      else {
        lVar10 = iVar5 + lVar10;
        lVar1 = lVar18 + iVar5 + lVar10;
        uVar12 = lVar18 + lVar1;
        __src = (void *)((long)pvVar20 + __n);
      }
      iv = (uchar *)((long)pvVar20 + lVar1);
      key = (uchar *)((long)pvVar20 + lVar10);
      if (*(ulong *)(*(long *)(param_1 + 0xa8) + 0x268) < uVar12) {
        uVar16 = 0xfc;
      }
      else {
        memcpy(local_c8,__src,__n);
        uVar12 = EVP_CIPHER_flags(cipher);
        if (((uint)uVar12 >> 0x15 & 1) == 0) {
          pkey = EVP_PKEY_new_mac_key((int)uVar11,(ENGINE *)0x0,local_c8,(int)*psVar9);
          if ((pkey == (EVP_PKEY *)0x0) ||
             (iVar5 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey),
             iVar5 < 1)) {
            EVP_PKEY_free(pkey);
            uVar16 = 0x10a;
            goto LAB_00152530;
          }
          EVP_PKEY_free(pkey);
        }
        uVar11 = EVP_CIPHER_flags(cipher);
        param_2 = param_2 & 2;
        if ((uVar11 & 0xf0007) == 6) {
          iVar5 = EVP_CipherInit_ex(pEVar7,cipher,(ENGINE *)0x0,key,(uchar *)0x0,param_2);
          if ((iVar5 != 0) && (iVar5 = EVP_CIPHER_CTX_ctrl(pEVar7,0x12,(int)lVar18,iv), iVar5 != 0))
          goto LAB_00152758;
          uVar16 = 0x11d;
        }
        else {
          uVar11 = EVP_CIPHER_flags(cipher);
          if ((uVar11 & 0xf0007) == 7) {
            iVar5 = 0x10;
            if ((*(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x24) & 0x30000) != 0) {
              iVar5 = 8;
            }
            iVar6 = EVP_CipherInit_ex(pEVar7,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_2)
            ;
            if ((((iVar6 == 0) ||
                 (iVar6 = EVP_CIPHER_CTX_ctrl(pEVar7,9,0xc,(void *)0x0), iVar6 == 0)) ||
                (iVar5 = EVP_CIPHER_CTX_ctrl(pEVar7,0x11,iVar5,(void *)0x0), iVar5 == 0)) ||
               ((iVar5 = EVP_CIPHER_CTX_ctrl(pEVar7,0x12,(int)lVar18,iv), iVar5 == 0 ||
                (iVar5 = EVP_CipherInit_ex(pEVar7,(EVP_CIPHER *)0x0,(ENGINE *)0x0,key,(uchar *)0x0,
                                           -1), iVar5 == 0)))) {
              uVar16 = 0x12d;
            }
            else {
LAB_00152758:
              uVar11 = EVP_CIPHER_flags(cipher);
              if ((((uint)uVar11 >> 0x15 & 1) == 0) ||
                 ((*psVar9 == 0 ||
                  (iVar5 = EVP_CIPHER_CTX_ctrl(pEVar7,0x17,(int)*psVar9,local_c8), iVar5 != 0)))) {
                *(undefined4 *)(param_1 + 0x7c) = 0;
                OPENSSL_cleanse(auStack_80,0x40);
                OPENSSL_cleanse(auStack_40,0x40);
                OPENSSL_cleanse(auStack_c0,0x20);
                OPENSSL_cleanse(auStack_a0,0x20);
                return 1;
              }
              uVar16 = 0x13c;
            }
          }
          else {
            iVar5 = EVP_CipherInit_ex(pEVar7,cipher,(ENGINE *)0x0,key,iv,param_2);
            if (iVar5 != 0) goto LAB_00152758;
            uVar16 = 0x133;
          }
        }
      }
LAB_00152530:
      uVar14 = 0x44;
    }
    else {
      pCVar8 = COMP_CTX_new(*(COMP_METHOD **)(uVar19 + 0x10));
      *(COMP_CTX **)(param_1 + 0x460) = pCVar8;
      if (pCVar8 != (COMP_CTX *)0x0) goto LAB_0015247c;
      uVar16 = 0x90;
LAB_0015246c:
      uVar14 = 0x8e;
    }
  }
  FUN_0014345c(param_1,0x50,0xd1,uVar14,"ssl/t1_enc.c",uVar16);
LAB_001523f0:
  OPENSSL_cleanse(auStack_80,0x40);
  OPENSSL_cleanse(auStack_40,0x40);
  OPENSSL_cleanse(auStack_c0,0x20);
  OPENSSL_cleanse(auStack_a0,0x20);
  return 0;
}

