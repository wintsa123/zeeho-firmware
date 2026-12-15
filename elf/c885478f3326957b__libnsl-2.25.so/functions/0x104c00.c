// 功能：功能未能确认；可见对 __dcgettext 的调用。
// rea decompile_all
// name: yperr_string
// address: 0x104c00
// body: available
// range: 0x104c00-0x104d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104c1c to 0x103fb0 <EXTERNAL>::__dcgettext (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * yperr_string(int param_1)

{
  char *pcVar1;
  
  switch(param_1) {
  case 0:
    pcVar1 = "Success";
    break;
  case 1:
    pcVar1 = "Request arguments bad";
    break;
  case 2:
    pcVar1 = "RPC failure on NIS operation";
    break;
  case 3:
    pcVar1 = "Can\'t bind to server which serves this domain";
    break;
  case 4:
    pcVar1 = "No such map in server\'s domain";
    break;
  case 5:
    pcVar1 = "No such key in map";
    break;
  case 6:
    pcVar1 = "Internal NIS error";
    break;
  case 7:
    pcVar1 = "Local resource allocation failure";
    break;
  case 8:
    pcVar1 = "No more records in map database";
    break;
  case 9:
    pcVar1 = "Can\'t communicate with portmapper";
    break;
  case 10:
    pcVar1 = "Can\'t communicate with ypbind";
    break;
  case 0xb:
    pcVar1 = "Can\'t communicate with ypserv";
    break;
  case 0xc:
    pcVar1 = "Local domain name not set";
    break;
  case 0xd:
    pcVar1 = "NIS map database is bad";
    break;
  case 0xe:
    pcVar1 = "NIS client/server version mismatch - can\'t supply service";
    break;
  case 0xf:
    pcVar1 = "Permission denied";
    break;
  case 0x10:
    pcVar1 = "Database is busy";
    break;
  default:
    pcVar1 = "Unknown NIS error code";
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
  return pcVar1;
}

