// 功能：功能未能确认；可见对 gettext、iostream_category 的调用。
// rea decompile_all
// name: std::__throw_ios_failure
// address: 0x3af5c8
// body: available
// range: 0x3af5c8-0x3af64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3af648 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_ios_failure(char const*) */

void std::__throw_ios_failure(char *param_1)

{
  failure_abi_cxx11_ *this;
  char *pcVar1;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  this = (failure_abi_cxx11_ *)__cxa_allocate_exception(0x30);
  pcVar1 = (char *)gettext(param_1);
  local_8 = iostream_category();
  local_10[0] = 1;
                    /* try { // try from 003af60c to 003af60f has its CatchHandler @ 003af64c */
  ios_base::failure[abi:cxx11]::failure(this,pcVar1,(error_code *)local_10);
  *(undefined ***)this = &PTR____ios_failure_004b38d0;
  pcVar1 = (char *)runtime_error::what((runtime_error *)this);
                    /* try { // try from 003af630 to 003af633 has its CatchHandler @ 003af660 */
  __construct_ios_failure(this + 0x20,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&__ios_failure::typeinfo,__ios_failure::~__ios_failure);
}

