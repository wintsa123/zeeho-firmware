// 功能：功能未能确认；可见对 memcpy、u8 的调用。
// rea decompile_all
// name: Vp9InitMbmodeProbs
// address: 0x109148
// body: available
// range: 0x109148-0x1095af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9InitMbmodeProbs(Vp9Decoder *x)

{
  Vp9EntropyProbs *pVVar1;
  Vp9Decoder *x_local;
  int j;
  int i;
  
  for (i = 0; i < 4; i = i + 1) {
    for (j = 0; j < 8; j = j + 1) {
      (x->entropy).a.sb_ymode_prob[i][j] = default_if_y_probs[i][j];
    }
    (x->entropy).a.sb_ymode_prob_b[i][0] = default_if_y_probs[i][8];
  }
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 8; j = j + 1) {
      (x->entropy).kf_uv_mode_prob[i][j] = default_kf_uv_probs[i][j];
    }
    (x->entropy).kf_uv_mode_prob_b[i][0] = default_kf_uv_probs[i][8];
    for (j = 0; j < 8; j = j + 1) {
      (x->entropy).a.uv_mode_prob[i][j] = default_if_uv_probs[i][j];
    }
    (x->entropy).a.uv_mode_prob_b[i][0] = default_if_uv_probs[i][8];
  }
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 0) + 0) = 0xeb;
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 0) + 1) = 0xa2;
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 1) + 0) = '$';
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 1) + 1) = 0xff;
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 2) + 0) = '\"';
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 2) + 1) = '\x03';
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 3) + 0) = 0x95;
  *(vp9_prob *)((long)((x->entropy).a.switchable_interp_prob + 3) + 1) = 0x90;
  memcpy((x->entropy).a.partition_prob,vp9_partition_probs,0x80);
  (x->entropy).a.intra_inter_prob[0] = '\t';
  (x->entropy).a.intra_inter_prob[1] = 'f';
  (x->entropy).a.intra_inter_prob[2] = 0xbb;
  (x->entropy).a.intra_inter_prob[3] = 0xe1;
  (x->entropy).a.comp_inter_prob[0] = 0xef;
  (x->entropy).a.comp_inter_prob[1] = 0xb7;
  (x->entropy).a.comp_inter_prob[2] = 'w';
  (x->entropy).a.comp_inter_prob[3] = '`';
  pVVar1 = &x->entropy;
  (pVVar1->a).comp_inter_prob[1] = 0xb7;
  (pVVar1->a).comp_inter_prob[2] = 'w';
  (pVVar1->a).comp_inter_prob[3] = '`';
  (pVVar1->a).comp_inter_prob[4] = ')';
  (x->entropy).a.comp_ref_prob[0] = '2';
  (x->entropy).a.comp_ref_prob[1] = '~';
  (x->entropy).a.comp_ref_prob[2] = '{';
  (x->entropy).a.comp_ref_prob[3] = 0xdd;
  pVVar1 = &x->entropy;
  (pVVar1->a).comp_ref_prob[1] = '~';
  (pVVar1->a).comp_ref_prob[2] = '{';
  (pVVar1->a).comp_ref_prob[3] = 0xdd;
  (pVVar1->a).comp_ref_prob[4] = 0xe2;
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 0) + 0) = '!';
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 0) + 1) = '\x10';
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 1) + 0) = 'M';
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 1) + 1) = 'J';
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 2) + 0) = 0x8e;
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 2) + 1) = 0x8e;
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 3) + 0) = 0xac;
  *(vp9_prob *)((long)((x->entropy).a.single_ref_prob + 3) + 1) = 0xaa;
  (x->entropy).a.single_ref_prob[4] = (u8  [2])(vp9_prob  [2])0xf7ee;
  *(vp9_prob *)((long)((x->entropy).a.tx32x32_prob + 0) + 0) = '\x03';
  *(vp9_prob *)((long)((x->entropy).a.tx32x32_prob + 0) + 1) = 0x88;
  *(vp9_prob *)((long)((x->entropy).a.tx32x32_prob + 0) + 2) = '%';
  *(vp9_prob *)((long)((x->entropy).a.tx32x32_prob + 1) + 0) = '\x05';
  *(undefined4 *)((x->entropy).a.tx32x32_prob[0] + 2) = 0xd340525;
  *(vp9_prob *)((long)((x->entropy).a.tx16x16_prob + 0) + 0) = '\x14';
  *(vp9_prob *)((long)((x->entropy).a.tx16x16_prob + 0) + 1) = 0x98;
  *(vp9_prob *)((long)((x->entropy).a.tx16x16_prob + 1) + 0) = '\x0f';
  *(vp9_prob *)((long)((x->entropy).a.tx16x16_prob + 1) + 1) = 'e';
  (x->entropy).a.tx8x8_prob[0] = 'd';
  (x->entropy).a.tx8x8_prob[1] = 'B';
  (x->entropy).a.mbskip_probs[0] = 0xc0;
  (x->entropy).a.mbskip_probs[1] = 0x80;
  (x->entropy).a.mbskip_probs[2] = '@';
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 10; j = j + 1) {
      (x->entropy).kf_bmode_prob[i][j] = *(u8 (*) [8])vp9_kf_default_bmode_probs[i][j];
      (x->entropy).kf_bmode_prob_b[i][j][0] = vp9_kf_default_bmode_probs[i][j][8];
    }
  }
  return;
}

