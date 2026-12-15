// 功能：功能未能确认；可见对 vp8_dc_quant、vp8_dc2quant 的调用。
// rea decompile_all
// name: vp8_init_de_quantizer
// address: 0x106bc8
// body: available
// range: 0x106bc8-0x106deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_init_de_quantizer(vp8_dec_t *vp8Dec)

{
  uint uVar1;
  int iVar2;
  s32 sVar3;
  vp8_dec_t *vp8Dec_local;
  vp8_decInf_t *vp8DecInf;
  s32 rc;
  s32 c;
  s32 r;
  s32 Q;
  s32 i;
  
  for (Q = 0; Q < 0x80; Q = Q + 1) {
    sVar3 = vp8_dc_quant(Q,(vp8Dec->vp8DecInf).y1dcDeltaQ);
    (vp8Dec->vp8DecInf).Y1dequant[Q][0][0] = (s16)sVar3;
    sVar3 = vp8_dc2quant(Q,(vp8Dec->vp8DecInf).y2dcDeltaQ);
    (vp8Dec->vp8DecInf).Y2dequant[Q][0][0] = (s16)sVar3;
    sVar3 = vp8_dc_uv_quant(Q,(vp8Dec->vp8DecInf).uvdcDeltaQ);
    (vp8Dec->vp8DecInf).UVdequant[Q][0][0] = (s16)sVar3;
    for (i = 1; i < 0x10; i = i + 1) {
      iVar2 = vp8_default_zig_zag1d[i] >> 2;
      uVar1 = vp8_default_zig_zag1d[i] & 3;
      sVar3 = vp8_ac_yquant(Q);
      (vp8Dec->vp8DecInf).Y1dequant[Q][iVar2][(int)uVar1] = (s16)sVar3;
      sVar3 = vp8_ac2quant(Q,(vp8Dec->vp8DecInf).y2acDeltaQ);
      (vp8Dec->vp8DecInf).Y2dequant[Q][iVar2][(int)uVar1] = (s16)sVar3;
      sVar3 = vp8_ac_uv_quant(Q,(vp8Dec->vp8DecInf).uvacDeltaQ);
      (vp8Dec->vp8DecInf).UVdequant[Q][iVar2][(int)uVar1] = (s16)sVar3;
    }
  }
  return;
}

