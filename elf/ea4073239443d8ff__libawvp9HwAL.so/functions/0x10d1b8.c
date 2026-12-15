// 功能：功能未能确认；可见对 memcpy、u8 的调用。
// rea decompile_all
// name: Vp9InitMbmodeProbs
// address: 0x10d1b8
// body: available
// range: 0x10d1b8-0x10d67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9InitMbmodeProbs(Vp9HwDecode *pVp9HwDec)

{
  Vp9EntropyProbs *pVVar1;
  Vp9HwDecode *pVp9HwDec_local;
  int j;
  int i;
  
  for (i = 0; i < 4; i = i + 1) {
    for (j = 0; j < 9; j = j + 1) {
      (pVp9HwDec->entropy).a.sb_ymode_prob[i][j] = default_if_y_probs[i][j];
    }
    (pVp9HwDec->entropy).a.sb_ymode_prob_b[i][0] = default_if_y_probs[i][8];
  }
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 9; j = j + 1) {
      (pVp9HwDec->entropy).kf_uv_mode_prob[i][j] = default_kf_uv_probs[i][j];
    }
    (pVp9HwDec->entropy).kf_uv_mode_prob_b[i][0] = default_kf_uv_probs[i][8];
    for (j = 0; j < 9; j = j + 1) {
      (pVp9HwDec->entropy).a.uv_mode_prob[i][j] = default_if_uv_probs[i][j];
    }
    (pVp9HwDec->entropy).a.uv_mode_prob_b[i][0] = default_if_uv_probs[i][8];
  }
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 0) + 0) = 0xeb;
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 0) + 1) = 0xa2;
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 1) + 0) = '$';
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 1) + 1) = 0xff;
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 2) + 0) = '\"';
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 2) + 1) = '\x03';
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 3) + 0) = 0x95;
  *(u8 *)((long)((pVp9HwDec->entropy).a.switchable_interp_prob + 3) + 1) = 0x90;
  memcpy((pVp9HwDec->entropy).a.partition_prob,vp9_partition_probs,0x80);
  (pVp9HwDec->entropy).a.intra_inter_prob[0] = '\t';
  (pVp9HwDec->entropy).a.intra_inter_prob[1] = 'f';
  (pVp9HwDec->entropy).a.intra_inter_prob[2] = 0xbb;
  (pVp9HwDec->entropy).a.intra_inter_prob[3] = 0xe1;
  (pVp9HwDec->entropy).a.comp_inter_prob[0] = 0xef;
  (pVp9HwDec->entropy).a.comp_inter_prob[1] = 0xb7;
  (pVp9HwDec->entropy).a.comp_inter_prob[2] = 'w';
  (pVp9HwDec->entropy).a.comp_inter_prob[3] = '`';
  pVVar1 = &pVp9HwDec->entropy;
  (pVVar1->a).comp_inter_prob[1] = 0xb7;
  (pVVar1->a).comp_inter_prob[2] = 'w';
  (pVVar1->a).comp_inter_prob[3] = '`';
  (pVVar1->a).comp_inter_prob[4] = ')';
  (pVp9HwDec->entropy).a.comp_ref_prob[0] = '2';
  (pVp9HwDec->entropy).a.comp_ref_prob[1] = '~';
  (pVp9HwDec->entropy).a.comp_ref_prob[2] = '{';
  (pVp9HwDec->entropy).a.comp_ref_prob[3] = 0xdd;
  pVVar1 = &pVp9HwDec->entropy;
  (pVVar1->a).comp_ref_prob[1] = '~';
  (pVVar1->a).comp_ref_prob[2] = '{';
  (pVVar1->a).comp_ref_prob[3] = 0xdd;
  (pVVar1->a).comp_ref_prob[4] = 0xe2;
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 0) + 0) = '!';
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 0) + 1) = '\x10';
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 1) + 0) = 'M';
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 1) + 1) = 'J';
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 2) + 0) = 0x8e;
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 2) + 1) = 0x8e;
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 3) + 0) = 0xac;
  *(u8 *)((long)((pVp9HwDec->entropy).a.single_ref_prob + 3) + 1) = 0xaa;
  (pVp9HwDec->entropy).a.single_ref_prob[4] = (u8  [2])0xf7ee;
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx32x32_prob + 0) + 0) = '\x03';
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx32x32_prob + 0) + 1) = 0x88;
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx32x32_prob + 0) + 2) = '%';
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx32x32_prob + 1) + 0) = '\x05';
  *(undefined4 *)((pVp9HwDec->entropy).a.tx32x32_prob[0] + 2) = 0xd340525;
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx16x16_prob + 0) + 0) = '\x14';
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx16x16_prob + 0) + 1) = 0x98;
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx16x16_prob + 1) + 0) = '\x0f';
  *(u8 *)((long)((pVp9HwDec->entropy).a.tx16x16_prob + 1) + 1) = 'e';
  (pVp9HwDec->entropy).a.tx8x8_prob[0] = 'd';
  (pVp9HwDec->entropy).a.tx8x8_prob[1] = 'B';
  (pVp9HwDec->entropy).a.mbskip_probs[0] = 0xc0;
  (pVp9HwDec->entropy).a.mbskip_probs[1] = 0x80;
  (pVp9HwDec->entropy).a.mbskip_probs[2] = '@';
  for (i = 0; i < 10; i = i + 1) {
    for (j = 0; j < 10; j = j + 1) {
      (pVp9HwDec->entropy).kf_bmode_prob[i][j] = *(u8 (*) [8])vp9_kf_default_bmode_probs[i][j];
      (pVp9HwDec->entropy).kf_bmode_prob_b[i][j][0] = vp9_kf_default_bmode_probs[i][j][8];
    }
  }
  return;
}

