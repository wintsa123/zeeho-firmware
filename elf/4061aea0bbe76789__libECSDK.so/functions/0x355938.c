// 功能：功能未能确认；可见对 _V2::generic_category、runtime_error::runtime_error 的调用。
// rea decompile_all
// name: std::__throw_system_error
// address: 0x355938
// body: available
// range: 0x355938-0x3559c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3559c4 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_system_error(int) */

void std::__throw_system_error(int param_1)

{
  runtime_error *this;
  long *plVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  this = (runtime_error *)__cxa_allocate_exception(0x20);
  plVar1 = (long *)_V2::generic_category();
                    /* try { // try from 00355974 to 00355977 has its CatchHandler @ 003559c8 */
  (**(code **)(*plVar1 + 0x20))((string *)local_20,plVar1,param_1);
                    /* try { // try from 00355980 to 00355983 has its CatchHandler @ 003559dc */
  runtime_error::runtime_error(this,(string *)local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  *(undefined ***)this = &PTR__system_error_004afad8;
  *(int *)(this + 0x10) = param_1;
  *(long **)(this + 0x18) = plVar1;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&system_error::typeinfo,system_error::~system_error);
}

