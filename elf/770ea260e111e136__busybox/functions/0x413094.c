// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00413094
// address: 0x413094
// body: available
// range: 0x413094-0x413127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4130bc to 0x412f4c FUN_00412f4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4130dc to 0x408f04 <EXTERNAL>::putchar_unlocked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x413100 to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x41311c to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00413094(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  
  piVar1 = DAT_004be038;
  if (-1 < DAT_004be038[3]) {
    return (ulong)(uint)DAT_004be038[3];
  }
  if ((DAT_004be484 & 6) != 0) {
    uVar4 = FUN_00412f4c();
    return uVar4;
  }
  FUN_00412898();
  if (*piVar1 == 0) {
    pcVar5 = *(char **)(piVar1 + 0x18);
  }
  else {
    iVar2 = FUN_00412778();
    if (iVar2 == 0) {
      uVar3 = putchar_unlocked(0x3a);
      return (ulong)uVar3;
    }
    pcVar5 = "(END)";
  }
  if ((uint)piVar1[0x16] < 2) {
    uVar3 = printf("\x1b[7m%s\x1b[m",pcVar5);
    return (ulong)uVar3;
  }
  uVar3 = printf("\x1b[7m%s (file %i of %i)\x1b[m",pcVar5,(ulong)(uint)piVar1[0x17]);
  return (ulong)uVar3;
}

