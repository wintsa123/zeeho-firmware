// 功能：功能未能确认；可见对 wistream::sentry::sentry、__cxx11::wstring::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// address: 0x1aa038
// body: available
// range: 0x1aa038-0x1aa3af inclusive
// range: 0x1aa3f4-0x1aa413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1aa3ac to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::__cxx11::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  wchar_t wVar1;
  wistream *pwVar2;
  long lVar3;
  size_t __n;
  wstring *pwVar4;
  uint uVar5;
  wchar_t *pwVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  wchar_t *__s;
  sentry local_8 [8];
  
  wistream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] == (sentry)0x0) {
    uVar5 = 4;
    pwVar2 = param_1 + *(long *)(*(long *)param_1 + -0x18);
  }
  else {
    lVar3 = *(long *)param_1;
    *(undefined8 *)(param_2 + 8) = 0;
    pwVar2 = param_1 + *(long *)(lVar3 + -0x18);
    plVar8 = *(long **)(pwVar2 + 0xe8);
    __s = (wchar_t *)plVar8[2];
    **(undefined4 **)param_2 = 0;
    pwVar6 = (wchar_t *)plVar8[3];
    if (__s < pwVar6) {
      wVar1 = *__s;
      if (wVar1 == L'\xffffffff') {
        uVar5 = 6;
        goto LAB_001aa07c;
      }
    }
    else {
                    /* try { // try from 001aa300 to 001aa303 has its CatchHandler @ 001aa424 */
      wVar1 = (**(code **)(*plVar8 + 0x48))(plVar8);
      if (wVar1 == L'\xffffffff') {
        uVar5 = 6;
        pwVar2 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        goto LAB_001aa07c;
      }
      __s = (wchar_t *)plVar8[2];
      pwVar6 = (wchar_t *)plVar8[3];
    }
    uVar9 = 0;
    if (param_3 == wVar1) {
      if (__s < pwVar6) {
        plVar8[2] = (long)(__s + 1);
        return param_1;
      }
                    /* try { // try from 001aa37c to 001aa37f has its CatchHandler @ 001aa430 */
      (**(code **)(*plVar8 + 0x50))(plVar8);
      return param_1;
    }
    do {
      uVar10 = *(ulong *)(param_2 + 8);
      __n = (long)pwVar6 - (long)__s >> 2;
      if ((long)(0x1fffffffffffffff - uVar9) < (long)__n) {
        __n = 0x1fffffffffffffff - uVar9;
      }
      if ((long)__n < 2) {
        pwVar4 = *(wstring **)param_2;
        uVar7 = 3;
        if (pwVar4 != param_2 + 0x10) {
          uVar7 = *(ulong *)(param_2 + 0x10);
        }
        if (uVar7 < uVar10 + 1) {
          __cxx11::wstring::_M_mutate(param_2,uVar10,0,(wchar_t *)0x0,1);
          __s = (wchar_t *)plVar8[2];
          pwVar6 = (wchar_t *)plVar8[3];
          pwVar4 = *(wstring **)param_2;
        }
        *(wchar_t *)(pwVar4 + uVar10 * 4) = wVar1;
        *(ulong *)(param_2 + 8) = uVar10 + 1;
        uVar9 = uVar9 + 1;
        *(undefined4 *)(pwVar4 + uVar10 * 4 + 4) = 0;
        if (__s < pwVar6) {
          wVar1 = *__s;
          plVar8[2] = (long)(__s + 1);
        }
        else {
          wVar1 = (**(code **)(*plVar8 + 0x50))(plVar8);
        }
        if (wVar1 != L'\xffffffff') {
          if ((wchar_t *)plVar8[3] <= (wchar_t *)plVar8[2]) goto LAB_001aa24c;
          wVar1 = *(wchar_t *)plVar8[2];
          goto joined_r0x001aa210;
        }
LAB_001aa2d4:
        uVar5 = 2;
        lVar3 = *(long *)param_1;
        goto LAB_001aa230;
      }
      pwVar6 = wmemchr(__s,param_3,__n);
      uVar7 = (long)pwVar6 - (long)__s >> 2;
      if (pwVar6 == (wchar_t *)0x0) {
        uVar7 = __n;
      }
      if (0x1fffffffffffffff - uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001aa3ac to 001aa3af has its CatchHandler @ 001aa3b0 */
        __throw_length_error("basic_string::append");
      }
                    /* try { // try from 001aa144 to 001aa2ef has its CatchHandler @ 001aa3b0 */
      __cxx11::wstring::_M_append(param_2,__s,uVar7);
      lVar3 = plVar8[2];
      uVar9 = uVar9 + uVar7;
      uVar10 = lVar3 + uVar7 * 4;
      plVar8[2] = uVar10;
      if (uVar10 < (ulong)plVar8[3]) {
        wVar1 = *(wchar_t *)(lVar3 + uVar7 * 4);
      }
      else {
LAB_001aa24c:
        wVar1 = (**(code **)(*plVar8 + 0x48))(plVar8);
      }
joined_r0x001aa210:
      if (0x1ffffffffffffffe < uVar9) {
        if (wVar1 == L'\xffffffff') goto LAB_001aa2d4;
        if (wVar1 != param_3) goto LAB_001aa228;
        if ((ulong)plVar8[3] <= (ulong)plVar8[2]) goto LAB_001aa294;
        plVar8[2] = plVar8[2] + 4;
        goto joined_r0x001aa40c;
      }
      if (wVar1 == L'\xffffffff') {
        lVar3 = *(long *)param_1;
        uVar5 = 6;
        if (uVar9 != 0) {
          uVar5 = 2;
        }
        goto LAB_001aa230;
      }
      __s = (wchar_t *)plVar8[2];
      pwVar6 = (wchar_t *)plVar8[3];
    } while (wVar1 != param_3);
    if (__s < pwVar6) {
      plVar8[2] = (long)(__s + 1);
      return param_1;
    }
LAB_001aa294:
    (**(code **)(*plVar8 + 0x50))(plVar8);
joined_r0x001aa40c:
    if (uVar9 != 0xffffffffffffffff) {
      return param_1;
    }
LAB_001aa228:
    lVar3 = *(long *)param_1;
    uVar5 = 4;
LAB_001aa230:
    pwVar2 = param_1 + *(long *)(lVar3 + -0x18);
  }
LAB_001aa07c:
  wios::clear((wios *)pwVar2,uVar5 | *(uint *)(pwVar2 + 0x20));
  return param_1;
}

