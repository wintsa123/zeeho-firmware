// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x3b3a70
// body: available
// range: 0x3b3a70-0x3b40cf inclusive
// range: 0x3b4128-0x3b4133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b3de4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b40b4 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b40c0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b40cc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b4130 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecove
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
  wchar_t *pwVar11;
  __moneypunct_cache<wchar_t,false> *this;
  wchar_t *pwVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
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
  
  uVar16 = (ulong)((uint)param_3 & 0xff);
  pcVar9 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  uVar10 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  lVar17 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar14 = *(long *)(lVar17 + uVar10 * 8);
  if (lVar14 == 0) {
                    /* try { // try from 003b3f94 to 003b3f97 has its CatchHandler @ 003b40d0 */
    this = operator_new(0xa0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_004b4ce8;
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
                    /* try { // try from 003b3fd8 to 003b3fdb has its CatchHandler @ 003b4134 */
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar10);
    lVar14 = *(long *)(lVar17 + uVar10 * 8);
  }
  pwVar11 = (wchar_t *)*param_6;
  if (*pwVar11 == *(wchar_t *)(lVar14 + 0x6c)) {
    local_60 = *(undefined4 **)(lVar14 + 0x50);
    uVar10 = *(ulong *)(lVar14 + 0x58);
    local_48[0] = *(undefined4 *)(lVar14 + 0x68);
    pwVar12 = pwVar11 + 1;
    if (param_6[1] == 0) {
      pwVar12 = pwVar11;
    }
  }
  else {
    local_48[0] = *(undefined4 *)(lVar14 + 100);
    local_60 = *(undefined4 **)(lVar14 + 0x40);
    uVar10 = *(ulong *)(lVar14 + 0x48);
    pwVar12 = pwVar11;
  }
  lVar17 = (**(code **)(*(long *)pcVar9 + 0x28))(pcVar9,0x800,pwVar12,pwVar12 + param_6[1]);
  uVar15 = lVar17 - (long)pwVar12 >> 2;
  if (uVar15 == 0) goto LAB_003b3b20;
  local_40 = &local_30;
  local_38 = 0;
  local_30 = L'\0';
                    /* try { // try from 003b3b64 to 003b3bab has its CatchHandler @ 003b40e8 */
  __cxx11::wstring::reserve((wstring *)&local_40,uVar15 << 1);
  iVar8 = *(int *)(lVar14 + 0x60);
  local_68 = uVar15 - (long)iVar8;
  if ((long)local_68 < 1) {
LAB_003b3be8:
    if (iVar8 < 1) goto LAB_003b3bf0;
LAB_003b3eb8:
    uVar2 = local_38;
    uVar13 = CONCAT44(uStack_2c,local_30);
    uVar18 = local_38 + 1;
    if (local_40 == &local_30) {
      uVar13 = 3;
    }
    wVar5 = *(wchar_t *)(lVar14 + 0x24);
    if (uVar13 < uVar18) {
                    /* try { // try from 003b4008 to 003b400b has its CatchHandler @ 003b40e8 */
      __cxx11::wstring::_M_mutate((wstring *)&local_40,local_38,0,(wchar_t *)0x0,1);
    }
    local_40[uVar2] = wVar5;
    local_40[uVar2 + 1] = L'\0';
    local_38 = uVar18;
    if ((long)local_68 < 0) {
                    /* try { // try from 003b403c to 003b403f has its CatchHandler @ 003b40e8 */
      __cxx11::wstring::_M_replace_aux
                ((wstring *)&local_40,uVar18,0,-local_68,*(wchar_t *)(lVar14 + 0x70));
      if (0x1fffffffffffffff - local_38 < uVar15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b4130 to 003b4133 has its CatchHandler @ 003b40e8 */
        __throw_length_error("basic_string::append");
      }
    }
    else {
      uVar15 = (ulong)*(int *)(lVar14 + 0x60);
      pwVar12 = pwVar12 + local_68;
      if (0x1fffffffffffffff - uVar18 < uVar15) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
    }
                    /* try { // try from 003b3f24 to 003b3f27 has its CatchHandler @ 003b40e8 */
    __cxx11::wstring::_M_append((wstring *)&local_40,pwVar12,uVar15);
    uVar3 = *(uint *)(param_4 + 0x18);
  }
  else {
    if (iVar8 < 0) {
      local_68 = uVar15;
    }
    if (*(long *)(lVar14 + 0x18) != 0) {
      __cxx11::wstring::_M_replace_aux((wstring *)&local_40,0,local_38,local_68 << 1,L'\0');
      pwVar11 = __add_grouping<wchar_t>
                          (local_40,*(wchar_t *)(lVar14 + 0x28),*(char **)(lVar14 + 0x10),
                           *(ulong *)(lVar14 + 0x18),pwVar12,pwVar12 + local_68);
      uVar18 = (long)pwVar11 - (long)local_40 >> 2;
      if (local_38 < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b40b4 to 003b40c3 has its CatchHandler @ 003b40e8 */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar18);
      }
      *pwVar11 = L'\0';
      iVar8 = *(int *)(lVar14 + 0x60);
      local_38 = uVar18;
      goto LAB_003b3be8;
    }
                    /* try { // try from 003b3f78 to 003b3f7b has its CatchHandler @ 003b40e8 */
    __cxx11::wstring::_M_replace((wstring *)&local_40,0,local_38,pwVar12,local_68);
    if (0 < *(int *)(lVar14 + 0x60)) goto LAB_003b3eb8;
