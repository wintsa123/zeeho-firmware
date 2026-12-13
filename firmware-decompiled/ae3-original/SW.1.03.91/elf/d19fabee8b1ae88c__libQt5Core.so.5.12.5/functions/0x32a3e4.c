// 功能：功能未能确认；函数体调用了 FUN_0032a2d4。
// rea decompile_all
// name: FUN_0032a3e4
// address: 0x32a3e4
// body: available
// range: 0x32a3e4-0x32a523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0032a3e4(undefined8 *param_1,undefined8 param_2,int *param_3,int *param_4,undefined8 param_5)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  short *extraout_x1;
  int *extraout_x14;
  int *extraout_x14_00;
  int *piVar5;
  short *extraout_x15;
  long *extraout_x18;
  long *extraout_x18_00;
  long *plVar6;
  int local_10;
  int local_c;
  short *local_8;
  
  local_8 = (short *)*param_1;
  local_10 = 0;
  local_c = 0x10000;
  iVar2 = FUN_0032a2d4(&local_8,param_2,0xffffffff,0xffff,0x69,&local_10,param_5);
  piVar5 = extraout_x14;
  plVar6 = extraout_x18;
  psVar4 = local_8;
  if ((iVar2 != 0) && (local_8 < extraout_x1)) {
    psVar4 = local_8 + 1;
    if (*local_8 == 0x7d) {
      local_c = local_10;
      local_8 = psVar4;
LAB_0032a468:
      if (param_3 != (int *)0x0) {
        *param_3 = local_10;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = local_c;
      }
      uVar3 = 1;
      goto LAB_0032a4fc;
    }
    if ((*local_8 == 0x2c) && (psVar4 < extraout_x1)) {
      psVar1 = local_8 + 1;
      local_8 = psVar4;
      if (*psVar1 == 0x7d) {
LAB_0032a514:
        local_8 = local_8 + 1;
        goto LAB_0032a468;
      }
      iVar2 = FUN_0032a2d4(&local_8,extraout_x1,0xffffffff,0xffff,0x69,&local_c);
      piVar5 = extraout_x14_00;
      plVar6 = extraout_x18_00;
      psVar4 = local_8;
      if (((iVar2 != 0) && (local_8 < extraout_x15)) && (*local_8 == 0x7d)) {
        if (local_10 <= local_c) goto LAB_0032a514;
        *extraout_x14_00 = 0x68;
      }
    }
  }
  local_8 = psVar4;
  if (*piVar5 == 0) {
    return 0;
  }
  uVar3 = 0;
LAB_0032a4fc:
  *plVar6 = (long)local_8;
  return uVar3;
}

