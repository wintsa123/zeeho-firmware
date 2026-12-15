// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0040d828
// address: 0x40d828
// body: available
// range: 0x40d828-0x40d8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d868 to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d87c to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d8f4 to 0x408f04 <EXTERNAL>::putchar_unlocked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040d828(double param_1)

{
  int iVar1;
  char *__format;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = (ulong)param_1;
  if (DAT_004be068._4_4_ == 10) {
    if ((double)uVar4 != param_1) {
      iVar1 = printf("%g\n");
      return iVar1;
    }
    __format = "%llu\n";
  }
  else if (DAT_004be068._4_4_ == 8) {
    __format = "%llo\n";
  }
  else {
    if (DAT_004be068._4_4_ != 0x10) {
      iVar1 = 0x3f;
      uVar3 = 0x8000000000000000;
      do {
        uVar2 = uVar3 >> 1;
        if ((uVar3 & uVar4) != 0) break;
        iVar1 = iVar1 + -1;
        uVar3 = uVar2;
      } while (iVar1 != 0);
      do {
        uVar2 = uVar3 & uVar4;
        uVar3 = uVar3 >> 1;
        putchar_unlocked((uVar2 != 0) + 0x30);
      } while (uVar3 != 0);
      iVar1 = putchar_unlocked(10);
      return iVar1;
    }
    __format = "%llx\n";
  }
  iVar1 = printf(__format,uVar4);
  return iVar1;
}

