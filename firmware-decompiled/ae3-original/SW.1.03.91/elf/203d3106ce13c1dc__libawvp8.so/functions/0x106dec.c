// 功能：功能未能确认；可见对 vp8_read_bits、get_delta_q 的调用。
// rea decompile_all
// name: vp8_read_default_quantizers
// address: 0x106dec
// body: available
// range: 0x106dec-0x106f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_read_default_quantizers(vp8_dec_t *vp8Dec)

{
  byte bVar1;
  s32 sVar2;
  vp8_dec_t *vp8Dec_local;
  s32 qUpdate;
  vp8_decInf_t *vp8DecInf;
  s32 Q;
  
  Q = 0;
  qUpdate = 0;
  vp8DecInf = &vp8Dec->vp8DecInf;
  bVar1 = vp8_read_bits(vp8Dec,7,0x80);
  Q = (s32)bVar1;
  vp8DecInf->baseQ = Q;
  qUpdate = 0;
  sVar2 = get_delta_q(vp8Dec,vp8DecInf->y1dcDeltaQ,&qUpdate);
  vp8DecInf->y1dcDeltaQ = sVar2;
  sVar2 = get_delta_q(vp8Dec,vp8DecInf->y2dcDeltaQ,&qUpdate);
  vp8DecInf->y2dcDeltaQ = sVar2;
  sVar2 = get_delta_q(vp8Dec,vp8DecInf->y2acDeltaQ,&qUpdate);
  vp8DecInf->y2acDeltaQ = sVar2;
  sVar2 = get_delta_q(vp8Dec,vp8DecInf->uvdcDeltaQ,&qUpdate);
  vp8DecInf->uvdcDeltaQ = sVar2;
  sVar2 = get_delta_q(vp8Dec,vp8DecInf->uvacDeltaQ,&qUpdate);
  vp8DecInf->uvacDeltaQ = sVar2;
  if (0 < qUpdate) {
    vp8_init_de_quantizer(vp8Dec);
  }
  return;
}

