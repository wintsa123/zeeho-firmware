// 功能：功能未能确认。
// rea decompile_all
// name: QFontEngine::tightBoundingBox
// address: 0x271a00
// body: available
// range: 0x271a00-0x271b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::tightBoundingBox(QGlyphLayout const&) */

void QFontEngine::tightBoundingBox(QGlyphLayout *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *in_x1;
  int *in_x8;
  int iVar4;
  int iVar5;
  long lVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  iVar4 = 0;
  lVar6 = 0;
  iVar5 = 0;
  *in_x8 = 6400000;
  in_x8[1] = 6400000;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  while (iVar3 = *in_x8, (int)lVar6 < (int)in_x1[5]) {
    (**(code **)(*(long *)param_1 + 0xd8))(&local_18,param_1,*(undefined4 *)(in_x1[1] + lVar6 * 4));
    iVar1 = in_x8[4] + *(int *)(*in_x1 + lVar6 * 8) + local_18;
    iVar2 = in_x8[5] + *(int *)(*in_x1 + lVar6 * 8 + 4) + local_14;
    if (iVar1 <= iVar3) {
      *in_x8 = iVar1;
    }
    if (iVar2 <= in_x8[1]) {
      in_x8[1] = iVar2;
    }
    lVar6 = lVar6 + 1;
    if (iVar5 < iVar1 + local_10) {
      iVar5 = iVar1 + local_10;
    }
    if (iVar4 < iVar2 + local_c) {
      iVar4 = iVar2 + local_c;
    }
    in_x8[4] = local_8 + in_x8[4];
    in_x8[5] = iStack_4 + in_x8[5];
  }
  if (0 < iVar4 - in_x8[1]) {
    in_x8[3] = iVar4 - in_x8[1];
  }
  in_x8[2] = iVar5 - iVar3;
  return;
}

