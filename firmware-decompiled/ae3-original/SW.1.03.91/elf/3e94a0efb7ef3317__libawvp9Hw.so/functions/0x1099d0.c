// 功能：功能未能确认；可见对 AdaptProbs、AdaptProb 的调用。
// rea decompile_all
// name: Vp9AdaptNmvProbs
// address: 0x1099d0
// body: available
// range: 0x1099d0-0x109e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void Vp9AdaptNmvProbs(Vp9Decoder *cm)

{
  u32 uVar1;
  Vp9Decoder *cm_local;
  s32 usehp;
  s32 j;
  s32 i;
  
  uVar1 = cm->allow_high_precision_mv;
  AdaptProbs(0,"",(cm->entropy).a.nmvc.joints,(cm->prev_ctx).nmvc.joints,
             (cm->ctx_ctr).nmvcount.joints);
  for (i = 0; i < 2; i = i + 1) {
    AdaptProb((cm->entropy).a.nmvc.sign + i,(cm->prev_ctx).nmvc.sign[i],
              (cm->ctx_ctr).nmvcount.sign[i]);
    AdaptProbs(0,"",(cm->entropy).a.nmvc.classes[i],(cm->prev_ctx).nmvc.classes[i],
               (cm->ctx_ctr).nmvcount.classes[i]);
    AdaptProbs(0,"",(cm->entropy).a.nmvc.class0[i],(cm->prev_ctx).nmvc.class0[i],
               (cm->ctx_ctr).nmvcount.class0[i]);
    for (j = 0; j < 10; j = j + 1) {
      AdaptProb((cm->entropy).a.nmvc.bits[i] + j,(cm->prev_ctx).nmvc.bits[i][j],
                (cm->ctx_ctr).nmvcount.bits[i][j]);
    }
  }
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      AdaptProbs(0,"",(cm->entropy).a.nmvc.class0_fp[i][j],(cm->prev_ctx).nmvc.class0_fp[i][j],
                 (cm->ctx_ctr).nmvcount.class0_fp[i][j]);
    }
    AdaptProbs(0,"",(cm->entropy).a.nmvc.fp[i],(cm->prev_ctx).nmvc.fp[i],
               (cm->ctx_ctr).nmvcount.fp[i]);
  }
  if (uVar1 != 0) {
    for (i = 0; i < 2; i = i + 1) {
      AdaptProb((cm->entropy).a.nmvc.class0_hp + i,(cm->prev_ctx).nmvc.class0_hp[i],
                (cm->ctx_ctr).nmvcount.class0_hp[i]);
      AdaptProb((cm->entropy).a.nmvc.hp + i,(cm->prev_ctx).nmvc.hp[i],(cm->ctx_ctr).nmvcount.hp[i]);
    }
  }
  return;
}

