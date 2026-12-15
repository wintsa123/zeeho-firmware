// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_length 的调用。
// rea decompile_all
// name: FUN_0021a380
// address: 0x21a380
// body: available
// range: 0x21a380-0x21a77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021a380(EVP_CIPHER_CTX *param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  lVar5 = EVP_CIPHER_CTX_get_cipher_data();
  switch(param_2) {
  case 0:
    *(undefined8 *)(lVar5 + 0x118) = 0;
    iVar4 = EVP_CIPHER_CTX_iv_length(param_1);
    *(int *)(lVar5 + 0x2e0) = iVar4;
    uVar9 = EVP_CIPHER_CTX_iv_noconst(param_1);
    *(undefined8 *)(lVar5 + 0x2d8) = uVar9;
    *(undefined8 *)(lVar5 + 0x2e4) = 0xffffffff;
    *(undefined4 *)(lVar5 + 0x2ec) = 0xffffffff;
    break;
  default:
    return 0xffffffff;
  case 8:
    lVar10 = EVP_CIPHER_CTX_get_cipher_data(param_4);
    if (*(long *)(lVar5 + 0x2a0) != 0) {
      if (*(long *)(lVar5 + 0x2a0) != lVar5) {
        return 0;
      }
      *(long *)(lVar10 + 0x2a0) = lVar10;
    }
    lVar12 = *(long *)(lVar5 + 0x2d8);
    lVar13 = EVP_CIPHER_CTX_iv_noconst(param_1);
    if (lVar12 == lVar13) {
      uVar9 = EVP_CIPHER_CTX_iv_noconst(param_4);
      *(undefined8 *)(lVar10 + 0x2d8) = uVar9;
      return 1;
    }
    param_4 = CRYPTO_malloc(*(int *)(lVar5 + 0x2e0),"crypto/evp/e_aria.c",0x176);
    *(undefined8 **)(lVar10 + 0x2d8) = param_4;
    if (param_4 == (undefined8 *)0x0) {
      iVar4 = 0x177;
LAB_0021a484:
      ERR_put_error(6,0xc5,0x41,"crypto/evp/e_aria.c",iVar4);
      return 0;
    }
    param_3 = *(int *)(lVar5 + 0x2e0);
    pvVar6 = *(void **)(lVar5 + 0x2d8);
    goto LAB_0021a508;
  case 9:
    if (param_3 < 1) {
      return 0;
    }
    if ((0x10 < param_3) && (*(int *)(lVar5 + 0x2e0) < param_3)) {
      lVar13 = *(long *)(lVar5 + 0x2d8);
      lVar10 = EVP_CIPHER_CTX_iv_noconst(param_1);
      if (lVar13 != lVar10) {
        CRYPTO_free(*(void **)(lVar5 + 0x2d8));
      }
      pvVar6 = CRYPTO_malloc(param_3,"crypto/evp/e_aria.c",0x10d);
      *(void **)(lVar5 + 0x2d8) = pvVar6;
      if (pvVar6 == (void *)0x0) {
        iVar4 = 0x10e;
        goto LAB_0021a484;
      }
    }
    *(int *)(lVar5 + 0x2e0) = param_3;
    break;
  case 0x10:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    if (*(int *)(lVar5 + 0x2e4) < 0) {
      return 0;
    }
    pvVar6 = (void *)EVP_CIPHER_CTX_buf_noconst(param_1);
LAB_0021a508:
    memcpy(param_4,pvVar6,(long)param_3);
    break;
  case 0x11:
    if (0xf < param_3 - 1U) {
      return 0;
    }
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar4 != 0) {
      return 0;
    }
    pvVar6 = (void *)EVP_CIPHER_CTX_buf_noconst(param_1);
    memcpy(pvVar6,param_4,(long)param_3);
    *(int *)(lVar5 + 0x2e4) = param_3;
    break;
  case 0x12:
    if (param_3 == -1) {
      memcpy(*(void **)(lVar5 + 0x2d8),param_4,(long)*(int *)(lVar5 + 0x2e0));
    }
    else {
      if (param_3 < 4) {
        return 0;
      }
      if (*(int *)(lVar5 + 0x2e0) - param_3 < 8) {
        return 0;
      }
      memcpy(*(void **)(lVar5 + 0x2d8),param_4,(long)param_3);
      iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
      if ((iVar4 != 0) &&
         (iVar4 = RAND_bytes((uchar *)(*(long *)(lVar5 + 0x2d8) + (long)param_3),
                             *(int *)(lVar5 + 0x2e0) - param_3), iVar4 < 1)) {
        return 0;
      }
    }
    *(undefined4 *)(lVar5 + 0x2e8) = 1;
    return 1;
  case 0x13:
    if (*(int *)(lVar5 + 0x2e8) == 0) {
      return 0;
    }
    if (*(int *)(lVar5 + 0x118) == 0) {
      return 0;
    }
    CRYPTO_gcm128_setiv(lVar5 + 0x120,*(undefined8 *)(lVar5 + 0x2d8),(long)*(int *)(lVar5 + 0x2e0));
    if ((param_3 < 1) || (*(int *)(lVar5 + 0x2e0) < param_3)) {
      param_3 = *(int *)(lVar5 + 0x2e0);
    }
    memcpy(param_4,(void *)(*(long *)(lVar5 + 0x2d8) +
                           ((long)*(int *)(lVar5 + 0x2e0) - (long)param_3)),(long)param_3);
    iVar4 = *(int *)(lVar5 + 0x2e0);
    lVar10 = *(long *)(lVar5 + 0x2d8);
    pcVar7 = (char *)(lVar10 + (long)iVar4 + -1);
    do {
      cVar1 = *pcVar7;
      *pcVar7 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
      pcVar7 = pcVar7 + -1;
    } while ((char *)(lVar10 + iVar4 + -9) != pcVar7);
    goto LAB_0021a618;
  case 0x16:
    if (param_3 != 0xd) {
      return 0;
    }
    puVar8 = (undefined8 *)EVP_CIPHER_CTX_buf_noconst(param_1);
    *puVar8 = *param_4;
    *(undefined8 *)((long)puVar8 + 5) = *(undefined8 *)((long)param_4 + 5);
    *(undefined4 *)(lVar5 + 0x2ec) = 0xd;
    lVar5 = EVP_CIPHER_CTX_buf_noconst(param_1);
    uVar2 = *(undefined1 *)(lVar5 + 0xb);
    lVar5 = EVP_CIPHER_CTX_buf_noconst(param_1);
    uVar3 = (uint)CONCAT11(uVar2,*(undefined1 *)(lVar5 + 0xc));
    if (uVar3 < 8) {
      return 0;
    }
    uVar11 = uVar3 - 8;
    iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar4 == 0) {
      if (uVar11 < 0x10) {
        return 0;
      }
      uVar11 = uVar3 - 0x18;
    }
    lVar5 = EVP_CIPHER_CTX_buf_noconst(param_1);
    *(char *)(lVar5 + 0xb) = (char)(uVar11 >> 8);
    lVar5 = EVP_CIPHER_CTX_buf_noconst(param_1);
    *(char *)(lVar5 + 0xc) = (char)uVar11;
    return 0x10;
  case 0x18:
    if (((*(int *)(lVar5 + 0x2e8) == 0) || (*(int *)(lVar5 + 0x118) == 0)) ||
       (iVar4 = EVP_CIPHER_CTX_encrypting(param_1), iVar4 != 0)) {
      return 0;
    }
    memcpy((void *)(*(long *)(lVar5 + 0x2d8) + ((long)*(int *)(lVar5 + 0x2e0) - (long)param_3)),
           param_4,(long)param_3);
    CRYPTO_gcm128_setiv(lVar5 + 0x120,*(undefined8 *)(lVar5 + 0x2d8),(long)*(int *)(lVar5 + 0x2e0));
LAB_0021a618:
    *(undefined4 *)(lVar5 + 0x11c) = 1;
    return 1;
  }
  return 1;
}

