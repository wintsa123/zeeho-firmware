// 功能：功能未能确认；可见对 u32、GetBinaryProb 的调用。
// rea decompile_all
// name: Vp9AdaptModeContext
// address: 0x11349c
// body: available
// range: 0x11349c-0x11364f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9AdaptModeContext(Vp9Decoder *cm)

{
  byte bVar1;
  byte bVar2;
  vp9_prob vVar3;
  int iVar4;
  Vp9Decoder *cm_local;
  int factor;
  int count;
  u32 (*mode_ct) [3] [2];
  int j;
  int i;
  
  for (j = 0; j < 7; j = j + 1) {
    for (i = 0; i < 3; i = i + 1) {
      iVar4 = (cm->ctx_ctr).inter_mode_counts[j][i][0] + (cm->ctx_ctr).inter_mode_counts[j][i][1];
      if (0x14 < iVar4) {
        iVar4 = 0x14;
      }
      bVar1 = (cm->prev_ctx).inter_mode_prob[j][i];
      bVar2 = GetBinaryProb((cm->ctx_ctr).inter_mode_counts[j][i][0],
                            (cm->ctx_ctr).inter_mode_counts[j][i][1]);
      vVar3 = WeightedProb((uint)bVar1,(uint)bVar2,(iVar4 << 7) / 0x14);
      (cm->entropy).a.inter_mode_prob[j][i] = vVar3;
    }
  }
  return;
}

