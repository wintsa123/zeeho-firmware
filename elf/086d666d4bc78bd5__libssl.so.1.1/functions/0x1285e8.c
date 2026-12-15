// 功能：功能未能确认；可见对 EVP_PKEY_free、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001285e8
// address: 0x1285e8
// body: available
// range: 0x1285e8-0x12870b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001285e8(long param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    FUN_00127998();
    EVP_PKEY_free(*(EVP_PKEY **)(*(long *)(param_1 + 0xa8) + 0x408));
    lVar1 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(lVar1 + 0x408) = 0;
    EVP_PKEY_free(*(EVP_PKEY **)(lVar1 + 0x240));
    lVar1 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(lVar1 + 0x240) = 0;
    CRYPTO_free(*(void **)(lVar1 + 0x250));
    OPENSSL_sk_pop_free(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x260),X509_NAME_free);
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2a8));
    CRYPTO_clear_free(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2b8),
                      *(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x2c0),"ssl/s3_lib.c",0xd02);
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2e8));
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x2f0));
    FUN_00127d7c(param_1);
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x3e0));
    CRYPTO_free(*(void **)(*(long *)(param_1 + 0xa8) + 0x3f0));
    SSL_SRP_CTX_free(param_1);
    CRYPTO_clear_free(*(undefined8 *)(param_1 + 0xa8),0x410,"ssl/s3_lib.c",0xd0c);
    *(undefined8 *)(param_1 + 0xa8) = 0;
  }
  return;
}

