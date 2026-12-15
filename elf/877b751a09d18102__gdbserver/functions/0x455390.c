// 功能：功能未能确认；检查条件 param_2 != 3。
// rea decompile_all
// name: FUN_00455390
// address: 0x455390
// body: available
// range: 0x455390-0x455603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00455390(long param_1,int param_2,long param_3,undefined4 param_4,undefined4 param_5,
            long param_6)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_8;
  int local_4;
  
  if (param_2 != 3) {
    local_8 = DAT_004d1164;
    local_20 = param_1 + 0x100;
    local_28 = param_1 + 0x180;
    local_10 = param_1 + 0x200;
    local_18 = param_1 + 0x240;
  }
  else {
    local_8 = DAT_004d1160;
    local_28 = 0;
    local_10 = param_1 + 0x80;
    local_18 = param_1 + 0xc0;
    local_20 = param_1;
  }
  uVar2 = FUN_0045443c(param_2,param_4,param_5);
  for (local_4 = 0; local_4 < local_8; local_4 = local_4 + 1) {
    if ((param_3 == *(long *)(local_20 + (long)local_4 * 8)) &&
       (((local_28 == 0 || (param_6 == *(long *)(local_28 + (long)local_4 * 8))) &&
        (uVar2 == *(uint *)(local_10 + (long)local_4 * 4))))) {
      if (*(int *)(local_18 + (long)local_4 * 4) != 0) break;
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                   ,0x21f,"%s: Assertion `%s\' failed.",
                   "int aarch64_dr_state_remove_one_point(aarch64_debug_reg_state*, target_hw_bp_type, CORE_ADDR, int, int, CORE_ADDR)"
                   ,"dr_ref_count[i] != 0");
    }
  }
  if (local_4 == local_8) {
    uVar3 = 0xffffffff;
  }
  else {
    piVar1 = (int *)(local_18 + (long)local_4 * 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(local_20 + (long)local_4 * 8) = 0;
      if (local_28 != 0) {
        *(undefined8 *)(local_28 + (long)local_4 * 8) = 0;
      }
      *(uint *)(local_10 + (long)local_4 * 4) = uVar2 & 0xfffffffe;
      FUN_00454c28(param_1,param_2 != 3,local_4);
    }
    uVar3 = 0;
  }
  return uVar3;
}

