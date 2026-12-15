// 功能：功能未能确认；函数体调用了 FUN_00424f00、FUN_004252ec。
// rea decompile_all
// name: FUN_00476f94
// address: 0x476f94
// body: available
// range: 0x476f94-0x4770df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00476f94(undefined8 *param_1,long *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 *local_30;
  long *local_28;
  long local_18;
  long local_10;
  undefined8 *local_8;
  
  local_50 = *param_1;
  uStack_48 = param_1[1];
  local_40 = param_1[2];
  local_30 = param_3;
  local_28 = param_2;
  local_8 = (undefined8 *)FUN_00424f00(&local_50);
  if (local_8 == (undefined8 *)0x0) {
    return 0;
  }
  lVar3 = FUN_004252ec(local_8);
  local_10 = *(long *)(*(long *)(lVar3 + 0x50) + 8);
  if (local_10 == 0) {
    return 0;
  }
  local_18 = FUN_00425044(local_8);
  if (*(int *)(local_18 + 0xb8) == 0) {
    local_50 = *local_8;
    uStack_48 = local_8[1];
    local_40 = local_8[2];
    iVar2 = FUN_0047669c(&local_50);
    if (iVar2 == 0) {
      bVar1 = true;
      goto LAB_00477060;
    }
  }
  bVar1 = false;
LAB_00477060:
  if (bVar1) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(local_18 + 0xb8) == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/thread-db.c"
                   ,0x1d7,"%s: Assertion `%s\' failed.",
                   "bool thread_db_thread_handle(ptid_t, gdb_byte**, int*)","lwp->thread_known");
    }
    *local_28 = local_18 + 0xd0;
    *local_30 = 8;
    uVar4 = 1;
  }
  return uVar4;
}

