// 功能：功能未能确认；可见对 __throw_length_error、_M_mutate 的调用。
// rea decompile_all
// name: std::__cxx11::wstring::_M_replace
// address: 0x232510
// body: available
// range: 0x232510-0x2327db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2327d8 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstring::_M_replace(unsigned long, unsigned long, wchar_t const*, unsigned long) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace
          (wstring *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  ulong uVar1;
  wstring *__s1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  wstring *pwVar5;
  ulong uVar6;
  wstring *pwVar7;
  size_t sVar8;
  long lVar9;
  
  lVar4 = *(long *)(this + 8);
  if ((param_2 + 0x1fffffffffffffff) - lVar4 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace");
  }
  pwVar7 = *(wstring **)this;
  lVar9 = param_4 - param_2;
  uVar1 = lVar4 + lVar9;
  uVar6 = 3;
  if (pwVar7 != this + 0x10) {
    uVar6 = *(ulong *)(this + 0x10);
  }
  if (uVar6 < uVar1) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_002326cc;
  }
  bVar2 = param_2 != param_4;
  sVar8 = (lVar4 - param_1) - param_2;
  bVar3 = sVar8 != 0;
  __s1 = pwVar7 + param_1 * 4;
  if ((param_3 < pwVar7) || (pwVar7 + lVar4 * 4 < param_3)) {
    if (bVar3 && bVar2) {
      if (sVar8 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar8);
      }
    }
    if (param_4 == 0) goto LAB_002326cc;
    if (param_4 != 1) {
      pwVar5 = (wstring *)param_3;
LAB_00232714:
      pwVar7 = __s1;
      uVar6 = param_4;
      goto LAB_00232718;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_00232744:
      if (bVar3 && bVar2) goto LAB_00232628;
    }
    else {
      if (param_4 == 1) {
        *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
        goto LAB_00232744;
      }
      wmemmove((wchar_t *)__s1,param_3,param_4);
      if (!bVar3 || !bVar2) goto LAB_002326cc;
LAB_00232628:
      if (sVar8 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar8);
      }
    }
    if (param_4 <= param_2) goto LAB_002326cc;
    pwVar5 = __s1 + param_2 * 4;
    if (pwVar5 < (wstring *)(param_3 + param_4)) {
      if (pwVar5 <= param_3) {
        pwVar5 = (wstring *)(param_3 + lVar9);
        if (param_4 == 1) {
          *(wchar_t *)(pwVar7 + param_1 * 4) = param_3[lVar9];
          goto LAB_002326cc;
        }
        goto LAB_00232714;
      }
      lVar4 = (long)pwVar5 - (long)param_3;
      sVar8 = lVar4 >> 2;
      if (sVar8 == 1) {
        *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
      }
      else if (sVar8 != 0) {
        wmemmove((wchar_t *)__s1,param_3,sVar8);
      }
      uVar6 = param_4 - sVar8;
      pwVar7 = __s1 + lVar4;
      pwVar5 = __s1 + param_4 * 4;
      if (uVar6 == 1) {
        *(undefined4 *)(__s1 + lVar4) = *(undefined4 *)(__s1 + param_4 * 4);
        goto LAB_002326cc;
      }
      if (uVar6 == 0) goto LAB_002326cc;
LAB_00232718:
      wmemcpy((wchar_t *)pwVar7,(wchar_t *)pwVar5,uVar6);
      goto LAB_002326cc;
    }
    if (param_4 != 1) {
      wmemmove((wchar_t *)__s1,param_3,param_4);
      goto LAB_002326cc;
    }
  }
  *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
LAB_002326cc:
  *(ulong *)(this + 8) = uVar1;
  *(undefined4 *)(*(long *)this + uVar1 * 4) = 0;
  return this;
}

