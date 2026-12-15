// 功能：功能未能确认；可见对 operator_new__、_M_transform 的调用。
// rea decompile_all
// name: std::collate<wchar_t>::do_transform
// address: 0x3c02c0
// body: available
// range: 0x3c02c0-0x3c048f inclusive
// range: 0x3c0508-0x3c050b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c048c to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3c0508 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

void std::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  ulong uVar3;
  size_t sVar4;
  undefined *puVar5;
  long in_x2;
  wstring *in_x8;
  wchar_t *__s;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_8 [8];
  
  *(undefined **)in_x8 = &DAT_005560b8;
                    /* try { // try from 003c0304 to 003c0307 has its CatchHandler @ 003c04a8 */
  pwVar1 = std::wstring::_S_construct<wchar_t_const*>();
  lVar7 = *(long *)(pwVar1 + -6);
  uVar6 = in_x2 - (long)param_2 >> 1;
  if (0x1ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c0508 to 003c050b has its CatchHandler @ 003c04e4 */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 003c0334 to 003c0337 has its CatchHandler @ 003c04e4 */
  pwVar2 = operator_new__(uVar6 << 2);
  __s = pwVar1;
  while( true ) {
    uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar6);
    if (uVar6 <= uVar3) {
      uVar6 = uVar3 + 1;
      operator_delete__(pwVar2);
      if (0x1ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c048c to 003c048f has its CatchHandler @ 003c0490 */
        __cxa_throw_bad_array_new_length();
      }
                    /* try { // try from 003c038c to 003c038f has its CatchHandler @ 003c0490 */
      pwVar2 = operator_new__(uVar6 * 4);
      uVar3 = _M_transform((collate<wchar_t> *)param_1,pwVar2,__s,uVar6);
    }
                    /* try { // try from 003c03b4 to 003c03ff has its CatchHandler @ 003c0498 */
    std::wstring::append(in_x8,pwVar2,uVar3);
    sVar4 = wcslen(__s);
    if (pwVar1 + lVar7 == __s + sVar4) break;
    puVar5 = *(undefined **)in_x8;
    __s = __s + sVar4 + 1;
    uVar3 = *(long *)(puVar5 + -0x18) + 1;
    if ((*(ulong *)(puVar5 + -0x10) < uVar3) || (0 < *(int *)(puVar5 + -8))) {
      std::wstring::reserve(in_x8,uVar3);
      puVar5 = *(undefined **)in_x8;
    }
    *(undefined4 *)(puVar5 + *(long *)(puVar5 + -0x18) * 4) = 0;
    if (puVar5 != &DAT_005560b8) {
      *(ulong *)(puVar5 + -0x18) = uVar3;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + uVar3 * 4) = 0;
    }
  }
  operator_delete__(pwVar2);
  if (pwVar1 + -6 == (wchar_t *)&std::wstring::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_003c0090(pwVar1 + -6,auStack_8);
  return;
}

