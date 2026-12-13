// 功能：功能未能确认；可见对 OPENSSL_sk_free、OPENSSL_sk_pop_free 的调用。
// rea decompile_all
// name: X509_policy_tree_free
// address: 0x281c88
// body: available
// range: 0x281c88-0x281d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x281d14 to 0x22e7e0 CRYPTO_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void X509_policy_tree_free(X509_POLICY_TREE *tree)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (tree == (X509_POLICY_TREE *)0x0) {
    return;
  }
  OPENSSL_sk_free(*(undefined8 *)(tree + 0x18));
  OPENSSL_sk_pop_free(*(undefined8 *)(tree + 0x20),&LAB_00281b54);
  puVar1 = *(undefined8 **)tree;
  for (iVar2 = 0; iVar2 < *(int *)(tree + 8); iVar2 = iVar2 + 1) {
    X509_free((X509 *)*puVar1);
    OPENSSL_sk_pop_free(puVar1[1],FUN_00281970);
    FUN_00281970(puVar1[2]);
    puVar1 = puVar1 + 4;
  }
  OPENSSL_sk_pop_free(*(undefined8 *)(tree + 0x10),FUN_00281490);
  CRYPTO_free(*(void **)tree);
  CRYPTO_free(tree);
  return;
}

