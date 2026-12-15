// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x1e4d98
// body: available
// range: 0x1e4d98-0x1e53f7 inclusive
// range: 0x1e5450-0x1e545b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e510c to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e53dc to 0x188ee0 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e53e8 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e53f4 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e5458 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::__cxx11::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::__cxx11::wstring const&) const */

undefined1  [16]
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined8 param_1,long *param_2,ulong param_3,long param_4,wchar_t param_5,
                long *param_6)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  wchar_t wVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  ctype *pcVar9;
  ulong uVar10;
  undefined4 *puVar11;
  __moneypunct_cache<wchar_t,false> *this;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  ulong local_68;
  undefined4 *local_60;
  undefined4 local_48 [2];
  wchar_t *local_40;
  ulong local_38;
  wchar_t local_30;
  undefined4 uStack_2c;
  undefined4 *local_20;
  ulong local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar17 = (ulong)((uint)param_3 & 0xff);
  pcVar9 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  uVar10 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  lVar18 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar15 = *(long *)(lVar18 + uVar10 * 8);
  if (lVar15 == 0) {
                    /* try { // try from 001e52bc to 001e52bf has its CatchHandler @ 001e53f8 */
    this = operator_new(0xa0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_00287e98;
    *(undefined8 *)(this + 0x24) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x68) = 0;
    this[0x98] = (__moneypunct_cache<wchar_t,false>)0x0;
                    /* try { // try from 001e5300 to 001e5303 has its CatchHandler @ 001e545c */
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar10);
    lVar15 = *(long *)(lVar18 + uVar10 * 8);
  }
  pwVar12 = (wchar_t *)*param_6;
  if (*pwVar12 == *(wchar_t *)(lVar15 + 0x6c)) {
    local_60 = *(undefined4 **)(lVar15 + 0x50);
    uVar10 = *(ulong *)(lVar15 + 0x58);
    local_48[0] = *(undefined4 *)(lVar15 + 0x68);
    pwVar13 = pwVar12 + 1;
    if (param_6[1] == 0) {
      pwVar13 = pwVar12;
    }
  }
  else {
    local_48[0] = *(undefined4 *)(lVar15 + 100);
    local_60 = *(undefined4 **)(lVar15 + 0x40);
    uVar10 = *(ulong *)(lVar15 + 0x48);
    pwVar13 = pwVar12;
  }
  lVar18 = (**(code **)(*(long *)pcVar9 + 0x28))(pcVar9,0x800,pwVar13,pwVar13 + param_6[1]);
  uVar16 = lVar18 - (long)pwVar13 >> 2;
  if (uVar16 == 0) goto LAB_001e4e48;
  local_40 = &local_30;
  local_38 = 0;
  local_30 = L'\0';
                    /* try { // try from 001e4e8c to 001e4ed3 has its CatchHandler @ 001e5410 */
  __cxx11::wstring::reserve((wstring *)&local_40,uVar16 << 1);
  iVar8 = *(int *)(lVar15 + 0x60);
  local_68 = uVar16 - (long)iVar8;
  if ((long)local_68 < 1) {
LAB_001e4f10:
    if (iVar8 < 1) goto LAB_001e4f18;
LAB_001e51e0:
    uVar2 = local_38;
    uVar14 = CONCAT44(uStack_2c,local_30);
    uVar19 = local_38 + 1;
    if (local_40 == &local_30) {
      uVar14 = 3;
    }
    wVar5 = *(wchar_t *)(lVar15 + 0x24);
    if (uVar14 < uVar19) {
                    /* try { // try from 001e5330 to 001e5333 has its CatchHandler @ 001e5410 */
      __cxx11::wstring::_M_mutate((wstring *)&local_40,local_38,0,(wchar_t *)0x0,1);
    }
    local_40[uVar2] = wVar5;
    local_40[uVar2 + 1] = L'\0';
    local_38 = uVar19;
    if ((long)local_68 < 0) {
                    /* try { // try from 001e5364 to 001e5367 has its CatchHandler @ 001e5410 */
      __cxx11::wstring::_M_replace_aux
                ((wstring *)&local_40,uVar19,0,-local_68,*(wchar_t *)(lVar15 + 0x70));
      if (0x1fffffffffffffff - local_38 < uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e5458 to 001e545b has its CatchHandler @ 001e5410 */
        __throw_length_error("basic_string::append");
      }
    }
    else {
      uVar16 = (ulong)*(int *)(lVar15 + 0x60);
      pwVar13 = pwVar13 + local_68;
      if (0x1fffffffffffffff - uVar19 < uVar16) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
    }
                    /* try { // try from 001e524c to 001e524f has its CatchHandler @ 001e5410 */
    __cxx11::wstring::_M_append((wstring *)&local_40,pwVar13,uVar16);
    uVar3 = *(uint *)(param_4 + 0x18);
  }
  else {
    if (iVar8 < 0) {
      local_68 = uVar16;
    }
    if (*(long *)(lVar15 + 0x18) != 0) {
      __cxx11::wstring::_M_replace_aux((wstring *)&local_40,0,local_38,local_68 << 1,L'\0');
      puVar11 = (undefined4 *)
                FUN_00227340(local_40,*(undefined4 *)(lVar15 + 0x28),*(undefined8 *)(lVar15 + 0x10),
                             *(undefined8 *)(lVar15 + 0x18),pwVar13,pwVar13 + local_68);
      uVar19 = (long)puVar11 - (long)local_40 >> 2;
      if (local_38 < uVar19) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e53dc to 001e53eb has its CatchHandler @ 001e5410 */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar19);
      }
      *puVar11 = 0;
      iVar8 = *(int *)(lVar15 + 0x60);
      local_38 = uVar19;
      goto LAB_001e4f10;
    }
                    /* try { // try from 001e52a0 to 001e52a3 has its CatchHandler @ 001e5410 */
    __cxx11::wstring::_M_replace((wstring *)&local_40,0,local_38,pwVar13,local_68);
    if (0 < *(int *)(lVar15 + 0x60)) goto LAB_001e51e0;
