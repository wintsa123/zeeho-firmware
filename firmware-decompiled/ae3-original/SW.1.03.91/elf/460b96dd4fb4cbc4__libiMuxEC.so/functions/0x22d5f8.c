// 功能：功能未能确认；可见对 EC_EX_DATA_clear_free_all_data、BN_MONT_CTX_free 的调用。
// rea decompile_all
// name: EC_GROUP_clear_free
// address: 0x22d5f8
// body: available
// range: 0x22d5f8-0x22d697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22d66c to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EC_GROUP_clear_free(EC_GROUP *group)

{
  EC_POINT *point;
  code *pcVar1;
  
  if (group == (EC_GROUP *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*(long *)group + 0x18);
  if ((pcVar1 != (code *)0x0) || (pcVar1 = *(code **)(*(long *)group + 0x10), pcVar1 != (code *)0x0)
     ) {
    (*pcVar1)();
  }
  EC_EX_DATA_clear_free_all_data(group + 0x60);
  if ((*(int *)(group + 0x44) < 0) && (*(BN_MONT_CTX **)(group + 0xe8) != (BN_MONT_CTX *)0x0)) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xe8));
    point = *(EC_POINT **)(group + 8);
  }
  else {
    point = *(EC_POINT **)(group + 8);
  }
  if (point != (EC_POINT *)0x0) {
    EC_POINT_clear_free(point);
  }
  BN_clear_free((BIGNUM *)(group + 0x10));
  BN_clear_free((BIGNUM *)(group + 0x28));
  if (*(void **)(group + 0x50) != (void *)0x0) {
    OPENSSL_cleanse(*(void **)(group + 0x50),*(size_t *)(group + 0x58));
    CRYPTO_free(*(void **)(group + 0x50));
  }
  OPENSSL_cleanse(group,0xf0);
  CRYPTO_free(group);
  return;
}

