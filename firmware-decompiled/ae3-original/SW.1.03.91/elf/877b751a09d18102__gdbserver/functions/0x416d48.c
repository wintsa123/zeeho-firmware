// 功能：功能未能确认；函数体调用了 FUN_00416b14、FUN_0040c2a8。
// rea decompile_all
// name: FUN_00416d48
// address: 0x416d48
// body: available
// range: 0x416d48-0x416edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416d48(ulong param_1,int param_2)

{
  int iVar1;
  int local_3c;
  ulong local_38;
  ulong local_28 [4];
  uint local_4;
  
  local_28[3] = FUN_00416b14();
  local_4 = 0;
  iVar1 = param_2;
  local_38 = param_1;
  do {
    local_3c = iVar1;
    local_28[(int)local_4] = local_38 & 0x3fffffff;
    local_38 = local_38 >> 0x1e;
    local_4 = local_4 + 1;
    if (local_38 == 0) break;
    iVar1 = local_3c + -10;
  } while (local_4 < 3);
  if (local_3c < 0) {
    local_3c = 0;
  }
  if (local_4 == 2) {
    FUN_0040c2a8(local_28[3],0x32,"0%0*lo%010lo",local_3c,local_28[1],local_28[0]);
  }
  else if (local_4 == 3) {
    FUN_0040c2a8(local_28[3],0x32,"0%0*lo%010lo%010lo",local_3c,local_28[2],local_28[1],local_28[0])
    ;
  }
  else if (local_4 == 1) {
    if (local_28[0] == 0) {
      FUN_0040c2a8(local_28[3],0x32,&DAT_00481658,local_3c,0);
    }
    else {
      FUN_0040c2a8(local_28[3],0x32,"0%0*lo",local_3c,local_28[0]);
    }
  }
  else {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/print-utils.c"
                 ,0x77,"failed internal consistency check");
  }
  return local_28[3];
}

