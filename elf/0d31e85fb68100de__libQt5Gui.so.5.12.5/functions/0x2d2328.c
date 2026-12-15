// 功能：功能未能确认；可见对 findGlyph 的调用。
// rea decompile_all
// name: QFontEngineQPF2::boundingBox
// address: 0x2d2328
// body: available
// range: 0x2d2328-0x2d2483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::boundingBox(QGlyphLayout const&) */

void QFontEngineQPF2::boundingBox(QGlyphLayout *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  long *in_x1;
  int *in_x8;
  int iVar6;
  int iVar7;
  long lVar8;
  
  iVar6 = 0;
  *in_x8 = 6400000;
  lVar8 = *(long *)param_1;
  iVar7 = 0;
  in_x8[2] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  iVar3 = (**(code **)(lVar8 + 0xe8))();
  in_x8[1] = -iVar3;
  iVar3 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
  iVar4 = (**(code **)(*(long *)param_1 + 0xf8))(param_1);
  iVar3 = iVar4 + iVar3 + 0x40;
  in_x8[3] = iVar3;
  for (lVar8 = 0; iVar4 = *in_x8, (int)lVar8 < (int)in_x1[5]; lVar8 = lVar8 + 1) {
    pbVar5 = (byte *)findGlyph((QFontEngineQPF2 *)param_1,*(uint *)(in_x1[1] + lVar8 * 4));
    if (pbVar5 != (byte *)0x0) {
      iVar1 = in_x8[4] + *(int *)(*in_x1 + lVar8 * 8) + (char)pbVar5[3] * 0x40;
      iVar2 = *(int *)(*in_x1 + lVar8 * 8 + 4) + (char)pbVar5[4] * 0x40;
      if (iVar1 <= iVar4) {
        *in_x8 = iVar1;
      }
      if (iVar2 <= in_x8[1]) {
        in_x8[1] = iVar2;
      }
      iVar1 = iVar1 + (uint)*pbVar5 * 0x40;
      if (iVar7 < iVar1) {
        iVar7 = iVar1;
      }
      iVar2 = iVar2 + (uint)pbVar5[1] * 0x40;
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      in_x8[4] = in_x8[4] + (char)pbVar5[5] * 0x40;
    }
  }
  if (iVar3 < iVar6 - in_x8[1]) {
    in_x8[3] = iVar6 - in_x8[1];
  }
  in_x8[2] = iVar7 - iVar4;
  return;
}

