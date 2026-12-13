// 功能：功能未能确认；可见将 1 写入 DAT_004d1208 的操作。
// rea decompile_all
// name: FUN_004641d8
// address: 0x4641d8
// body: available
// range: 0x4641d8-0x464367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004641d8(int param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 *local_30;
  int local_24;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_30 = param_2;
  local_24 = param_1;
  if (DAT_004d1208 != 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x103c,"%s: Assertion `%s\' failed.","void stop_all_lwps(int, lwp_info*)",
                 "stopping_threads == NOT_STOPPING_THREADS");
  }
  if (DAT_004ce358 != 0) {
    FUN_00420664("void stop_all_lwps(int, lwp_info*)");
    if (local_24 == 0) {
      pcVar2 = "stop";
    }
    else {
      pcVar2 = "stop-and-suspend";
    }
    if (local_30 == (undefined8 *)0x0) {
      puVar1 = &LAB_0048fff0;
    }
    else {
      FUN_0045c940(&local_18,*local_30);
      local_50 = local_18;
      uStack_48 = uStack_10;
      local_40 = local_8;
      puVar1 = (undefined1 *)FUN_0043d920(&local_50);
    }
    FUN_0040b5b8("stop_all_lwps (%s, except=%s)\n",pcVar2,puVar1);
  }
  if (local_24 == 0) {
    DAT_004d1208 = 1;
    FUN_0046a458(&local_30);
  }
  else {
    DAT_004d1208 = 2;
    FUN_0046a3cc(&local_30);
  }
  FUN_00463c40();
  DAT_004d1208 = 0;
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("stop_all_lwps done, setting stopping_threads back to !stopping\n");
    FUN_00420698("void stop_all_lwps(int, lwp_info*)");
  }
  return;
}

