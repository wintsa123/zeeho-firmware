// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_00455ce8
// address: 0x455ce8
// body: available
// range: 0x455ce8-0x455ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455ce8(uint param_1)

{
  bool bVar1;
  long lVar2;
  uint local_118 [66];
  uint *local_10;
  undefined8 local_8;
  
  local_10 = local_118;
  local_8 = 0x108;
  lVar2 = ptrace(PTRACE_SETOPTIONS|PTRACE_POKETEXT,(ulong)param_1,0x403,&local_10);
  if ((lVar2 == 0) &&
     ((((local_118[0] >> 8 & 0xff) == 6 || ((local_118[0] >> 8 & 0xff) == 7)) ||
      ((local_118[0] >> 8 & 0xff) == 8)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    DAT_004d1164 = local_118[0] & 0xff;
    if (0x10 < DAT_004d1164) {
      FUN_0040d450("Unexpected number of hardware watchpoint registers reported by ptrace, got %d, expected %d."
                   ,DAT_004d1164,0x10);
      DAT_004d1164 = 0x10;
    }
  }
  else {
    FUN_0040d450("Unable to determine the number of hardware watchpoints available.");
    DAT_004d1164 = 0;
  }
  lVar2 = ptrace(PTRACE_SETOPTIONS|PTRACE_POKETEXT,(ulong)param_1,0x402,&local_10);
  if ((lVar2 == 0) &&
     ((((local_118[0] >> 8 & 0xff) == 6 || ((local_118[0] >> 8 & 0xff) == 7)) ||
      ((local_118[0] >> 8 & 0xff) == 8)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    DAT_004d1160 = local_118[0] & 0xff;
    if (0x10 < DAT_004d1160) {
      FUN_0040d450("Unexpected number of hardware breakpoint registers reported by ptrace, got %d, expected %d."
                   ,DAT_004d1160,0x10);
      DAT_004d1160 = 0x10;
    }
  }
  else {
    FUN_0040d450("Unable to determine the number of hardware breakpoints available.");
    DAT_004d1160 = 0;
  }
  return;
}

