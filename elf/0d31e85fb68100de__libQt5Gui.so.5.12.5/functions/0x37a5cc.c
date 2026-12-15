// 功能：功能未能确认；函数体调用了 FUN_0022ed78。
// rea decompile_all
// name: FUN_0037a5cc
// address: 0x37a5cc
// body: available
// range: 0x37a5cc-0x37a667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0037a5cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  lVar6 = FUN_0022ed78(param_2,param_1);
  lVar7 = FUN_0022ed78(param_3,param_2);
  iVar9 = (int)((ulong)lVar6 >> 0x20);
  iVar1 = -iVar9;
  if (-1 < lVar6) {
    iVar1 = iVar9;
  }
  iVar10 = (int)lVar6;
  iVar2 = -iVar10;
  if (-1 < iVar10) {
    iVar2 = iVar10;
  }
  iVar5 = (int)lVar7;
  iVar3 = -iVar5;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  iVar8 = (int)((ulong)lVar7 >> 0x20);
  iVar4 = -iVar8;
  if (-1 < lVar7) {
    iVar4 = iVar8;
  }
  iVar10 = iVar8 * iVar10 - iVar5 * iVar9;
  iVar9 = -iVar10;
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  return iVar1 + iVar2 + iVar3 + iVar4 < 0x201 || iVar9 < 0x18000;
}

