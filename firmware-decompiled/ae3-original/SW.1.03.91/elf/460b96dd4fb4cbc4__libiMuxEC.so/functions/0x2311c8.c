// 功能：功能未能确认；可见对 CRYPTO_add_lock、EC_GROUP_free 的调用。
// rea decompile_all
// name: EC_KEY_free
// address: 0x2311c8
// body: available
// range: 0x2311c8-0x231247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x231240 to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EC_KEY_free(EC_KEY *key)

{
  int iVar1;
  
  if (key == (EC_KEY *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)(key + 0x28),-1,0x21,"ec_key.c",0x71);
  if (0 < iVar1) {
    return;
  }
  if (*(EC_GROUP **)(key + 8) != (EC_GROUP *)0x0) {
    EC_GROUP_free(*(EC_GROUP **)(key + 8));
  }
  if (*(EC_POINT **)(key + 0x10) != (EC_POINT *)0x0) {
    EC_POINT_free(*(EC_POINT **)(key + 0x10));
  }
  if (*(BIGNUM **)(key + 0x18) != (BIGNUM *)0x0) {
    BN_clear_free(*(BIGNUM **)(key + 0x18));
  }
  EC_EX_DATA_free_all_data(key + 0x30);
  OPENSSL_cleanse(key,0x38);
  CRYPTO_free(key);
  return;
}

