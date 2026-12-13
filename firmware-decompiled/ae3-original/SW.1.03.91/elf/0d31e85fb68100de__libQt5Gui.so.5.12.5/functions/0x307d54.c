// 功能：功能未能确认；函数体调用了 FUN_00306e40、FUN_0030416c。
// rea decompile_all
// name: FUN_00307d54
// address: 0x307d54
// body: available
// range: 0x307d54-0x307e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00307d54(undefined4 *param_1,undefined4 *param_2,long *param_3,int *param_4,int *param_5,
                 undefined8 param_6,int param_7)

{
  undefined4 uVar1;
  long lVar2;
  long extraout_x8;
  int *extraout_x8_00;
  long extraout_x9;
  int *extraout_x9_00;
  long lVar3;
  undefined4 *extraout_x11;
  int extraout_w12;
  undefined8 extraout_x13;
  undefined8 extraout_x14;
  int *piVar4;
  int *extraout_x15;
  undefined4 *extraout_x18;
  int local_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  piVar4 = &local_10;
  while (param_1 < param_2) {
    local_10 = (int)*(short *)((long)param_4 + 2);
    local_8 = (int)*(short *)((long)param_5 + 2);
    FUN_00306e40((int)param_3[2],(int)param_3[3] + -1,piVar4,&iStack_c);
    FUN_00306e40(*(undefined4 *)((long)param_3 + 0x14),*(int *)((long)param_3 + 0x1c) + -1,
                 extraout_x13,extraout_x14);
    lVar3 = *param_3 + (long)local_8 * param_3[4];
    lVar2 = *param_3 + (long)iStack_4 * param_3[4];
    uVar1 = FUN_0030416c(*(undefined4 *)(lVar3 + (long)local_10 * 4),
                         *(undefined4 *)(lVar3 + (long)iStack_c * 4),
                         *(undefined4 *)(lVar2 + (long)local_10 * 4),
                         *(undefined4 *)(lVar2 + (long)iStack_c * 4),
                         *(undefined1 *)(extraout_x9 + 1),*(undefined1 *)(extraout_x8 + 1));
    *extraout_x11 = uVar1;
    *extraout_x9_00 = *extraout_x9_00 + extraout_w12;
    *extraout_x8_00 = *extraout_x8_00 + param_7;
    param_5 = extraout_x8_00;
    param_4 = extraout_x9_00;
    piVar4 = extraout_x15;
    param_2 = extraout_x18;
    param_1 = extraout_x11 + 1;
  }
  return;
}

