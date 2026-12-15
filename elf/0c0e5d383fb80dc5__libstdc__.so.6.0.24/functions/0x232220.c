// 功能：功能未能确认；可见对 __throw_length_error、_M_mutate 的调用。
// rea decompile_all
// name: std::__cxx11::wstring::_M_replace_aux
// address: 0x232220
// body: available
// range: 0x232220-0x23234f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23234c to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::_M_replace_aux(unsigned long, unsigned long, unsigned long, wchar_t) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace_aux
          (wstring *this,ulong param_1,ulong param_2,ulong param_3,wchar_t param_4)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  wstring *pwVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(this + 8);
  if ((param_2 + 0x1fffffffffffffff) - lVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace_aux");
  }
  uVar1 = (param_3 - param_2) + lVar2;
  pwVar3 = *(wstring **)this;
  uVar4 = 3;
  if (pwVar3 != this + 0x10) {
    uVar4 = *(ulong *)(this + 0x10);
  }
  if (uVar4 < uVar1) {
    _M_mutate(this,param_1,param_2,(wchar_t *)0x0,param_3);
    pwVar3 = *(wstring **)this;
  }
  else {
    __n = (lVar2 - param_1) - param_2;
    if (__n != 0 && param_2 != param_3) {
      if (__n == 1) {
        *(undefined4 *)(pwVar3 + param_3 * 4 + param_1 * 4) =
             *(undefined4 *)(pwVar3 + param_2 * 4 + param_1 * 4);
      }
      else {
        wmemmove((wchar_t *)(pwVar3 + param_3 * 4 + param_1 * 4),
                 (wchar_t *)(pwVar3 + param_2 * 4 + param_1 * 4),__n);
        pwVar3 = *(wstring **)this;
      }
    }
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      *(wchar_t *)(pwVar3 + param_1 * 4) = param_4;
      *(ulong *)(this + 8) = uVar1;
      *(undefined4 *)(pwVar3 + uVar1 * 4) = 0;
      return this;
    }
    wmemset((wchar_t *)(pwVar3 + param_1 * 4),param_4,param_3);
    pwVar3 = *(wstring **)this;
  }
  *(ulong *)(this + 8) = uVar1;
  *(undefined4 *)(pwVar3 + uVar1 * 4) = 0;
  return this;
}