LAB_001e4f18:
    uVar3 = *(uint *)(param_4 + 0x18);
  }
  uVar16 = uVar10 + local_38;
  if ((uVar3 >> 9 & 1) != 0) {
    uVar16 = uVar16 + *(long *)(lVar15 + 0x38);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_10 = 0;
                    /* try { // try from 001e4f48 to 001e51cb has its CatchHandler @ 001e5430 */
  __cxx11::wstring::reserve((wstring *)&local_20,uVar16 << 1);
  uVar19 = *(ulong *)(param_4 + 0x10);
  bVar7 = (uVar3 & 0xb0) == 0x10 && uVar16 < uVar19;
  lVar18 = 0;
  do {
    uVar14 = local_18;
    bVar6 = *(byte *)((long)local_48 + lVar18);
    if (bVar6 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        pwVar12 = *(wchar_t **)(lVar15 + 0x30);
        uVar14 = *(ulong *)(lVar15 + 0x38);
        if (0x1fffffffffffffff - local_18 < uVar14) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
LAB_001e5090:
        __cxx11::wstring::_M_append((wstring *)&local_20,pwVar12,uVar14);
      }
    }
    else if (bVar6 < 3) {
      if (bVar6 == 0) {
        if (bVar7) {
          __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar19 - uVar16,param_5);
        }
      }
      else if (bVar6 == 1) {
        if (bVar7) {
                    /* try { // try from 001e5284 to 001e5287 has its CatchHandler @ 001e5430 */
          __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar19 - uVar16,param_5);
        }
        else {
          uVar2 = CONCAT44(uStack_c,local_10);
          if (local_20 == &local_10) {
            uVar2 = 3;
          }
          uVar1 = local_18 + 1;
          if (uVar2 < uVar1) {
                    /* try { // try from 001e539c to 001e53bf has its CatchHandler @ 001e5430 */
            __cxx11::wstring::_M_mutate((wstring *)&local_20,local_18,0,(wchar_t *)0x0,1);
          }
          local_20[uVar14] = param_5;
          local_20[uVar14 + 1] = 0;
          local_18 = uVar1;
        }
      }
    }
    else if (bVar6 == 3) {
      if (uVar10 != 0) {
        uVar4 = *local_60;
        uVar2 = local_18 + 1;
        uVar1 = CONCAT44(uStack_c,local_10);
        if (local_20 == &local_10) {
          uVar1 = 3;
        }
        if (uVar1 < uVar2) {
          __cxx11::wstring::_M_mutate((wstring *)&local_20,local_18,0,(wchar_t *)0x0,1);
        }
        local_20[uVar14] = uVar4;
        local_20[uVar14 + 1] = 0;
        local_18 = uVar2;
      }
    }
    else if (bVar6 == 4) {
      pwVar12 = local_40;
      uVar14 = local_38;
      goto LAB_001e5090;
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 != 4);
  if (1 < uVar10) {
    if (0x1fffffffffffffff - local_18 < uVar10 - 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e53f4 to 001e53f7 has its CatchHandler @ 001e5430 */
      __throw_length_error("basic_string::append");
    }
    __cxx11::wstring::_M_append((wstring *)&local_20,local_60 + 1,uVar10 - 1);
  }
  uVar10 = local_18;
  if (local_18 < uVar19) {
    uVar10 = uVar19;
    if ((uVar3 & 0xb0) == 0x20) {
                    /* try { // try from 001e5344 to 001e5347 has its CatchHandler @ 001e5430 */
      __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar19 - local_18,param_5);
    }
    else {
      __cxx11::wstring::_M_replace_aux((wstring *)&local_20,0,0,uVar19 - local_18,param_5);
    }
  }
  if ((param_3 & 0xff) == 0) {
    lVar15 = (**(code **)(*param_2 + 0x60))(param_2,local_20,(long)(int)uVar10);
    uVar17 = (ulong)((int)uVar10 != lVar15);
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
LAB_001e4e48:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar20._8_8_ = param_3 & 0xffffffffffffff00 | uVar17;
  auVar20._0_8_ = param_2;
  return auVar20;
}

