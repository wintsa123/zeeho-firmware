// 功能：功能未能确认；可见对 _Unwind_Resume、operator_new__ 的调用。
// rea decompile_all
// name: std::collate<wchar_t>::do_transform
// address: 0x2230a8
// body: available
// range: 0x2230a8-0x22328f inclusive
// range: 0x22329c-0x2232cb inclusive
// range: 0x2232d0-0x223307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2232c8 to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  ulong uVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long in_x2;
  wstring *in_x8;
  wchar_t *__s;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_8 [8];
  
  *(undefined **)in_x8 = &DAT_00293bf0;
                    /* try { // try from 002230ec to 002230ef has its CatchHandler @ 00223290 */
  pwVar1 = std::wstring::_S_construct<wchar_t_const*>();
  lVar8 = *(long *)(pwVar1 + -6);
  uVar7 = in_x2 - (long)param_2 >> 1;
  if (0x1ffffffffffffffe < uVar7) {
                    /* try { // try from 002232f0 to 002232f3 has its CatchHandler @ 002232cc */
    uVar5 = __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0022327c with catch @ 002232f4
                        */
    __cxa_end_catch();
    if (pwVar1 + -6 != (wchar_t *)&std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78(pwVar1 + -6,auStack_8);
    }
    if ((undefined8 *)(*(long *)in_x8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
      FUN_00222e78((undefined8 *)(*(long *)in_x8 + -0x18),auStack_8);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar5);
  }
                    /* try { // try from 0022311c to 0022311f has its CatchHandler @ 002232cc */
  pwVar2 = operator_new__(uVar7 << 2);
  __s = pwVar1;
  while( true ) {
    uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar7);
    if (uVar7 <= uVar3) {
      uVar7 = uVar3 + 1;
      operator_delete__(pwVar2);
      if (0x1ffffffffffffffe < uVar7) {
                    /* try { // try from 00223274 to 00223277 has its CatchHandler @ 00223278 */
        __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00223174 with catch @ 00223278
                       catch(type#1 @ 00000000) { ... } // from try @ 00223274 with catch @ 00223278
                        */
        __cxa_begin_catch();
        do {
                    /* try { // try from 0022327c to 0022327f has its CatchHandler @ 002232f4 */
          __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0022319c with catch @ 00223280
                        */
          __cxa_begin_catch();
          operator_delete__(pwVar2);
        } while( true );
      }
                    /* try { // try from 00223174 to 00223177 has its CatchHandler @ 00223278 */
      pwVar2 = operator_new__(uVar7 * 4);
      uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar7);
    }
                    /* try { // try from 0022319c to 002231e7 has its CatchHandler @ 00223280 */
    std::wstring::append(in_x8,pwVar2,uVar3);
    sVar4 = wcslen(__s);
    if (pwVar1 + lVar8 == __s + sVar4) break;
    puVar6 = *(undefined **)in_x8;
    __s = __s + sVar4 + 1;
    uVar3 = *(long *)(puVar6 + -0x18) + 1;
    if ((*(ulong *)(puVar6 + -0x10) < uVar3) || (0 < *(int *)(puVar6 + -8))) {
      std::wstring::reserve(in_x8,uVar3);
      puVar6 = *(undefined **)in_x8;
    }
    *(undefined4 *)(puVar6 + *(long *)(puVar6 + -0x18) * 4) = 0;
    if (puVar6 != &DAT_00293bf0) {
      *(ulong *)(puVar6 + -0x18) = uVar3;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + uVar3 * 4) = 0;
    }
  }
  operator_delete__(pwVar2);
  if (pwVar1 + -6 == (wchar_t *)&std::wstring::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00222e78(pwVar1 + -6,auStack_8);
  return;
}