LAB_003b3bf0:
    uVar3 = *(uint *)(param_4 + 0x18);
  }
  uVar15 = uVar10 + local_38;
  if ((uVar3 >> 9 & 1) != 0) {
    uVar15 = uVar15 + *(long *)(lVar14 + 0x38);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_10 = 0;
                    /* try { // try from 003b3c20 to 003b3ea3 has its CatchHandler @ 003b4108 */
  __cxx11::wstring::reserve((wstring *)&local_20,uVar15 << 1);
  uVar18 = *(ulong *)(param_4 + 0x10);
  bVar7 = (uVar3 & 0xb0) == 0x10 && uVar15 < uVar18;
  lVar17 = 0;
  do {
    uVar13 = local_18;
    bVar6 = *(byte *)((long)local_48 + lVar17);
    if (bVar6 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        pwVar11 = *(wchar_t **)(lVar14 + 0x30);
        uVar13 = *(ulong *)(lVar14 + 0x38);
        if (0x1fffffffffffffff - local_18 < uVar13) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
LAB_003b3d68:
        __cxx11::wstring::_M_append((wstring *)&local_20,pwVar11,uVar13);
      }
    }
    else if (bVar6 < 3) {
      if (bVar6 == 0) {
        if (bVar7) {
          __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar18 - uVar15,param_5);
        }
      }
      else if (bVar6 == 1) {
        if (bVar7) {
                    /* try { // try from 003b3f5c to 003b3f5f has its CatchHandler @ 003b4108 */
          __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar18 - uVar15,param_5);
        }
        else {
          uVar2 = CONCAT44(uStack_c,local_10);
          if (local_20 == &local_10) {
            uVar2 = 3;
          }
          uVar1 = local_18 + 1;
          if (uVar2 < uVar1) {
                    /* try { // try from 003b4074 to 003b4097 has its CatchHandler @ 003b4108 */
            __cxx11::wstring::_M_mutate((wstring *)&local_20,local_18,0,(wchar_t *)0x0,1);
          }
          local_20[uVar13] = param_5;
          local_20[uVar13 + 1] = 0;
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
        local_20[uVar13] = uVar4;
        local_20[uVar13 + 1] = 0;
        local_18 = uVar2;
      }
    }
    else if (bVar6 == 4) {
      pwVar11 = local_40;
      uVar13 = local_38;
      goto LAB_003b3d68;
    }
    lVar17 = lVar17 + 1;
  } while (lVar17 != 4);
  if (1 < uVar10) {
    if (0x1fffffffffffffff - local_18 < uVar10 - 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b40cc to 003b40cf has its CatchHandler @ 003b4108 */
      __throw_length_error("basic_string::append");
    }
    __cxx11::wstring::_M_append((wstring *)&local_20,local_60 + 1,uVar10 - 1);
  }
  uVar10 = local_18;
  if (local_18 < uVar18) {
    uVar10 = uVar18;
    if ((uVar3 & 0xb0) == 0x20) {
                    /* try { // try from 003b401c to 003b401f has its CatchHandler @ 003b4108 */
      __cxx11::wstring::_M_replace_aux((wstring *)&local_20,local_18,0,uVar18 - local_18,param_5);
    }
    else {
      __cxx11::wstring::_M_replace_aux((wstring *)&local_20,0,0,uVar18 - local_18,param_5);
    }
  }
  if ((param_3 & 0xff) == 0) {
    lVar14 = (**(code **)(*param_2 + 0x60))(param_2,local_20,(long)(int)uVar10);
    uVar16 = (ulong)((int)uVar10 != lVar14);
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
LAB_003b3b20:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar19._8_8_ = param_3 & 0xffffffffffffff00 | uVar16;
  auVar19._0_8_ = param_2;
  return auVar19;
}

