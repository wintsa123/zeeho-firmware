// 功能：功能未能确认；可见调用方 QDate::year。
// rea decompile_all
// name: FUN_001d3720
// address: 0x1d3720
// body: available
// range: 0x1d3720-0x1d3837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001d3720(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  lVar1 = (param_1 + 0x7d2c) * 4 + 3;
  lVar2 = 0;
  if (lVar1 < 0) {
    lVar2 = 0x23ab0;
  }
  lVar2 = (lVar1 - lVar2) / 0x23ab1;
  lVar8 = lVar2 * 0x23ab1;
  lVar1 = 0;
  if (lVar8 < 0) {
    lVar1 = 3;
  }
  iVar6 = (int)(param_1 + 0x7d2c) - (int)((lVar8 - lVar1) / 4);
  iVar9 = iVar6 * 4 + 3;
  iVar7 = 0;
  if (iVar9 < 0) {
    iVar7 = 0x5b4;
  }
  iVar3 = (iVar9 - iVar7) / 0x5b5;
  iVar7 = iVar3 * 0x5b5;
  iVar9 = 3;
  if (-1 < iVar7) {
    iVar9 = 0;
  }
  iVar6 = iVar6 - (iVar7 - iVar9) / 4;
  iVar9 = iVar6 * 5 + 2;
  iVar7 = 0;
  if (iVar9 < 0) {
    iVar7 = 0x98;
  }
  iVar4 = (iVar9 - iVar7) / 0x99;
  iVar9 = iVar4 * 0x99 + 2;
  iVar7 = 0;
  if (iVar4 < 0) {
    iVar7 = 9;
  }
  iVar5 = (iVar4 - iVar7) / 10;
  iVar7 = (int)lVar2 * 100 + -0x12c0 + iVar3 + iVar5;
  auVar10._4_4_ = iVar4 + 3 + iVar5 * -0xc;
  auVar10._0_4_ = iVar7 - (uint)(iVar7 < 1);
  auVar10._8_4_ = (iVar6 - (iVar9 + (iVar9 >> 0x1f) * 4) / 5) + 1;
  auVar10._12_4_ = 0;
  return auVar10;
}

