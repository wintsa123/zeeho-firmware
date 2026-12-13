// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_0044ee88
// address: 0x44ee88
// body: available
// range: 0x44ee88-0x44f037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044ee88(void)

{
  long lVar1;
  int local_b8 [2];
  uint local_b0;
  ulong local_a8;
  undefined8 local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  uint local_18;
  uint local_14;
  long local_10;
  uint local_8;
  int local_4;
  
  local_8 = FUN_0044e68c(DAT_004ce700);
  lVar1 = ptrace(PTRACE_GETSIGINFO,(ulong)local_8,0,local_b8);
  if (((lVar1 == 0) && (local_b8[0] == 5)) && ((local_b0 & 0xffff) == 4)) {
    FUN_0044e670(DAT_004ce700);
    local_10 = FUN_0044ebdc();
    local_4 = DAT_004d1164;
    while (local_4 = local_4 + -1, -1 < local_4) {
      local_14 = FUN_00454350(*(undefined4 *)(local_10 + ((long)local_4 + 0x80) * 4));
      local_18 = FUN_004543ac(*(undefined4 *)(local_10 + ((long)local_4 + 0x80) * 4));
      local_20 = local_a8;
      local_28 = *(long *)(local_10 + ((long)local_4 + 0x20) * 8) + (ulong)local_14;
      local_30 = FUN_0040cf24(*(undefined8 *)(local_10 + ((long)local_4 + 0x20) * 8),8);
      local_38 = *(undefined8 *)(local_10 + ((long)local_4 + 0x30) * 8);
      if (((*(int *)(local_10 + ((long)local_4 + 0x90) * 4) != 0) &&
          ((*(uint *)(local_10 + ((long)local_4 + 0x80) * 4) & 1) != 0)) &&
         ((local_30 <= local_20 && (local_20 < (ulong)local_18 + local_28)))) {
        return local_38;
      }
    }
  }
  return 0;
}

