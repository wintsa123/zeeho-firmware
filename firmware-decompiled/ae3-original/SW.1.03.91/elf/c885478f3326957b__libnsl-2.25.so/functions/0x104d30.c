// 功能：功能未能确认；可见对 __dcgettext 的调用。
// rea decompile_all
// name: ypbinderr_string
// address: 0x104d30
// body: available
// range: 0x104d30-0x104db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104d60 to 0x103fb0 <EXTERNAL>::__dcgettext (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x104d78 to 0x103fb0 <EXTERNAL>::__dcgettext (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x104d9c to 0x103fb0 <EXTERNAL>::__dcgettext (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x104db4 to 0x103fb0 <EXTERNAL>::__dcgettext (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * ypbinderr_string(int param_1)

{
  char *pcVar1;
  
  if (param_1 == 1) {
    pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Internal ypbind error",5);
    return pcVar1;
  }
  if (param_1 < 2) {
    pcVar1 = "Success";
    if (param_1 != 0) goto LAB_00104d88;
  }
  else {
    if (param_1 == 2) {
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Domain not bound",5);
      return pcVar1;
    }
    pcVar1 = "System resource allocation failure";
    if (param_1 != 3) {
LAB_00104d88:
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Unknown ypbind error",5);
      return pcVar1;
    }
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}

