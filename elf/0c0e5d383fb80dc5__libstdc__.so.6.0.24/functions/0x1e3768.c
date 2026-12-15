// 功能：功能未能确认；可见对 _Unwind_Resume、operator_new__ 的调用。
// rea decompile_all
// name: std::__cxx11::collate<wchar_t>::do_transform
// address: 0x1e3768
// body: available
// range: 0x1e3768-0x1e3927 inclusive
// range: 0x1e3934-0x1e3943 inclusive
// range: 0x1e395c-0x1e398f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e3924 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e3978 to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::__cxx11::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wstring *pwVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  undefined8 uVar7;
  wstring *pwVar8;
  long in_x2;
  wstring *in_x8;
  wchar_t *__s;
  ulong uVar9;
  wchar_t *local_20;
  long lStack_18;
  wchar_t awStack_10 [4];
  
  pwVar1 = in_x8 + 0x10;
  *(wstring **)in_x8 = pwVar1;
  *(undefined8 *)(in_x8 + 8) = 0;
  local_20 = awStack_10;
  *(undefined4 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 001e37b4 to 001e37b7 has its CatchHandler @ 001e3980 */
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_20,param_2,in_x2,0);
  __s = local_20;
  uVar9 = in_x2 - (long)param_2 >> 1;
  pwVar2 = local_20 + lStack_18;
  if (0x1ffffffffffffffe < uVar9) {
                    /* try { // try from 001e397c to 001e397f has its CatchHandler @ 001e3944 */
    uVar7 = __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001e37b4 with catch @ 001e3980
                        */
    if (pwVar1 != *(wstring **)in_x8) {
      operator_delete(*(wstring **)in_x8);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar7);
  }
                    /* try { // try from 001e37e0 to 001e37e3 has its CatchHandler @ 001e3944 */
  pwVar3 = operator_new__(uVar9 << 2);
  while( true ) {
    uVar4 = _M_transform((collate<wchar_t> *)param_1,pwVar3,__s,uVar9);
    if (uVar9 <= uVar4) {
      uVar9 = uVar4 + 1;
      operator_delete__(pwVar3);
      if (0x1ffffffffffffffe < uVar9) {
        do {
                    /* try { // try from 001e3938 to 001e393b has its CatchHandler @ 001e393c */
          __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001e3840 with catch @ 001e393c
                       catch(type#1 @ 00000000) { ... } // from try @ 001e3938 with catch @ 001e393c
                        */
          __cxa_begin_catch();
                    /* try { // try from 001e3934 to 001e3937 has its CatchHandler @ 001e3990 */
          __cxa_rethrow();
        } while( true );
      }
                    /* try { // try from 001e3840 to 001e3843 has its CatchHandler @ 001e393c */
      pwVar3 = operator_new__(uVar9 * 4);
      uVar4 = _M_transform((collate<wchar_t> *)param_1,pwVar3,__s,uVar9);
    }
    if (0x1fffffffffffffffU - *(long *)(in_x8 + 8) < uVar4) break;
                    /* try { // try from 001e3878 to 001e3927 has its CatchHandler @ 001e3928 */
    __cxx11::wstring::_M_append(in_x8,pwVar3,uVar4);
    sVar5 = wcslen(__s);
    if (pwVar2 == __s + sVar5) {
      operator_delete__(pwVar3);
      if (local_20 != awStack_10) {
        operator_delete(local_20);
      }
      return;
    }
    pwVar8 = *(wstring **)in_x8;
    uVar4 = *(ulong *)(in_x8 + 8);
    __s = __s + sVar5 + 1;
    uVar6 = 3;
    if (pwVar1 != pwVar8) {
      uVar6 = *(ulong *)(in_x8 + 0x10);
    }
    if (uVar6 < uVar4 + 1) {
      __cxx11::wstring::_M_mutate(in_x8,uVar4,0,(wchar_t *)0x0,1);
      pwVar8 = *(wstring **)in_x8;
    }
    *(undefined4 *)(pwVar8 + uVar4 * 4) = 0;
    *(ulong *)(in_x8 + 8) = uVar4 + 1;
    *(undefined4 *)(pwVar8 + uVar4 * 4 + 4) = 0;
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}

