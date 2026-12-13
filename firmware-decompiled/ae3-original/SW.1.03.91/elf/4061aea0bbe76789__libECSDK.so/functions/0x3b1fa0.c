// 功能：功能未能确认；可见对 __throw_logic_error、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::moneypunct<wchar_t,false>::do_grouping
// address: 0x3b1fa0
// body: available
// range: 0x3b1fa0-0x3b208b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b2088 to 0x1ec7d0 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::moneypunct<wchar_t, false>::do_grouping() const */

void std::__cxx11::moneypunct<wchar_t,false>::do_grouping(void)

{
  string sVar1;
  long in_x0;
  size_t __n;
  string *__dest;
  string *in_x8;
  string *__s;
  size_t local_8;
  
  __dest = in_x8 + 0x10;
  __s = *(string **)(*(long *)(in_x0 + 0x10) + 0x10);
  *(string **)in_x8 = __dest;
  if (__s == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen((char *)__s);
  local_8 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      sVar1 = *__s;
      *(undefined8 *)(in_x8 + 8) = 1;
      in_x8[0x10] = sVar1;
      in_x8[0x11] = (string)0x0;
      return;
    }
    if (__n == 0) {
      *(undefined8 *)(in_x8 + 8) = 0;
      *__dest = (string)0x0;
      return;
    }
  }
  else {
    __dest = (string *)__cxx11::string::_M_create(in_x8,&local_8,0);
    *(string **)in_x8 = __dest;
    *(size_t *)(in_x8 + 0x10) = local_8;
  }
  memcpy(__dest,__s,__n);
  *(size_t *)(in_x8 + 8) = local_8;
  *(undefined1 *)(*(long *)in_x8 + local_8) = 0;
  return;
}

