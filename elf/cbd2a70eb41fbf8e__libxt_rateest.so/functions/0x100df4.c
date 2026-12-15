// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00100df4
// address: 0x100df4
// body: available
// range: 0x100df4-0x100e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eeea148836ea8471b828a374bfd51cc36427462479aa21eb9af1833b38ff7734
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100e04 to 0x100d10 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100e3c to 0x100d10 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100df4(uint param_1,int param_2)

{
  int iVar1;
  char *__format;
  double dVar2;
  
  if (param_2 != 0) {
    iVar1 = printf(" %u",(ulong)param_1);
    return iVar1;
  }
  dVar2 = (double)param_1 * 8.0;
  if (dVar2 < 1000000000.0) {
    if (dVar2 < 1000000.0) {
      __format = " %.0fbit";
    }
    else {
      __format = " %.0fKbit";
      dVar2 = dVar2 / 1000.0;
    }
  }
  else {
    dVar2 = dVar2 / 1000000.0;
    __format = " %.0fMbit";
  }
  iVar1 = printf(__format,dVar2);
  return iVar1;
}

