// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::__cxx11::collate<wchar_t>::do_transform
// address: 0x3b2440
// body: available
// range: 0x3b2440-0x3b25ff inclusive
// range: 0x3b2610-0x3b2613 inclusive
// range: 0x3b2654-0x3b2657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b25fc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b2610 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b2654 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::__cxx11::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  ulong uVar3;
  size_t sVar4;
  ulong uVar5;
  wstring *pwVar6;
  long in_x2;
  wstring *in_x8;
  wchar_t *__s;
  ulong uVar7;
  wchar_t *local_20;
  long lStack_18;
  wchar_t awStack_10 [4];
  
  *(wstring **)in_x8 = in_x8 + 0x10;
  *(undefined8 *)(in_x8 + 8) = 0;
  local_20 = awStack_10;
  *(undefined4 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 003b248c to 003b248f has its CatchHandler @ 003b2658 */
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_20,param_2,in_x2,0);
  __s = local_20;
  uVar7 = in_x2 - (long)param_2 >> 1;
  pwVar1 = local_20 + lStack_18;
  if (0x1ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b2654 to 003b2657 has its CatchHandler @ 003b261c */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003b24b8 to 003b24bb has its CatchHandler @ 003b261c */
  pwVar2 = operator_new__(uVar7 << 2);
  while( true ) {
    uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar7);
    if (uVar7 <= uVar3) {
      uVar7 = uVar3 + 1;
      operator_delete__(pwVar2);
      if (0x1ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b2610 to 003b2613 has its CatchHandler @ 003b2614 */
        __cxa_throw_bad_array_new_length();
      }
                    /* try { // try from 003b2518 to 003b251b has its CatchHandler @ 003b2614 */
      pwVar2 = operator_new__(uVar7 * 4);
      uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar7);
    }
    if (0x1fffffffffffffffU - *(long *)(in_x8 + 8) < uVar3) break;
                    /* try { // try from 003b2550 to 003b25ff has its CatchHandler @ 003b2600 */
    __cxx11::wstring::_M_append(in_x8,pwVar2,uVar3);
    sVar4 = wcslen(__s);
    if (pwVar1 == __s + sVar4) {
      operator_delete__(pwVar2);
      if (local_20 != awStack_10) {
        operator_delete(local_20);
      }
      return;
    }
    pwVar6 = *(wstring **)in_x8;
    uVar3 = *(ulong *)(in_x8 + 8);
    __s = __s + sVar4 + 1;
    uVar5 = 3;
    if (in_x8 + 0x10 != pwVar6) {
      uVar5 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar5 < uVar3 + 1) {
      __cxx11::wstring::_M_mutate(in_x8,uVar3,0,(wchar_t *)0x0,1);
      pwVar6 = *(wstring **)in_x8;
    }
    *(undefined4 *)(pwVar6 + uVar3 * 4) = 0;
    *(ulong *)(in_x8 + 8) = uVar3 + 1;
    *(undefined4 *)(pwVar6 + uVar3 * 4 + 4) = 0;
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}

