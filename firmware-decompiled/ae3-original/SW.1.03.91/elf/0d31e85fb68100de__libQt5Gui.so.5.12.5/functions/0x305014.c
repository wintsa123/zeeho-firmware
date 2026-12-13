// 功能：功能未能确认；函数体调用了 FUN_00304884、FUN_0030416c。
// rea decompile_all
// name: FUN_00305014
// address: 0x305014
// body: available
// range: 0x305014-0x3050d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00305014(undefined8 param_1,undefined8 param_2,long param_3,int *param_4,long param_5)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x8;
  long *extraout_x9;
  long *plVar3;
  long *extraout_x9_00;
  undefined4 *extraout_x10;
  undefined4 *puVar4;
  undefined4 *extraout_x10_00;
  ulong extraout_x11;
  int extraout_w12;
  int *piVar5;
  int *extraout_x13;
  int *piVar6;
  int *extraout_x14;
  undefined4 *extraout_x15;
  undefined4 *puVar7;
  undefined4 *extraout_x15_00;
  int local_10;
  undefined1 auStack_c [4];
  int local_8;
  int iStack_4;
  
  local_10 = (int)*(short *)(param_5 + 2);
  FUN_00304884(*(undefined4 *)(param_3 + 0xc),&local_10,auStack_c);
  piVar6 = &iStack_4;
  piVar5 = &local_8;
  lVar2 = *extraout_x9 + (long)local_10 * extraout_x9[4];
  plVar3 = extraout_x9;
  puVar4 = extraout_x10;
  puVar7 = extraout_x15;
  while (puVar4 < puVar7) {
    local_8 = (int)*(short *)((long)param_4 + 2);
    FUN_00304884((int)plVar3[1],piVar5,piVar6);
    uVar1 = FUN_0030416c(*(undefined4 *)(lVar2 + (long)local_8 * 4),
                         *(undefined4 *)(lVar2 + (long)iStack_4 * 4),
                         *(undefined4 *)(extraout_x8 + (long)local_8 * 4),
                         *(undefined4 *)(extraout_x8 + (long)iStack_4 * 4),
                         *(undefined1 *)((long)param_4 + 1),extraout_x11 & 0xffffffff);
    *extraout_x10_00 = uVar1;
    *param_4 = *param_4 + extraout_w12;
    plVar3 = extraout_x9_00;
    piVar5 = extraout_x13;
    piVar6 = extraout_x14;
    puVar7 = extraout_x15_00;
    puVar4 = extraout_x10_00 + 1;
  }
  return;
}

