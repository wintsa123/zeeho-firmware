// 功能：功能未能确认；可见对 Vp9TreeProbsFromDistribution、WeightedProb 的调用。
// rea decompile_all
// name: UpdateModeProbs
// address: 0x112828
// body: available
// range: 0x112828-0x1129c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void UpdateModeProbs(int n_modes,vp9_tree_index *tree,uint *cnt,vp9_prob *pre_probs,
                    vp9_prob *pre_probs_b,vp9_prob *dst_probs,vp9_prob *dst_probs_b,u32 tok0_offset)

{
  vp9_prob vVar1;
  int iVar2;
  vp9_prob *dst_probs_b_local;
  vp9_prob *dst_probs_local;
  vp9_prob *pre_probs_b_local;
  vp9_prob *pre_probs_local;
  uint *cnt_local;
  vp9_tree_index *tree_local;
  u32 tok0_offset_local;
  int n_modes_local;
  uint branch_ct [32] [2];
  vp9_prob probs [32];
  int factor;
  int count;
  int t;
  
  Vp9TreeProbsFromDistribution(tree,probs,branch_ct,cnt,tok0_offset);
  for (t = 0; t < n_modes + -1; t = t + 1) {
    iVar2 = branch_ct[t][0] + branch_ct[t][1];
    if (0x14 < iVar2) {
      iVar2 = 0x14;
    }
    iVar2 = (iVar2 << 7) / 0x14;
    if ((t < 8) || (dst_probs_b == (vp9_prob *)0x0)) {
      vVar1 = WeightedProb((uint)pre_probs[t],(uint)probs[t],iVar2);
      dst_probs[t] = vVar1;
    }
    else {
      vVar1 = WeightedProb((uint)pre_probs_b[(long)t + -8],(uint)probs[t],iVar2);
      dst_probs_b[(long)t + -8] = vVar1;
    }
  }
  return;
}

