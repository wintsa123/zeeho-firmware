// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0045e950
// address: 0x45e950
// body: available
// range: 0x45e950-0x45ea6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e950(undefined8 *param_1)

{
  int *piVar1;
  uint local_4c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  int local_4;
  
  local_10 = *param_1;
  FUN_0045c940(auStack_48,local_10);
  local_14 = FUN_00425a0c(auStack_48);
  FUN_0045c940(auStack_30,local_10);
  local_18 = FUN_0042ffd4(auStack_30);
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("kwl: killing lwp %d, for pid: %d\n",local_18,local_14);
  }
  do {
    FUN_0045e7d0(param_1);
    local_4 = FUN_00472600(local_18,&local_4c,0);
    if ((local_4 == -1) && (piVar1 = __errno_location(), *piVar1 == 10)) {
      local_4 = FUN_00472600(local_18,&local_4c,0x80000000);
    }
  } while ((0 < local_4) && ((local_4c & 0xff) == 0x7f));
  if ((local_4 < 0) && (piVar1 = __errno_location(), *piVar1 != 10)) {
    FUN_0044d628("kill_wait_lwp");
  }
  return;
}

