// 功能：功能未能确认；可见对 X509_STORE_CTX_get0_policy_tree、X509_STORE_CTX_get_explicit_policy 的调用。
// rea decompile_all
// name: FUN_00453830
// address: 0x453830
// body: available
// range: 0x453830-0x4538b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4538b4 to 0x4518d0 FUN_004518d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00453830(X509_STORE_CTX *param_1)

{
  char *param2;
  int iVar1;
  X509_POLICY_TREE *tree;
  stack_st_X509_POLICY_NODE *psVar2;
  
  tree = X509_STORE_CTX_get0_policy_tree(param_1);
  iVar1 = X509_STORE_CTX_get_explicit_policy(param_1);
  param2 = "True";
  if (iVar1 == 0) {
    param2 = "False";
  }
  BIO_printf(bio_err,"Require explicit Policy: %s\n",param2);
  psVar2 = X509_policy_tree_get0_policies(tree);
  FUN_004518d0("Authority",psVar2);
  psVar2 = X509_policy_tree_get0_user_policies(tree);
  FUN_004518d0(&DAT_004769c6,psVar2);
  return;
}

