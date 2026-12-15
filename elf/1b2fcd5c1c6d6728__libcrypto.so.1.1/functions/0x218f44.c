// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting 的调用。
// rea decompile_all
// name: FUN_00218f44
// address: 0x218f44
// body: available
// range: 0x218f44-0x2192a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00218f44(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  void *b;
  ulong uVar7;
  undefined1 auStack_10 [16];
  
  lVar2 = EVP_CIPHER_CTX_get_cipher_data();
  if (*(int *)(lVar2 + 0xf8) == 0) {
    return 0xffffffff;
  }
  if (-1 < *(int *)(lVar2 + 0x110)) {
    lVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
    lVar2 = lVar3 + 0x118;
    if (param_3 != param_2) {
      return 0xffffffff;
    }
    if (param_4 < (long)*(int *)(lVar3 + 0x10c) + 8U) {
      return 0xffffffff;
    }
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar1 != 0) {
      puVar4 = (undefined8 *)EVP_CIPHER_CTX_buf_noconst(param_1);
      *param_3 = *puVar4;
    }
    lVar5 = EVP_CIPHER_CTX_iv_noconst(param_1);
    *(undefined8 *)(lVar5 + 4) = *param_3;
    iVar1 = *(int *)(lVar3 + 0x10c);
    uVar6 = EVP_CIPHER_CTX_iv_noconst(param_1);
    param_4 = param_4 - (long)(iVar1 + 8);
    iVar1 = CRYPTO_ccm128_setiv(lVar2,uVar6,(long)(0xf - *(int *)(lVar3 + 0x108)),param_4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar6 = EVP_CIPHER_CTX_buf_noconst(param_1);
    param_2 = param_2 + 1;
    CRYPTO_ccm128_aad(lVar2,uVar6,(long)*(int *)(lVar3 + 0x110));
    iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
    if (iVar1 == 0) {
      if (*(long *)(lVar3 + 0x150) == 0) {
        iVar1 = CRYPTO_ccm128_decrypt(lVar2,param_3 + 1,param_2,param_4);
      }
      else {
        iVar1 = CRYPTO_ccm128_decrypt_ccm64();
      }
      if (iVar1 == 0) {
        lVar2 = CRYPTO_ccm128_tag(lVar2,auStack_10,(long)*(int *)(lVar3 + 0x10c));
        if ((lVar2 != 0) &&
           (iVar1 = CRYPTO_memcmp(auStack_10,(void *)((long)(param_3 + 1) + param_4),
                                  (long)*(int *)(lVar3 + 0x10c)), iVar1 == 0)) {
          return param_4 & 0xffffffff;
        }
      }
      OPENSSL_cleanse(param_2,param_4);
      return 0xffffffff;
    }
    if (*(long *)(lVar3 + 0x150) == 0) {
      iVar1 = CRYPTO_ccm128_encrypt(lVar2);
    }
    else {
      iVar1 = CRYPTO_ccm128_encrypt_ccm64();
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    lVar2 = CRYPTO_ccm128_tag(lVar2,(long)param_2 + param_4,(long)*(int *)(lVar3 + 0x10c));
    if (lVar2 == 0) {
      return 0xffffffff;
    }
    return (ulong)(uint)(*(int *)(lVar3 + 0x10c) + 8 + (int)param_4);
  }
  if (param_3 == (undefined8 *)0x0 && param_2 != (undefined8 *)0x0) {
    return 0;
  }
  if (*(int *)(lVar2 + 0xfc) == 0) {
    return 0xffffffff;
  }
  iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x100) == 0)) {
    return 0xffffffff;
  }
  lVar3 = lVar2 + 0x118;
  if (param_2 == (undefined8 *)0x0) {
    if (param_3 == (undefined8 *)0x0) {
      uVar6 = EVP_CIPHER_CTX_iv_noconst(param_1);
      iVar1 = CRYPTO_ccm128_setiv(lVar3,uVar6,(long)(0xf - *(int *)(lVar2 + 0x108)),param_4);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(lVar2 + 0x104) = 1;
    }
    else {
      if ((*(int *)(lVar2 + 0x104) == 0) && (param_4 != 0)) {
        return 0xffffffff;
      }
      CRYPTO_ccm128_aad(lVar3,param_3,param_4);
    }
LAB_00219178:
    return param_4 & 0xffffffff;
  }
  if (*(int *)(lVar2 + 0x104) == 0) {
    uVar6 = EVP_CIPHER_CTX_iv_noconst(param_1);
    iVar1 = CRYPTO_ccm128_setiv(lVar3,uVar6,(long)(0xf - *(int *)(lVar2 + 0x108)),param_4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(lVar2 + 0x104) = 1;
  }
  iVar1 = EVP_CIPHER_CTX_encrypting(param_1);
  if (iVar1 != 0) {
    if (*(long *)(lVar2 + 0x150) == 0) {
      iVar1 = CRYPTO_ccm128_encrypt(lVar3);
    }
    else {
      iVar1 = CRYPTO_ccm128_encrypt_ccm64();
    }
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(lVar2 + 0x100) = 1;
    goto LAB_00219178;
  }
  if (*(long *)(lVar2 + 0x150) == 0) {
    iVar1 = CRYPTO_ccm128_decrypt(lVar3,param_3,param_2,param_4);
  }
  else {
    iVar1 = CRYPTO_ccm128_decrypt_ccm64();
  }
  if (iVar1 == 0) {
    lVar3 = CRYPTO_ccm128_tag(lVar3,auStack_10,(long)*(int *)(lVar2 + 0x10c));
    if (lVar3 != 0) {
      b = (void *)EVP_CIPHER_CTX_buf_noconst(param_1);
      iVar1 = CRYPTO_memcmp(auStack_10,b,(long)*(int *)(lVar2 + 0x10c));
      if ((iVar1 == 0) && (uVar7 = param_4 & 0xffffffff, (int)param_4 != -1)) goto LAB_0021928c;
    }
  }
  OPENSSL_cleanse(param_2,param_4);
  uVar7 = 0xffffffff;
LAB_0021928c:
  *(undefined8 *)(lVar2 + 0xfc) = 0;
  *(undefined4 *)(lVar2 + 0x104) = 0;
  return uVar7;
}

