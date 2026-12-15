// 功能：功能未能确认；函数体调用了 FUN_002bc55c。
// rea decompile_all
// name: FUN_002b3500
// address: 0x2b3500
// body: available
// range: 0x2b3500-0x2b35bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3500(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x34) == -0x40) {
    piVar6 = (int *)FUN_002bc55c(param_1 + 0xa0);
    piVar7 = (int *)FUN_002bc55c(param_1 + 0x90);
    iVar8 = *piVar6 + *piVar7 + iVar5 + iVar4 + *(int *)(param_1 + 0x68);
  }
  else {
    iVar8 = iVar4 + *(int *)(param_1 + 0x18) + iVar5 + *(int *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x10) = iVar4 * 2 + iVar3 + iVar5 + *(int *)(param_1 + 0x30) + iVar2 + iVar5;
  *(int *)(param_1 + 0x14) = iVar8 + iVar4 + iVar1 + iVar5;
  return;
}

