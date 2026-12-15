// 功能：功能未能确认；可见将 param_1 写入 DAT_004ce700 的操作。
// rea decompile_all
// name: FUN_004293a4
// address: 0x4293a4
// body: available
// range: 0x4293a4-0x4294e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004293a4(undefined8 param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  undefined1 auStack_30 [24];
  undefined8 local_18;
  long local_10;
  undefined8 *local_8;
  
  local_10 = FUN_004252ec(param_1);
  local_8 = *(undefined8 **)(local_10 + 0x18);
  do {
    if (local_8 == (undefined8 *)0x0) {
      return;
    }
    if (*(int *)(local_8 + 1) == 5) {
      puVar1 = local_8 + 3;
      FUN_00426f5c(auStack_30,param_1);
      cVar3 = FUN_00409e64(puVar1,auStack_30);
      if (cVar3 == '\0') goto LAB_00429424;
      bVar2 = true;
    }
    else {
LAB_00429424:
      bVar2 = false;
    }
    if (bVar2) {
      if (*(int *)(local_8[2] + 0x24) < 1) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                     ,0x641,"%s: Assertion `%s\' failed.",
                     "void uninsert_single_step_breakpoints(thread_info*)","bp->raw->inserted > 0");
      }
      if (*(int *)(local_8[2] + 0xc) == 1) {
        local_18 = DAT_004ce700;
        DAT_004ce700 = param_1;
        FUN_00429158(local_8[2]);
        DAT_004ce700 = local_18;
      }
    }
    local_8 = (undefined8 *)*local_8;
  } while( true );
}

