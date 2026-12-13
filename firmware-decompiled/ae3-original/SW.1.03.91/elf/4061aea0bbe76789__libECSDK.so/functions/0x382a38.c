// 功能：wstring：插入元素。
// rea decompile_all
// name: std::wstring::insert
// address: 0x382a38
// body: available
// range: 0x382a38-0x382c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x382aa4 to 0x1eced0 std::wstring::_M_replace_safe (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x382c0c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x382c34 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstring::insert(unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::wstring::insert(wstring *this,ulong param_1,wchar_t *param_2,ulong param_3)

{
  wchar_t *__s1;
  wstring *pwVar1;
  long lVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  
  pwVar4 = *(wchar_t **)this;
  uVar3 = *(ulong *)(pwVar4 + -6);
  if (uVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,uVar3);
  }
  if (0xffffffffffffffe - uVar3 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::insert");
  }
  if (((param_2 < pwVar4) || (pwVar4 + uVar3 < param_2)) || (L'\0' < pwVar4[-2])) {
    pwVar1 = (wstring *)_M_replace_safe(this,param_1,0,param_2,param_3);
    return pwVar1;
  }
  lVar5 = (long)param_2 - (long)pwVar4;
  _M_mutate(this,param_1,0,param_3);
  lVar2 = *(long *)this;
  pwVar4 = (wchar_t *)(lVar2 + lVar5);
  __s1 = (wchar_t *)(lVar2 + param_1 * 4);
  if (__s1 < pwVar4 + param_3) {
    if (pwVar4 < __s1) {
      lVar6 = param_1 * 4 - lVar5;
      sVar7 = lVar6 >> 2;
      if (sVar7 == 1) {
        *(undefined4 *)(lVar2 + param_1 * 4) = *(undefined4 *)(lVar2 + lVar5);
      }
      else if (sVar7 != 0) {
        wmemcpy(__s1,pwVar4,sVar7);
      }
      sVar7 = param_3 - sVar7;
      if (sVar7 == 1) {
        *(wchar_t *)((long)__s1 + lVar6) = __s1[param_3];
      }
      else if (sVar7 != 0) {
        wmemcpy((wchar_t *)((long)__s1 + lVar6),__s1 + param_3,sVar7);
      }
    }
    else if (param_3 == 1) {
      *(wchar_t *)(lVar2 + param_1 * 4) = pwVar4[1];
    }
    else if (param_3 != 0) {
      wmemcpy(__s1,pwVar4 + param_3,param_3);
    }
  }
  else if (param_3 == 1) {
    *(undefined4 *)(lVar2 + param_1 * 4) = *(undefined4 *)(lVar2 + lVar5);
  }
  else if (param_3 != 0) {
    wmemcpy(__s1,pwVar4,param_3);
  }
  return this;
}

