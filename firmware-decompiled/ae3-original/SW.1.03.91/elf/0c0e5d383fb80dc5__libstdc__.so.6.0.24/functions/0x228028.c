// 功能：功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。
// rea decompile_all
// name: std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x228028
// body: available
// range: 0x228028-0x2284b7 inclusive
// range: 0x228504-0x22851f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22851c to 0x188ee0 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::wstring const&) const */

undefined1  [16]
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined8 param_1,long *param_2,ulong param_3,long param_4,wchar_t param_5,
                undefined8 *param_6)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ctype *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  wchar_t *local_40;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  undefined *local_10;
  undefined *local_8;
  
  pcVar5 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  lVar6 = FUN_00227f38(auStack_28,(locale *)(param_4 + 0xd0));
  pwVar11 = (wchar_t *)*param_6;
  uVar14 = (ulong)((uint)param_3 & 0xff);
  if (*pwVar11 == *(wchar_t *)(lVar6 + 0x6c)) {
    lVar9 = *(long *)(pwVar11 + -6);
    local_40 = *(wchar_t **)(lVar6 + 0x50);
    uVar10 = *(ulong *)(lVar6 + 0x58);
    pwVar12 = pwVar11 + 1;
    if (lVar9 == 0) {
      pwVar12 = pwVar11;
    }
    local_18[0] = *(undefined4 *)(lVar6 + 0x68);
  }
  else {
    lVar9 = *(long *)(pwVar11 + -6);
    local_18[0] = *(undefined4 *)(lVar6 + 100);
    local_40 = *(wchar_t **)(lVar6 + 0x40);
    uVar10 = *(ulong *)(lVar6 + 0x48);
    pwVar12 = pwVar11;
  }
  lVar9 = (**(code **)(*(long *)pcVar5 + 0x28))(pcVar5,0x800,pwVar12,pwVar12 + lVar9);
  uVar13 = lVar9 - (long)pwVar12 >> 2;
  if (uVar13 == 0) goto LAB_002280cc;
  local_10 = &DAT_00293bf0;
                    /* try { // try from 00228118 to 002281cf has its CatchHandler @ 00228520 */
  std::wstring::reserve((wstring *)&local_10,uVar13 << 1);
  iVar4 = *(int *)(lVar6 + 0x60);
  uVar15 = uVar13 - (long)iVar4;
  if (0 < (long)uVar15) {
    if (iVar4 < 0) {
      uVar15 = uVar13;
    }
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* try { // try from 00228458 to 0022845b has its CatchHandler @ 00228520 */
      std::wstring::assign((wstring *)&local_10,pwVar12,uVar15);
      iVar4 = *(int *)(lVar6 + 0x60);
    }
    else {
      std::wstring::_M_replace_aux
                ((wstring *)&local_10,0,*(ulong *)(local_10 + -0x18),uVar15 << 1,L'\0');
      if (-1 < *(int *)(local_10 + -8)) {
        std::wstring::_M_leak_hard((wstring *)&local_10);
      }
      lVar9 = FUN_00227340(local_10,*(undefined4 *)(lVar6 + 0x28),*(undefined8 *)(lVar6 + 0x10),
                           *(undefined8 *)(lVar6 + 0x18),pwVar12,pwVar12 + uVar15);
      if (-1 < *(int *)(local_10 + -8)) {
        std::wstring::_M_leak_hard((wstring *)&local_10);
      }
      uVar8 = *(ulong *)(local_10 + -0x18);
      uVar7 = lVar9 - (long)local_10 >> 2;
      if (uVar8 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022851c to 0022851f has its CatchHandler @ 00228520 */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar7,uVar8);
      }
      std::wstring::_M_mutate((wstring *)&local_10,uVar7,uVar8 - uVar7,0);
      iVar4 = *(int *)(lVar6 + 0x60);
    }
  }
  if (iVar4 < 1) {
LAB_002281dc:
    uVar1 = *(uint *)(param_4 + 0x18);
    lVar9 = *(long *)(local_10 + -0x18);
  }
  else {
                    /* try { // try from 00228400 to 00228417 has its CatchHandler @ 00228520 */
    std::wstring::push_back((wstring *)&local_10,*(wchar_t *)(lVar6 + 0x24));
    if ((long)uVar15 < 0) {
                    /* try { // try from 00228484 to 00228497 has its CatchHandler @ 00228520 */
      std::wstring::append((wstring *)&local_10,-uVar15,*(wchar_t *)(lVar6 + 0x70));
      std::wstring::append((wstring *)&local_10,pwVar12,uVar13);
      goto LAB_002281dc;
    }
    std::wstring::append((wstring *)&local_10,pwVar12 + uVar15,(long)*(int *)(lVar6 + 0x60));
    uVar1 = *(uint *)(param_4 + 0x18);
    lVar9 = *(long *)(local_10 + -0x18);
  }
  uVar13 = uVar10 + lVar9;
  if ((uVar1 >> 9 & 1) != 0) {
    uVar13 = uVar13 + *(long *)(lVar6 + 0x38);
  }
  local_8 = &DAT_00293bf0;
                    /* try { // try from 00228218 to 002283df has its CatchHandler @ 002284b8 */
  std::wstring::reserve((wstring *)&local_8,uVar13 << 1);
  uVar15 = *(ulong *)(param_4 + 0x10);
  lVar9 = 0;
  bVar3 = (uVar1 & 0xb0) == 0x10 && uVar13 < uVar15;
  do {
    bVar2 = *(byte *)((long)local_18 + lVar9);
    if (bVar2 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        std::wstring::append
                  ((wstring *)&local_8,*(wchar_t **)(lVar6 + 0x30),*(ulong *)(lVar6 + 0x38));
      }
    }
    else if (bVar2 < 3) {
      if (bVar2 == 0) {
        if (bVar3) {
LAB_00228278:
          std::wstring::append((wstring *)&local_8,uVar15 - uVar13,param_5);
        }
      }
      else if (bVar2 == 1) {
        if (bVar3) goto LAB_00228278;
                    /* try { // try from 00228444 to 00228447 has its CatchHandler @ 002284b8 */
        std::wstring::push_back((wstring *)&local_8,param_5);
      }
    }
    else if (bVar2 == 3) {
      if (uVar10 != 0) {
        std::wstring::push_back((wstring *)&local_8,*local_40);
      }
    }
    else if (bVar2 == 4) {
      std::wstring::append((wstring *)&local_8,(wstring *)&local_10);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  if (uVar10 < 2) {
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  else {
    std::wstring::append((wstring *)&local_8,local_40 + 1,uVar10 - 1);
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  if (uVar10 < uVar15) {
    if ((uVar1 & 0xb0) == 0x20) {
                    /* try { // try from 00228470 to 00228473 has its CatchHandler @ 002284b8 */
      std::wstring::append((wstring *)&local_8,uVar15 - uVar10,param_5);
    }
    else {
      std::wstring::_M_replace_aux((wstring *)&local_8,0,0,uVar15 - uVar10,param_5);
    }
    uVar10 = uVar15;
  }
  if ((param_3 & 0xff) == 0) {
    lVar6 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar10);
    uVar14 = (ulong)((int)uVar10 != lVar6);
  }
  if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_00222e78(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_00222e78(local_10 + -0x18,auStack_20);
  }
LAB_002280cc:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar16._8_8_ = param_3 & 0xffffffffffffff00 | uVar14;
  auVar16._0_8_ = param_2;
  return auVar16;
}

