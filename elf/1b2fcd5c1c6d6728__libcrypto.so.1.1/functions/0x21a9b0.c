// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、memcpy 的调用。
// rea decompile_all
// name: FUN_0021a9b0
// address: 0x21a9b0
// body: available
// range: 0x21a9b0-0x21aabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021a9b0(EVP_CIPHER_CTX *param_1,long param_2,void *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 == (void *)0x0 && param_2 == 0) {
    uVar3 = 1;
  }
  else if (param_2 == 0) {
    if (*(int *)(lVar2 + 0x118) == 0) {
      memcpy(*(void **)(lVar2 + 0x2d8),param_3,(long)*(int *)(lVar2 + 0x2e0));
    }
    else {
      CRYPTO_gcm128_setiv(lVar2 + 0x120);
    }
    uVar3 = 1;
    *(undefined4 *)(lVar2 + 0x11c) = 1;
    *(undefined4 *)(lVar2 + 0x2e8) = 0;
  }
  else {
    iVar1 = EVP_CIPHER_CTX_key_length(param_1);
    iVar1 = FUN_0017a66c(param_2,iVar1 << 3,lVar2);
    CRYPTO_gcm128_init(lVar2 + 0x120,lVar2,FUN_0017a08c);
    if (iVar1 < 0) {
      ERR_put_error(6,0xb0,0xb0,"crypto/evp/e_aria.c",0xdd);
      uVar3 = 0;
    }
    else {
      if ((param_3 != (void *)0x0) ||
         ((*(int *)(lVar2 + 0x11c) != 0 &&
          (param_3 = *(void **)(lVar2 + 0x2d8), param_3 != (void *)0x0)))) {
        CRYPTO_gcm128_setiv(lVar2 + 0x120,param_3,(long)*(int *)(lVar2 + 0x2e0));
        *(undefined4 *)(lVar2 + 0x11c) = 1;
      }
      uVar3 = 1;
      *(undefined4 *)(lVar2 + 0x118) = 1;
    }
  }
  return uVar3;
}

