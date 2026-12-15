// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_CIPHER_CTX_reset 的调用。
// rea decompile_all
// name: FUN_001276bc
// address: 0x1276bc
// body: available
// range: 0x1276bc-0x127997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001276bc(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  EVP_CIPHER_CTX *pEVar4;
  COMP_CTX *pCVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  COMP_METHOD *meth;
  void *pvVar9;
  void *__src;
  EVP_MD *md;
  ulong uVar10;
  void *__dest;
  EVP_CIPHER *cipher;
  uint uVar11;
  size_t __n;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [64];
  
  lVar6 = *(long *)(param_1 + 0xa8);
  md = *(EVP_MD **)(lVar6 + 0x280);
  cipher = *(EVP_CIPHER **)(lVar6 + 0x278);
  if (md == (EVP_MD *)0x0) {
    uVar8 = 0x6f;
    uVar7 = 0x44;
    goto LAB_0012770c;
  }
  if (*(long *)(lVar6 + 0x298) == 0) {
    meth = (COMP_METHOD *)0x0;
  }
  else {
    meth = *(COMP_METHOD **)(*(long *)(lVar6 + 0x298) + 0x10);
  }
  uVar11 = param_2 & 1;
  if ((param_2 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    if (*(long *)(param_1 + 0x468) == 0) {
      pEVar4 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x468) = pEVar4;
      if (pEVar4 == (EVP_CIPHER_CTX *)0x0) {
        uVar8 = 0xa3;
        goto LAB_00127778;
      }
      EVP_CIPHER_CTX_reset();
    }
    else {
      uVar11 = 1;
    }
    pEVar4 = *(EVP_CIPHER_CTX **)(param_1 + 0x468);
    lVar6 = FUN_00134d04(param_1 + 0x480,md);
    if (lVar6 == 0) {
      uVar8 = 0xae;
LAB_00127778:
      uVar7 = 0x41;
      goto LAB_0012770c;
    }
    COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x458));
    *(undefined8 *)(param_1 + 0x458) = 0;
    if (meth != (COMP_METHOD *)0x0) {
      pCVar5 = COMP_CTX_new(meth);
      *(COMP_CTX **)(param_1 + 0x458) = pCVar5;
      if (pCVar5 == (COMP_CTX *)0x0) {
        uVar8 = 0xba;
        goto LAB_001277f0;
      }
    }
    FUN_001223b8(param_1 + 0x818);
    __dest = (void *)(*(long *)(param_1 + 0xa8) + 0x58);
LAB_00127810:
    if (uVar11 != 0) {
      EVP_CIPHER_CTX_reset(pEVar4);
    }
    pvVar9 = *(void **)(*(long *)(param_1 + 0xa8) + 0x270);
    iVar2 = EVP_MD_size(md);
    if (iVar2 < 0) {
      uVar8 = 0xca;
    }
    else {
      __n = (size_t)iVar2;
      iVar2 = EVP_CIPHER_key_length(cipher);
      iVar3 = EVP_CIPHER_iv_length(cipher);
      lVar6 = __n * 2;
      if (param_2 == 0x21 || param_2 == 0x12) {
        lVar1 = lVar6 + (long)iVar2 * 2;
        uVar10 = lVar1 + (long)iVar3 * 2;
        __src = pvVar9;
      }
      else {
        lVar6 = iVar2 + lVar6;
        lVar1 = (long)iVar2 + (long)iVar3 + lVar6;
        uVar10 = iVar3 + lVar1;
        __src = (void *)((long)pvVar9 + __n);
      }
      if (*(ulong *)(*(long *)(param_1 + 0xa8) + 0x268) < uVar10) {
        uVar8 = 0xe5;
      }
      else {
        memcpy(__dest,__src,__n);
        iVar2 = EVP_CipherInit_ex(pEVar4,cipher,(ENGINE *)0x0,(uchar *)((long)pvVar9 + lVar6),
                                  (uchar *)((long)pvVar9 + lVar1),param_2 & 2);
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
          OPENSSL_cleanse(auStack_40,0x40);
          OPENSSL_cleanse(auStack_50,0x10);
          return 1;
        }
        uVar8 = 0xed;
      }
    }
  }
  else {
    if (*(long *)(param_1 + 0x438) == 0) {
      pEVar4 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0x438) = pEVar4;
      if (pEVar4 == (EVP_CIPHER_CTX *)0x0) {
        uVar8 = 0x7e;
        goto LAB_00127778;
      }
      uVar11 = 0;
      EVP_CIPHER_CTX_reset();
    }
    pEVar4 = *(EVP_CIPHER_CTX **)(param_1 + 0x438);
    lVar6 = FUN_00134d04(param_1 + 0x450,md);
    if (lVar6 != 0) {
      COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x460));
      *(undefined8 *)(param_1 + 0x460) = 0;
      if (meth != (COMP_METHOD *)0x0) {
        pCVar5 = COMP_CTX_new(meth);
        *(COMP_CTX **)(param_1 + 0x460) = pCVar5;
        if (pCVar5 == (COMP_CTX *)0x0) {
          uVar8 = 0x96;
LAB_001277f0:
          uVar7 = 0x8e;
          goto LAB_0012770c;
        }
      }
      FUN_001223b0(param_1 + 0x818);
      __dest = (void *)(*(long *)(param_1 + 0xa8) + 0x10);
      goto LAB_00127810;
    }
    uVar8 = 0x8a;
  }
  uVar7 = 0x44;
LAB_0012770c:
  FUN_0014345c(param_1,0x50,0x81,uVar7,"ssl/s3_enc.c",uVar8);
  OPENSSL_cleanse(auStack_40,0x40);
  OPENSSL_cleanse(auStack_50,0x10);
  return 0;
}

