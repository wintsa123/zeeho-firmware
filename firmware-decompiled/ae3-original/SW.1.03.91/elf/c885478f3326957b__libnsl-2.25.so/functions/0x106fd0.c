// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: FUN_00106fd0
// address: 0x106fd0
// body: available
// range: 0x106fd0-0x1070ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107028 to 0x103a30 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1070ec to 0x103a30 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00106fd0(uint param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (param_1 == 3) {
    pcVar2 = "GROUP\n";
  }
  else if (param_1 < 4) {
    if (param_1 == 1) {
      pcVar2 = "NO OBJECT\n";
    }
    else if (param_1 < 2) {
      pcVar2 = "BOGUS OBJECT\n";
    }
    else {
      pcVar2 = "DIRECTORY\n";
    }
  }
  else {
    if (param_1 == 5) {
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"ENTRY\n",5);
      iVar1 = fputs(pcVar2,_stdout);
      return iVar1;
    }
    if (param_1 < 5) {
      pcVar2 = "TABLE\n";
    }
    else if (param_1 == 6) {
      pcVar2 = "LINK\n";
    }
    else if (param_1 == 7) {
      pcVar2 = "PRIVATE\n";
    }
    else {
      pcVar2 = "(Unknown object)\n";
    }
  }
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,pcVar2,5);
  iVar1 = fputs(pcVar2,_stdout);
  return iVar1;
}

