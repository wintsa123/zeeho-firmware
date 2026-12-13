// 功能：功能未能确认；函数体调用了 FUN_004545ac、FUN_0040d58c。
// rea decompile_all
// name: FUN_00455028
// address: 0x455028
// body: available
// range: 0x455028-0x45538f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00455028(long param_1,int param_2,long param_3,undefined4 param_4,undefined4 param_5,
            long param_6)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  int local_c;
  int local_8;
  int local_4;
  
  bVar2 = param_2 != 3;
  iVar3 = FUN_004545ac(bVar2,param_3,param_5);
  if (iVar3 == 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                 ,0x1b6,"%s: Assertion `%s\' failed.",
                 "int aarch64_dr_state_insert_one_point(aarch64_debug_reg_state*, target_hw_bp_type, CORE_ADDR, int, int, CORE_ADDR)"
                 ,"aarch64_point_is_aligned (is_watchpoint, addr, len)");
  }
  if (bVar2) {
    local_c = DAT_004d1164;
    local_28 = param_1 + 0x100;
    local_30 = param_1 + 0x180;
    local_18 = param_1 + 0x200;
    local_20 = param_1 + 0x240;
  }
  else {
    local_c = DAT_004d1160;
    local_30 = 0;
    local_18 = param_1 + 0x80;
    local_20 = param_1 + 0xc0;
    local_28 = param_1;
  }
  iVar3 = FUN_0045443c(param_2,param_4,param_5);
  local_8 = -1;
  local_4 = 0;
  do {
    if (local_c <= local_4) {
LAB_004552b0:
      if (local_8 == -1) {
        uVar4 = 0xffffffff;
      }
      else {
        if ((*(uint *)(local_18 + (long)local_8 * 4) & 1) == 0) {
          *(long *)(local_28 + (long)local_8 * 8) = param_3;
          if (local_30 != 0) {
            *(long *)(local_30 + (long)local_8 * 8) = param_6;
          }
          *(int *)(local_18 + (long)local_8 * 4) = iVar3;
          *(undefined4 *)(local_20 + (long)local_8 * 4) = 1;
          FUN_00454c28(param_1,bVar2,local_8);
        }
        else {
          piVar1 = (int *)(local_20 + (long)local_8 * 4);
          *piVar1 = *piVar1 + 1;
        }
        uVar4 = 0;
      }
      return uVar4;
    }
    if ((*(uint *)(local_18 + (long)local_4 * 4) & 1) == 0) {
      if (*(int *)(local_20 + (long)local_4 * 4) != 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                     ,0x1d0,"%s: Assertion `%s\' failed.",
                     "int aarch64_dr_state_insert_one_point(aarch64_debug_reg_state*, target_hw_bp_type, CORE_ADDR, int, int, CORE_ADDR)"
                     ,"dr_ref_count[i] == 0");
      }
      local_8 = local_4;
    }
    else if ((param_3 == *(long *)(local_28 + (long)local_4 * 8)) &&
            (((local_30 == 0 || (param_6 == *(long *)(local_30 + (long)local_4 * 8))) &&
             (iVar3 == *(int *)(local_18 + (long)local_4 * 4))))) {
      if (*(int *)(local_20 + (long)local_4 * 4) == 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                     ,0x1d8,"%s: Assertion `%s\' failed.",
                     "int aarch64_dr_state_insert_one_point(aarch64_debug_reg_state*, target_hw_bp_type, CORE_ADDR, int, int, CORE_ADDR)"
                     ,"dr_ref_count[i] != 0");
      }
      local_8 = local_4;
      goto LAB_004552b0;
    }
    local_4 = local_4 + 1;
  } while( true );
}

