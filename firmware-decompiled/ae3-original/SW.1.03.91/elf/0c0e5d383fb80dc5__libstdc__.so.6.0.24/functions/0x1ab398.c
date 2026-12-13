// 功能：功能未能确认；可见对 wistream::sentry::sentry、wstring::_M_mutate 的调用。
// rea decompile_all
// name: std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// address: 0x1ab398
// body: available
// range: 0x1ab398-0x1ab723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  ulong uVar1;
  ulong uVar2;
  wchar_t wVar3;
  wistream *pwVar4;
  wchar_t *pwVar5;
  size_t __n;
  undefined *puVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  wchar_t *__s;
  sentry local_8 [8];
  
  wistream::sentry::sentry(local_8,param_1,true);
  if (local_8[0] == (sentry)0x0) {
    uVar8 = 4;
    pwVar4 = param_1 + *(long *)(*(long *)param_1 + -0x18);
  }
  else {
                    /* try { // try from 001ab410 to 001ab413 has its CatchHandler @ 001ab724 */
    wstring::_M_mutate((wstring *)param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    pwVar4 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    plVar9 = *(long **)(pwVar4 + 0xe8);
    __s = (wchar_t *)plVar9[2];
    pwVar5 = (wchar_t *)plVar9[3];
    if (__s < pwVar5) {
      wVar3 = *__s;
      if (wVar3 == L'\xffffffff') {
        uVar8 = 6;
        goto LAB_001ab3dc;
      }
    }
    else {
                    /* try { // try from 001ab664 to 001ab667 has its CatchHandler @ 001ab7d0 */
      wVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
      if (wVar3 == L'\xffffffff') {
        uVar8 = 6;
        pwVar4 = param_1 + *(long *)(*(long *)param_1 + -0x18);
        goto LAB_001ab3dc;
      }
      __s = (wchar_t *)plVar9[2];
      pwVar5 = (wchar_t *)plVar9[3];
    }
    uVar10 = 0;
    if (param_3 == wVar3) {
      if (__s < pwVar5) {
        plVar9[2] = (long)(__s + 1);
        return param_1;
      }
                    /* try { // try from 001ab6dc to 001ab6df has its CatchHandler @ 001ab7e8 */
      (**(code **)(*plVar9 + 0x50))(plVar9);
      return param_1;
    }
    do {
      __n = (long)pwVar5 - (long)__s >> 2;
      if ((long)(0xffffffffffffffe - uVar10) < (long)__n) {
        __n = 0xffffffffffffffe - uVar10;
      }
      if ((long)__n < 2) {
        puVar6 = *(undefined **)param_2;
        uVar1 = *(long *)(puVar6 + -0x18) + 1;
        if ((*(ulong *)(puVar6 + -0x10) < uVar1) || (0 < *(int *)(puVar6 + -8))) {
          wstring::reserve((wstring *)param_2,uVar1);
          __s = (wchar_t *)plVar9[2];
          pwVar5 = (wchar_t *)plVar9[3];
          puVar6 = *(undefined **)param_2;
        }
        *(wchar_t *)(puVar6 + *(long *)(puVar6 + -0x18) * 4) = wVar3;
        if (puVar6 != &DAT_00293bf0) {
          *(ulong *)(puVar6 + -0x18) = uVar1;
          *(undefined4 *)(puVar6 + -8) = 0;
          *(undefined4 *)(puVar6 + uVar1 * 4) = 0;
        }
        uVar10 = uVar10 + 1;
        if (__s < pwVar5) {
          wVar3 = *__s;
          plVar9[2] = (long)(__s + 1);
        }
        else {
          wVar3 = (**(code **)(*plVar9 + 0x50))(plVar9);
        }
        if (wVar3 != L'\xffffffff') {
          if ((wchar_t *)plVar9[3] <= (wchar_t *)plVar9[2]) goto LAB_001ab5c4;
          wVar3 = *(wchar_t *)plVar9[2];
          goto joined_r0x001ab588;
        }
LAB_001ab628:
        uVar8 = 2;
        lVar7 = *(long *)param_1;
        goto LAB_001ab5a8;
      }
      pwVar5 = wmemchr(__s,param_3,__n);
      uVar1 = (long)pwVar5 - (long)__s >> 2;
      if (pwVar5 == (wchar_t *)0x0) {
        uVar1 = __n;
      }
                    /* try { // try from 001ab4ac to 001ab643 has its CatchHandler @ 001ab768 */
      wstring::append((wstring *)param_2,__s,uVar1);
      lVar7 = plVar9[2];
      uVar10 = uVar10 + uVar1;
      uVar2 = lVar7 + uVar1 * 4;
      plVar9[2] = uVar2;
      if (uVar2 < (ulong)plVar9[3]) {
        wVar3 = *(wchar_t *)(lVar7 + uVar1 * 4);
      }
      else {
LAB_001ab5c4:
        wVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
      }
joined_r0x001ab588:
      if (0xffffffffffffffd < uVar10) {
        if (wVar3 == L'\xffffffff') goto LAB_001ab628;
        if (wVar3 != param_3) goto LAB_001ab5a0;
        if ((ulong)plVar9[3] <= (ulong)plVar9[2]) goto LAB_001ab5e8;
        plVar9[2] = plVar9[2] + 4;
        goto joined_r0x001ab71c;
      }
      if (wVar3 == L'\xffffffff') {
        lVar7 = *(long *)param_1;
        uVar8 = 6;
        if (uVar10 != 0) {
          uVar8 = 2;
        }
        goto LAB_001ab5a8;
      }
      __s = (wchar_t *)plVar9[2];
      pwVar5 = (wchar_t *)plVar9[3];
    } while (wVar3 != param_3);
    if (__s < pwVar5) {
      plVar9[2] = (long)(__s + 1);
      return param_1;
    }
LAB_001ab5e8:
    (**(code **)(*plVar9 + 0x50))(plVar9);
joined_r0x001ab71c:
    if (uVar10 != 0xffffffffffffffff) {
      return param_1;
    }
LAB_001ab5a0:
    lVar7 = *(long *)param_1;
    uVar8 = 4;
LAB_001ab5a8:
    pwVar4 = param_1 + *(long *)(lVar7 + -0x18);
  }
LAB_001ab3dc:
  wios::clear((wios *)pwVar4,uVar8 | *(uint *)(pwVar4 + 0x20));
  return param_1;
}

