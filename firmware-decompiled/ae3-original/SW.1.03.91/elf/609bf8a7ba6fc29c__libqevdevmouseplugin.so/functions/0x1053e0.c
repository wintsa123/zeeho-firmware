// 功能：功能未能确认；函数体调用了 FUN_00105184。
// rea decompile_all
// name: FUN_001053e0
// address: 0x1053e0
// body: available
// range: 0x1053e0-0x1054b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 34783fc5edde9785aa2eb7ab8783dcdb1234d9cc5b1a87e565e8ba0aa963a012
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001053e0(double param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  
  iVar4 = param_2[1];
  iVar3 = *param_2;
  iVar5 = (int)((ulong)param_3 >> 0x20);
  iVar1 = FUN_00105184((double)(iVar3 - (int)param_3) * param_1);
  iVar1 = iVar1 + (int)param_3;
  iVar2 = FUN_00105184((double)(iVar4 - iVar5) * param_1);
  iVar2 = iVar2 + iVar5;
  iVar3 = FUN_00105184((double)((param_2[2] - iVar3) + 1) * param_1);
  iVar4 = FUN_00105184((double)((param_2[3] - iVar4) + 1) * param_1);
  auVar6._4_4_ = iVar2;
  auVar6._0_4_ = iVar1;
  auVar6._12_4_ = iVar4 + iVar2 + -1;
  auVar6._8_4_ = iVar3 + iVar1 + -1;
  return auVar6;
}

