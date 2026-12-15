// 功能：功能未能确认。
// rea decompile_all
// name: __gmpz_tstbit
// address: 0x11dd04
// body: available
// range: 0x11dd04-0x11dd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_tstbit(long param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  
  uVar3 = (ulong)*(int *)(param_1 + 4);
  uVar4 = param_2 >> 6;
  uVar2 = -uVar3;
  if (-1 < (long)uVar3) {
    uVar2 = uVar3;
  }
  if ((long)uVar4 < (long)uVar2) {
    plVar1 = *(long **)(param_1 + 8);
    plVar5 = plVar1 + uVar4;
    uVar2 = plVar1[uVar4];
    if ((long)uVar3 < 0) {
      do {
        if (plVar5 == plVar1) {
          uVar2 = -uVar2;
          goto LAB_0011dd54;
        }
        plVar5 = plVar5 + -1;
      } while (*plVar5 == 0);
      uVar2 = ~uVar2;
    }
LAB_0011dd54:
    uVar3 = (ulong)((uint)(uVar2 >> ((uint)param_2 & 0x3f)) & 1);
  }
  else {
    uVar3 = uVar3 >> 0x3f;
  }
  return uVar3;
}

