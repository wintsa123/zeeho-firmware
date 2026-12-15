// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、__throw_length_error 的调用。
// rea decompile_all
// name: std::wstring::replace
// address: 0x383df0
// body: available
// range: 0x383df0-0x383fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x383fa8 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x383fb8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::replace(unsigned long, unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::wstring::replace(wstring *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  ulong uVar1;
  wstring *pwVar2;
  long lVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  long lVar6;
  allocator aaStack_10 [8];
  wchar_t *local_8;
  
  pwVar5 = *(wchar_t **)this;
  uVar4 = *(ulong *)(pwVar5 + -6);
  if (uVar4 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1);
  }
  uVar1 = uVar4 - param_1;
  if (param_2 < uVar4 - param_1) {
    uVar1 = param_2;
  }
  if ((0xffffffffffffffe - uVar4) + uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pwVar5) || (pwVar5 + uVar4 < param_3)) || (L'\0' < pwVar5[-2])) {
    this = (wstring *)_M_replace_safe(this,param_1,uVar1,param_3,param_4);
  }
  else {
    if (pwVar5 + param_1 < param_3 + param_4) {
      if (param_3 < pwVar5 + param_1 + uVar1) {
        wstring((wstring *)&local_8,param_3,param_4,aaStack_10);
                    /* try { // try from 00383f4c to 00383f4f has its CatchHandler @ 00383fbc */
        pwVar2 = (wstring *)_M_replace_safe(this,param_1,uVar1,local_8,param_4);
        if (local_8 + -6 == (wchar_t *)&_Rep::_S_empty_rep_storage) {
          return pwVar2;
        }
        FUN_00381e40(local_8 + -6,aaStack_10);
        return pwVar2;
      }
      lVar6 = param_4 + (((long)param_3 - (long)pwVar5 >> 2) - uVar1);
    }
    else {
      lVar6 = (long)param_3 - (long)pwVar5 >> 2;
    }
    _M_mutate(this,param_1,uVar1,param_4);
    lVar3 = *(long *)this;
    if (param_4 == 1) {
      *(undefined4 *)(lVar3 + param_1 * 4) = *(undefined4 *)(lVar3 + lVar6 * 4);
    }
    else if (param_4 != 0) {
      wmemcpy((wchar_t *)(lVar3 + param_1 * 4),(wchar_t *)(lVar3 + lVar6 * 4),param_4);
    }
  }
  return this;
}

