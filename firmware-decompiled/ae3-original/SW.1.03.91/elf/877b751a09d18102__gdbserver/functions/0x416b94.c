// 功能：功能未能确认；函数体调用了 FUN_00416b14、FUN_0040c2a8。
// rea decompile_all
// name: FUN_00416b94
// address: 0x416b94
// body: available
// range: 0x416b94-0x416d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416b94(undefined8 param_1,ulong param_2,int param_3)

{
  int iVar1;
  int local_44;
  ulong local_40;
  ulong local_28 [4];
  uint local_4;
  
  local_28[3] = FUN_00416b14();
  local_4 = 0;
  iVar1 = param_3;
  local_40 = param_2;
  do {
    local_44 = iVar1;
    local_28[(int)local_4] = local_40 % 1000000000;
    local_40 = local_40 / 1000000000;
    local_4 = local_4 + 1;
    if (local_40 == 0) break;
    iVar1 = local_44 + -9;
  } while (local_4 < 3);
  if (local_44 < 0) {
    local_44 = 0;
  }
  if (local_4 == 2) {
    FUN_0040c2a8(local_28[3],0x32,"%s%0*lu%09lu",param_1,local_44,local_28[1],local_28[0]);
  }
  else if (local_4 == 3) {
    FUN_0040c2a8(local_28[3],0x32,"%s%0*lu%09lu%09lu",param_1,local_44,local_28[2],local_28[1],
                 local_28[0]);
  }
  else if (local_4 == 1) {
    FUN_0040c2a8(local_28[3],0x32,"%s%0*lu",param_1,local_44,local_28[0]);
  }
  else {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/print-utils.c"
                 ,0x4c,"failed internal consistency check");
  }
  return local_28[3];
}

