// 功能：功能未能确认；函数体调用了 FUN_00373f98、FUN_003703f4。
// rea decompile_all
// name: FUN_00373ffc
// address: 0x373ffc
// body: available
// range: 0x373ffc-0x3740f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373ffc(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_28 [12];
  int local_1c;
  int iStack_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar5 = FUN_00373f98();
  iStack_18 = FUN_00373f98(param_1,param_3,iVar5);
  lVar4 = (long)iStack_18;
  lVar7 = *(long *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  lVar1 = lVar7 + (long)iVar5 * 0x28;
  lVar6 = lVar7 + lVar4 * 0x28;
  local_1c = iVar2 + 1;
  local_14 = *(int *)(lVar1 + 0x14);
  local_10 = *(undefined4 *)(lVar1 + 0x18);
  iVar3 = *(int *)(lVar6 + 0x14);
  local_c = *(undefined4 *)(lVar6 + 0x18);
  *(int *)(lVar7 + (long)local_14 * 0x28 + 0x10) = iVar2;
  *(int *)(lVar6 + 0x14) = iVar2;
  FUN_003703f4(param_1 + 0x18,auStack_28);
  iVar2 = *(int *)(param_1 + 0x1c);
  local_1c = iVar2 + -1;
  lVar6 = *(long *)(param_1 + 0x20);
  lVar1 = lVar6 + (long)iVar5 * 0x28;
  local_10 = *(undefined4 *)(lVar6 + lVar4 * 0x28 + 0x18);
  local_c = *(undefined4 *)(lVar1 + 0x18);
  *(int *)(lVar6 + (long)iVar3 * 0x28 + 0x10) = iVar2;
  *(int *)(lVar1 + 0x14) = iVar2;
  iStack_18 = iVar5;
  local_14 = iVar3;
  FUN_003703f4(param_1 + 0x18,auStack_28);
  return;
}

