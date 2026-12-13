// 功能：功能未能确认；函数体调用了 FUN_0045c9a8、FUN_0042ffd4。
// rea decompile_all
// name: FUN_00454a00
// address: 0x454a00
// body: available
// range: 0x454a00-0x454c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00454a00(undefined8 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auStack_38 [24];
  ulong *local_20;
  int local_18;
  undefined4 local_14;
  int *local_10;
  ulong *local_8;
  
  local_10 = param_2;
  FUN_0045c9a8(auStack_38,param_1);
  local_14 = FUN_0042ffd4(auStack_38);
  uVar1 = local_10[1];
  local_18 = *local_10;
  local_8 = (ulong *)FUN_0045c9f4(param_1);
  if (local_8 == (ulong *)0x0) {
    local_8 = (ulong *)FUN_00455f5c();
    FUN_0045c9d0(param_1,local_8);
  }
  if (DAT_004cb588 != 0) {
    FUN_0040b5b8("debug_reg_change_callback: \n\tOn entry:\n");
    uVar3 = FUN_00416f58(*local_8,8);
    uVar4 = FUN_00416f58(local_8[1],8);
    FUN_0040b5b8("\ttid%d, dr_changed_bp=0x%s, dr_changed_wp=0x%s\n",local_14,uVar3,uVar4);
  }
  if (local_18 == 0) {
    local_20 = local_8;
  }
  else {
    local_20 = local_8 + 1;
  }
  uVar5 = *local_20;
  if (-1 < (int)uVar1) {
    if (local_18 == 0) {
      iVar2 = DAT_004d1160;
    }
    else {
      iVar2 = DAT_004d1164;
    }
    if ((int)uVar1 <= iVar2) goto LAB_00454b7c;
  }
  FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
               ,0x147,"%s: Assertion `%s\' failed.",
               "int debug_reg_change_callback(lwp_info*, void*)",
               "idx >= 0 && (idx <= (is_watchpoint ? aarch64_num_wp_regs : aarch64_num_bp_regs))");
LAB_00454b7c:
  *local_20 = uVar5 | 1L << ((ulong)uVar1 & 0x3f);
  iVar2 = FUN_0045ca0c(param_1);
  if (iVar2 == 0) {
    FUN_004639a4(param_1);
  }
  if (DAT_004cb588 != 0) {
    uVar3 = FUN_00416f58(*local_8,8);
    uVar4 = FUN_00416f58(local_8[1],8);
    FUN_0040b5b8("\tOn exit:\n\ttid%d, dr_changed_bp=0x%s, dr_changed_wp=0x%s\n",local_14,uVar3,
                 uVar4);
  }
  return 0;
}

