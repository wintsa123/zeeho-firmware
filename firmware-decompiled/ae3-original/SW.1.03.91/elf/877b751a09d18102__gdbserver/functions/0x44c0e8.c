// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0044c0e8
// address: 0x44c0e8
// body: available
// range: 0x44c0e8-0x44c343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c0e8(void *param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_108;
  undefined1 auStack_100 [64];
  undefined8 local_c0;
  undefined8 local_a8;
  long local_30;
  undefined8 local_28;
  long local_20;
  ulong local_18;
  long local_10;
  uint local_4;
  
  local_10 = 0;
  if ((*(int *)((long)param_1 + 0x10) != 1) && (*(int *)((long)param_1 + 0x10) != 2)) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                 ,0x1790,"%s: Assertion `%s\' failed.","void download_tracepoint_1(tracepoint*)",
                 "tpoint->type == fast_tracepoint || tpoint->type == static_tracepoint");
  }
  if (((*(long *)((long)param_1 + 0x28) == 0) || (*(long *)(DAT_004d0e18 + 0x1c0) == 0)) ||
     (lVar2 = (**(code **)(DAT_004d0e18 + 0x1c0))(), lVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_18 = FUN_00445c30();
    local_108 = local_18;
    if (*(long *)((long)param_1 + 0x28) != 0) {
      local_108 = local_18 + 7 & 0xfffffffffffffff8;
      FUN_0044be68(param_1,&local_108);
    }
    local_108 = local_108 + 7 & 0xfffffffffffffff8;
    FUN_00445cb0(local_108 - local_18);
  }
  memcpy(auStack_100,param_1,0xd0);
  local_10 = FUN_0044bfa8(0xd0);
  *(long *)((long)param_1 + 0x78) = local_10;
  local_a8 = 0;
  local_c0 = 0;
  FUN_0043d380(local_10,auStack_100,0xd0);
  if (*(long *)((long)param_1 + 0x28) != 0) {
    lVar2 = local_10 + 0x28;
    uVar3 = FUN_0044c074(*(undefined8 *)((long)param_1 + 0x28));
    FUN_004426ec(lVar2,uVar3);
  }
  if (*(int *)((long)param_1 + 0x30) != 0) {
    local_20 = FUN_0044bfa8((ulong)*(uint *)((long)param_1 + 0x30) << 3);
    FUN_004426ec(local_10 + 0x38,local_20);
    for (local_4 = 0; local_4 < *(uint *)((long)param_1 + 0x30); local_4 = local_4 + 1) {
      local_28 = *(undefined8 *)(*(long *)((long)param_1 + 0x38) + (long)(int)local_4 * 8);
      local_30 = FUN_00442abc(local_28);
      if (local_30 != 0) {
        FUN_004426ec((long)(int)local_4 * 8 + local_20,local_30);
      }
    }
  }
  return;
}

