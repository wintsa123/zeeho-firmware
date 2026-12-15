// 功能：功能未能确认；可见对 __cxx11::string::compare、fopen 的调用。
// rea decompile_all
// name: std::random_device::_M_init
// address: 0x1ba510
// body: available
// range: 0x1ba510-0x1ba5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ba5a4 to 0x18a5f0 std::__throw_runtime_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::random_device::_M_init(std::__cxx11::string const&) */

void __thiscall std::random_device::_M_init(random_device *this,string *param_1)

{
  int iVar1;
  FILE *pFVar2;
  char *__filename;
  
  __filename = *(char **)param_1;
  iVar1 = __cxx11::string::compare(param_1,"default");
  if (iVar1 == 0) {
    __filename = "/dev/urandom";
  }
  else {
    iVar1 = __cxx11::string::compare(param_1,"/dev/urandom");
    if ((iVar1 != 0) && (iVar1 = __cxx11::string::compare(param_1,"/dev/random"), iVar1 != 0))
    goto LAB_001ba59c;
  }
  pFVar2 = fopen(__filename,"rb");
  *(FILE **)this = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    return;
  }
LAB_001ba59c:
                    /* WARNING: Subroutine does not return */
  __throw_runtime_error("random_device::random_device(const std::string&)");
}

