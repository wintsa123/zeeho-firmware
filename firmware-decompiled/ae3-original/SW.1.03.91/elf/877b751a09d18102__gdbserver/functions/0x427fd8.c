// 功能：功能未能确认；检查条件 param_1 == 6。
// rea decompile_all
// name: FUN_00427fd8
// address: 0x427fd8
// body: available
// range: 0x427fd8-0x428157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00427fd8(int param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,long param_5,
            undefined8 param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *local_8;
  
  lVar2 = FUN_0042530c();
  lVar3 = FUN_00427608(param_2,param_3,param_4,param_6);
  if (lVar3 == 0) {
    return (undefined8 *)0x0;
  }
  iVar1 = FUN_004271a0(param_1);
  if (iVar1 != 0) {
    local_8 = (undefined8 *)FUN_0042adc0();
    if (param_5 == 0) goto LAB_00428118;
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                 ,0x336,"%s: Assertion `%s\' failed.",
                 "breakpoint* set_breakpoint(bkpt_type, raw_bkpt_type, CORE_ADDR, int, int (*)(CORE_ADDR), int*)"
                 ,"handler == NULL");
  }
  if (param_1 == 6) {
    local_8 = (undefined8 *)FUN_0042addc();
    local_8[3] = param_5;
  }
  else if (param_1 == 5) {
    local_8 = (undefined8 *)FUN_0042adf8();
  }
  else {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                 ,0x347,"%s: %s",
                 "breakpoint* set_breakpoint(bkpt_type, raw_bkpt_type, CORE_ADDR, int, int (*)(CORE_ADDR), int*)"
                 ,"unhandled breakpoint type");
  }
LAB_00428118:
  *(int *)(local_8 + 1) = param_1;
  local_8[2] = lVar3;
  *local_8 = *(undefined8 *)(lVar2 + 0x18);
  *(undefined8 **)(lVar2 + 0x18) = local_8;
  return local_8;
}

