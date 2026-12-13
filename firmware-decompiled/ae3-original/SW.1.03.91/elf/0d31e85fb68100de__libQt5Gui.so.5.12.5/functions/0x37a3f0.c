// 功能：功能未能确认；函数体调用了 FUN_0037d368。
// rea decompile_all
// name: FUN_0037a3f0
// address: 0x37a3f0
// body: available
// range: 0x37a3f0-0x37a51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0037a3f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint *param_5)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  
  uVar2 = FUN_0037d368();
  *(undefined8 *)param_5 = uVar2;
  uVar2 = FUN_0037d368(param_2,param_3);
  *(undefined8 *)(param_5 + 4) = uVar2;
  uVar2 = FUN_0037d368(param_3,param_4);
  *(undefined8 *)(param_5 + 8) = uVar2;
  uVar2 = FUN_0037d368(param_5,param_5 + 4);
  *(undefined8 *)(param_5 + 2) = uVar2;
  uVar2 = FUN_0037d368(param_5 + 4,param_5 + 8);
  *(undefined8 *)(param_5 + 6) = uVar2;
  uVar2 = FUN_0037d368(param_5 + 2,param_5 + 6);
  *(undefined8 *)(param_5 + 4) = uVar2;
  uVar3 = (uint)((ulong)uVar2 >> 0x20);
  if ((((*param_5 | param_5[1] | param_5[8] | param_5[9]) & 1) == 0) &&
     (((param_5[6] | param_5[7] | param_5[2] | param_5[3]) & 3) == 0)) {
    bVar1 = (((uint)uVar2 | uVar3) & 7) == 0;
  }
  else {
    bVar1 = false;
  }
  *param_5 = (int)*param_5 >> 1;
  param_5[1] = (int)param_5[1] >> 1;
  param_5[2] = (int)param_5[2] >> 2;
  param_5[3] = (int)param_5[3] >> 2;
  param_5[4] = (int)(uint)uVar2 >> 3;
  param_5[5] = (int)uVar3 >> 3;
  param_5[6] = (int)param_5[6] >> 2;
  param_5[7] = (int)param_5[7] >> 2;
  param_5[8] = (int)param_5[8] >> 1;
  param_5[9] = (int)param_5[9] >> 1;
  return bVar1;
}

