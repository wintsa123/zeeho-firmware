// 功能：功能未能确认；可见对 Vp9InitModeContexts、Vp9InitMbmodeProbs 的调用。
// rea decompile_all
// name: Vp9ResetProbs
// address: 0x1119cc
// body: available
// range: 0x1119cc-0x111e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void Vp9ResetProbs(Vp9Decoder *dec)

{
  Vp9Decoder *dec_local;
  s32 m;
  s32 l;
  s32 k;
  s32 j;
  s32 i;
  
  Vp9InitModeContexts(dec);
  Vp9InitMbmodeProbs(dec);
  Vp9InitMvProbs(dec);
  for (i = 0; i < 2; i = i + 1) {
    for (j = 0; j < 2; j = j + 1) {
      for (k = 0; k < 6; k = k + 1) {
        for (l = 0; l < 6; l = l + 1) {
          if ((l < 3) || (k != 0)) {
            for (m = 0; m < 3; m = m + 1) {
              *(u8 *)((long)((dec->entropy).a.prob_coeffs[i][j][k] + l) + (long)m) =
                   default_coef_probs_4x4[i][j][k][l][m];
              *(u8 *)((long)((dec->entropy).a.prob_coeffs8x8[i][j][k] + l) + (long)m) =
                   default_coef_probs_8x8[i][j][k][l][m];
              *(u8 *)((long)((dec->entropy).a.prob_coeffs16x16[i][j][k] + l) + (long)m) =
                   default_coef_probs_16x16[i][j][k][l][m];
              *(u8 *)((long)((dec->entropy).a.prob_coeffs32x32[i][j][k] + l) + (long)m) =
                   default_coef_probs_32x32[i][j][k][l][m];
            }
          }
        }
      }
    }
  }
  if (((dec->key_frame == 0) && (dec->error_resilient == 0)) && (dec->reset_frame_context != 3)) {
    if (dec->reset_frame_context == 2) {
      memcpy(dec->entropy_last + dec->frame_context_idx,&dec->entropy,0xea0);
    }
  }
  else {
    for (i = 0; i < 4; i = i + 1) {
      memcpy(dec->entropy_last + i,&dec->entropy,0xea0);
    }
  }
  return;
}

