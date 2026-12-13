// 功能：功能未能确认；可见将 1 写入 DAT_004d0740 的操作。
// rea decompile_all
// name: FUN_0043d494
// address: 0x43d494
// body: available
// range: 0x43d494-0x43d60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d494(undefined8 *param_1,undefined8 *param_2,int *param_3,undefined4 param_4,
                 int param_5)

{
  FILE *param0;
  int iVar1;
  uint param2;
  char *param3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  if (param_5 != 0) {
    DAT_004d0740 = 1;
  }
  local_50 = *param_2;
  uStack_48 = param_2[1];
  local_40 = param_2[2];
  local_10 = param_5;
  local_c = param_4;
  local_8 = param_3;
  FUN_0043d6d0(&local_30,&local_50,param_3,param_4);
  *param_1 = local_30;
  param_1[1] = uStack_28;
  param_1[2] = local_20;
  if (*local_8 == 3) {
    *local_8 = 1;
  }
  iVar1 = FUN_0042cbc8();
  param0 = stderr;
  if (iVar1 == 0) {
    if (*local_8 == 0) {
      fprintf(stderr,"\nChild exited with status %d\n",local_8[2]);
    }
    else if (*local_8 == 2) {
      param2 = FUN_00418d2c(local_8[2]);
      param3 = (char *)FUN_004186c4(local_8[2]);
      fprintf(param0,"\nChild terminated with signal = 0x%x (%s)\n",param2,param3);
    }
  }
  if (local_10 != 0) {
    DAT_004d0740 = 0;
  }
  return;
}

