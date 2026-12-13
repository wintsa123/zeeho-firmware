// 功能：功能未能确认；可见对 AdaptProbs、GetBinaryProb 的调用。
// rea decompile_all
// name: AdaptProbs
// address: 0x1097e0
// body: available
// range: 0x1097e0-0x1099cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AdaptProbs(uint i,vp9_tree_index *tree,vp9_prob *this_probs,vp9_prob *last_probs,
               uint *num_events)

{
  byte bVar1;
  uint n0;
  uint n1;
  uint uVar2;
  uint *num_events_local;
  vp9_prob *last_probs_local;
  vp9_prob *this_probs_local;
  vp9_tree_index *tree_local;
  uint i_local;
  u32 weight;
  u32 right;
  u32 left;
  vp9_prob this_prob;
  
  if (tree[i] < '\x01') {
    n0 = num_events[-(int)tree[i]];
  }
  else {
    n0 = AdaptProbs((int)tree[i],tree,this_probs,last_probs,num_events);
  }
  if (tree[i + 1] < '\x01') {
    n1 = num_events[-(int)tree[i + 1]];
  }
  else {
    n1 = AdaptProbs((int)tree[i + 1],tree,this_probs,last_probs,num_events);
  }
  uVar2 = n0 + n1;
  if (uVar2 == 0) {
    this_prob = last_probs[i >> 1];
  }
  else {
    bVar1 = GetBinaryProb(n0,n1);
    if (0x14 < uVar2) {
      uVar2 = 0x14;
    }
    this_prob = WeightedProb((uint)last_probs[i >> 1],(uint)bVar1,(uVar2 << 7) / 0x14);
  }
  this_probs[i >> 1] = this_prob;
  return n0 + n1;
}

