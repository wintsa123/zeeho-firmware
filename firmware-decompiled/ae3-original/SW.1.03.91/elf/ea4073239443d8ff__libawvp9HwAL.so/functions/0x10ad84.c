// 功能：功能未能确认；可见对 tree_merge_probs_impl、mode_mv_merge_probs 的调用。
// rea decompile_all
// name: tree_merge_probs_impl
// address: 0x10ad84
// body: available
// range: 0x10ad84-0x10aecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint32_t tree_merge_probs_impl(uint32_t i,s8 *tree,u8 *pre_probs,uint *counts,u8 *probs)

{
  u8 uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  u8 *probs_local;
  uint *counts_local;
  u8 *pre_probs_local;
  s8 *tree_local;
  uint32_t i_local;
  uint ct [2];
  uint right_count;
  int r;
  uint left_count;
  int l;
  
  uVar2 = (uint32_t)tree[i];
  if ((int)uVar2 < 1) {
    uVar2 = counts[(int)-uVar2];
  }
  else {
    uVar2 = tree_merge_probs_impl(uVar2,tree,pre_probs,counts,probs);
  }
  uVar3 = (uint32_t)tree[i + 1];
  if ((int)uVar3 < 1) {
    uVar3 = counts[(int)-uVar3];
  }
  else {
    uVar3 = tree_merge_probs_impl(uVar3,tree,pre_probs,counts,probs);
  }
  ct[0] = uVar2;
  ct[1] = uVar3;
  uVar1 = mode_mv_merge_probs(pre_probs[i >> 1],ct);
  probs[i >> 1] = uVar1;
  return uVar2 + uVar3;
}

