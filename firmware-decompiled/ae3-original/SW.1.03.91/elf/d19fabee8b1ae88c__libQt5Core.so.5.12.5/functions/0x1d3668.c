// 功能：功能未能确认；可见调用方 QDate::dayOfYear。
// rea decompile_all
// name: FUN_001d3668
// address: 0x1d3668
// body: available
// range: 0x1d3668-0x1d371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001d3668(int param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = 0;
  if (0xe - param_2 < 0) {
    iVar5 = 0xb;
  }
  iVar5 = ((0xe - param_2) - iVar5) / 0xc;
  lVar6 = ((long)(param_1 - (param_1 >> 0x1f)) + 0x12c0) - (long)iVar5;
  bVar4 = lVar6 < 0;
  iVar5 = (param_2 + iVar5 * 0xc + -3) * 0x99 + 2;
  lVar1 = 0;
  if (bVar4) {
    lVar1 = 3;
  }
  lVar2 = 0;
  if (bVar4) {
    lVar2 = 99;
  }
  lVar3 = 0;
  if (bVar4) {
    lVar3 = 399;
  }
  return (lVar6 - lVar3) / 400 +
         (((lVar6 - lVar1) / 4 + lVar6 * 0x16d + (long)((iVar5 + (iVar5 >> 0x1f) * 4) / 5 + param_3)
          ) - (lVar6 - lVar2) / 100) + -0x7d2d;
}

