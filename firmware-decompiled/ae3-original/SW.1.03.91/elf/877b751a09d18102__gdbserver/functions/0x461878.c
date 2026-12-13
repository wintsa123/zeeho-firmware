// 功能：功能未能确认；可见对 rand 的调用。
// rea decompile_all
// name: FUN_00461878
// address: 0x461878
// body: available
// range: 0x461878-0x4619ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461878(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 *local_48;
  int local_38;
  int local_34 [3];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long local_8;
  
  local_8 = 0;
  local_48 = param_1;
  if (DAT_004d0748 == 0) {
    local_8 = FUN_00469e38(param_2);
    if ((local_8 != 0) && (DAT_004ce358 != 0)) {
      FUN_0045c940(&local_28,local_8);
      local_70 = local_28;
      uStack_68 = uStack_20;
      local_60 = local_18;
      uVar2 = FUN_0043d920(&local_70);
      FUN_0040b5b8("SEL: Select single-step %s\n",uVar2);
    }
  }
  if (local_8 == 0) {
    local_38 = 0;
    FUN_00469ee0(&local_38);
    if (local_38 < 1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0xb43,"%s: Assertion `%s\' failed.","void select_event_lwp(lwp_info**)",
                   "num_events > 0");
    }
    dVar3 = (double)local_38;
    iVar1 = rand();
    local_34[0] = (int)((dVar3 * (double)iVar1) / 2147483648.0);
    if ((DAT_004ce358 != 0) && (1 < local_38)) {
      FUN_0040b5b8("SEL: Found %d SIGTRAP events, selecting #%d\n",local_38,local_34[0]);
    }
    local_8 = FUN_00469f6c(local_34);
  }
  if (local_8 != 0) {
    uVar2 = FUN_00425044(local_8);
    *local_48 = uVar2;
  }
  return;
}

