// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: FUN_0045e1e8
// address: 0x45e1e8
// body: available
// range: 0x45e1e8-0x45e2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0045e1e8(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_10;
  uint local_4;
  
  local_4 = FUN_0042ffd4(param_1);
  lVar2 = ptrace(PTRACE_ATTACH,(ulong)local_4,0,0);
  if (lVar2 == 0) {
    local_30 = *param_1;
    uStack_28 = param_1[1];
    local_20 = param_1[2];
    local_10 = FUN_0045de4c(&local_30);
    *(undefined4 *)(local_10 + 0x88) = 1;
    iVar1 = FUN_00471610(local_4);
    if (iVar1 != 0) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("Attached to a stopped process\n");
      }
      FUN_00463950((long)(int)local_4,0x13);
      ptrace(PTRACE_CONT,(ulong)local_4,0,0);
    }
    *(undefined4 *)(local_10 + 8) = 1;
    iVar1 = 0;
  }
  else {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
  }
  return iVar1;
}

