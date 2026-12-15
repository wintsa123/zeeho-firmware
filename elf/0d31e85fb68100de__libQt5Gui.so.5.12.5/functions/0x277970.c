// 功能：功能未能确认；可见返回表达式 iVar9 + uVar3。
// rea decompile_all
// name: FUN_00277970
// address: 0x277970
// body: available
// range: 0x277970-0x2779ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00277970(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  
  lVar5 = *param_1;
  iVar9 = 0;
  iVar1 = *(int *)(lVar5 + 4);
  lVar5 = lVar5 + *(long *)(lVar5 + 0x10);
  for (lVar8 = 0; lVar6 = (long)(int)lVar8, (int)lVar8 < iVar1 + -2; lVar8 = lVar8 + 4) {
    iVar4 = FUN_00244a5c(*(undefined4 *)(lVar5 + lVar8));
    iVar9 = iVar9 + iVar4;
  }
  uVar3 = 0;
  uVar7 = 0x18;
  for (; (int)lVar6 < iVar1; lVar6 = lVar6 + 1) {
    uVar2 = uVar7 & 0x1f;
    uVar7 = uVar7 - 8;
    uVar3 = uVar3 | (uint)*(byte *)(lVar5 + lVar6) << (ulong)uVar2;
  }
  return iVar9 + uVar3;
}

