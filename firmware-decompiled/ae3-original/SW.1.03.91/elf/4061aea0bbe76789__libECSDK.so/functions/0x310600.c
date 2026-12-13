// 功能：功能未能确认；可见对 strstr、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_EncodeCDATASection[abi:cxx11]
// address: 0x310600
// body: available
// range: 0x310600-0x310757 inclusive
// range: 0x310774-0x31078b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x310754 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31077c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x310788 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_EncodeCDATASection[abi:cxx11](char const*) */

void __thiscall ECSDK_MARKUP::CMarkup::x_EncodeCDATASection_abi_cxx11_(CMarkup *this,char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  string *in_x8;
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  *(string **)in_x8 = in_x8 + 0x10;
  FUN_0030b5f0();
  pcVar1 = strstr((char *)this,"]]>");
  if (pcVar1 != (char *)0x0) {
    do {
      local_20 = acStack_10;
                    /* try { // try from 00310684 to 00310687 has its CatchHandler @ 00310758 */
      FUN_0030b5f0(&local_20,this,this + ((int)pcVar1 - (int)this));
                    /* try { // try from 00310690 to 00310693 has its CatchHandler @ 0031078c */
      std::__cxx11::string::_M_append(in_x8,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < 0xf) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 003106c0 to 00310757 has its CatchHandler @ 00310758 */
      std::__cxx11::string::_M_append(in_x8,"]]]]><![CDATA[>",0xf);
      this = (CMarkup *)(pcVar1 + 3);
      pcVar1 = strstr((char *)this,"]]>");
    } while (pcVar1 != (char *)0x0);
  }
  sVar2 = strlen((char *)this);
  if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(in_x8,(char *)this,sVar2);
  if (0x7fffffffffffffffU - *(long *)(in_x8 + 8) < 3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0031077c to 0031078b has its CatchHandler @ 00310758 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(in_x8,"]]>",3);
  return;
}

