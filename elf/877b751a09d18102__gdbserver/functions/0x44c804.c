// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0044c804
// address: 0x44c804
// body: available
// range: 0x44c804-0x44c9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c804(void)

{
  size_t sVar1;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  ulong local_20;
  long *local_18;
  long local_10;
  long local_8;
  
  local_8 = 0;
  local_10 = 0;
  FUN_004426ec(DAT_004d1058,0);
  for (local_18 = DAT_004d0f20; local_18 != (long *)0x0; local_18 = (long *)local_18[5]) {
    if (local_18[4] == 0) {
      local_58 = *local_18;
      lStack_50 = local_18[1];
      local_48 = local_18[2];
      lStack_40 = local_18[3];
      local_38 = local_18[4];
      local_30 = local_18[5];
      local_10 = local_8;
      local_8 = FUN_0044bfa8(0x30);
      if (local_18 == DAT_004d0f20) {
        FUN_004426ec(DAT_004d1058,local_8);
      }
      else {
        FUN_004426ec(local_10 + 0x28,local_8);
      }
      local_30 = 0;
      FUN_0043d380(local_8,&local_58,0x30);
      if (*local_18 != 0) {
        sVar1 = strlen((char *)*local_18);
        local_20 = sVar1 + 1;
        local_28 = FUN_0044bfa8(local_20);
        FUN_0043d380(local_28,*local_18,local_20 & 0xffffffff);
        FUN_004426ec(local_8,local_28);
      }
      if (local_18[4] != 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                     ,0x1897,"%s: Assertion `%s\' failed.","void download_trace_state_variables()",
                     "tsv->getter == NULL");
      }
    }
  }
  if (local_10 != 0) {
    FUN_004426ec(local_10 + 0x28,0);
  }
  return;
}

