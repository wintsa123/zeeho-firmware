// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
// address: 0x36e1b8
// body: available
// range: 0x36e1b8-0x36e82f inclusive
// range: 0x36e888-0x36e893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36e540 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e814 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e820 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e82c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e890 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::__cxx11::string const&) const */

undefined1  [16]
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert<false>(undefined8 param_1,long *param_2,ulong param_3,long param_4,char param_5,
                long *param_6)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  ctype *pcVar10;
  ulong uVar11;
  byte *pbVar12;
  char *pcVar13;
  __moneypunct_cache<char,false> *this;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  undefined1 *local_60;
  undefined4 local_48 [2];
  char *local_40;
  ulong local_38;
  char local_30;
  undefined7 uStack_2f;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar18 = (ulong)((uint)param_3 & 0xff);
  pcVar10 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  uVar11 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  lVar19 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar17 = *(long *)(lVar19 + uVar11 * 8);
  if (lVar17 == 0) {
                    /* try { // try from 0036e6f8 to 0036e6fb has its CatchHandler @ 0036e830 */
    this = operator_new(0x70);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<char,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_004b3790;
    *(undefined2 *)(this + 0x21) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    this[0x6f] = (__moneypunct_cache<char,false>)0x0;
                    /* try { // try from 0036e73c to 0036e73f has its CatchHandler @ 0036e894 */
    __moneypunct_cache<char,false>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar11);
    lVar17 = *(long *)(lVar19 + uVar11 * 8);
  }
  pbVar14 = (byte *)*param_6;
  if (*pbVar14 == *(byte *)(lVar17 + 100)) {
    local_48[0] = *(undefined4 *)(lVar17 + 0x60);
    local_60 = *(undefined1 **)(lVar17 + 0x48);
    uVar11 = *(ulong *)(lVar17 + 0x50);
    if (param_6[1] == 0) goto LAB_0036e480;
    pbVar14 = pbVar14 + 1;
  }
  else {
    local_48[0] = *(undefined4 *)(lVar17 + 0x5c);
    local_60 = *(undefined1 **)(lVar17 + 0x38);
    uVar11 = *(ulong *)(lVar17 + 0x40);
  }
  pbVar2 = pbVar14 + param_6[1];
  if ((pbVar2 <= pbVar14) ||
     ((*(ushort *)(*(long *)(pcVar10 + 0x30) + (ulong)*pbVar14 * 2) >> 0xb & 1) == 0))
  goto LAB_0036e480;
  pbVar12 = pbVar14;
  do {
    pbVar12 = pbVar12 + 1;
    if (pbVar2 == pbVar12) {
      uVar16 = (long)pbVar2 - (long)pbVar14;
      goto LAB_0036e284;
    }
  } while ((*(ushort *)(*(long *)(pcVar10 + 0x30) + (ulong)*pbVar12 * 2) >> 0xb & 1) != 0);
  uVar16 = (long)pbVar12 - (long)pbVar14;
LAB_0036e284:
  if (uVar16 == 0) goto LAB_0036e480;
  local_30 = '\0';
  local_40 = &local_30;
  local_38 = 0;
                    /* try { // try from 0036e2a0 to 0036e2db has its CatchHandler @ 0036e880 */
  __cxx11::string::reserve((string *)&local_40,uVar16 << 1);
  iVar9 = *(int *)(lVar17 + 0x58);
  uVar20 = uVar16 - (long)iVar9;
  if ((long)uVar20 < 1) {
LAB_0036e310:
    if (iVar9 < 1) goto LAB_0036e320;
LAB_0036e5d8:
    uVar1 = local_38;
    uVar3 = CONCAT71(uStack_2f,local_30);
    uVar15 = local_38 + 1;
    if (local_40 == &local_30) {
      uVar3 = 0xf;
    }
    cVar6 = *(char *)(lVar17 + 0x21);
    if (uVar3 < uVar15) {
                    /* try { // try from 0036e780 to 0036e7a3 has its CatchHandler @ 0036e880 */
      __cxx11::string::_M_mutate((string *)&local_40,local_38,0,(char *)0x0,1);
    }
    local_40[uVar1] = cVar6;
    local_40[uVar15] = '\0';
    local_38 = uVar15;
    if ((long)uVar20 < 0) {
      __cxx11::string::_M_replace_aux((string *)&local_40,uVar15,0,-uVar20,*(char *)(lVar17 + 0x65))
      ;
      if (0x7fffffffffffffff - local_38 < uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0036e890 to 0036e893 has its CatchHandler @ 0036e880 */
        __throw_length_error("basic_string::append");
      }
    }
    else {
      uVar16 = (ulong)*(int *)(lVar17 + 0x58);
      pbVar14 = pbVar14 + uVar20;
      if (0x7fffffffffffffff - uVar15 < uVar16) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0036e82c to 0036e82f has its CatchHandler @ 0036e880 */
        __throw_length_error("basic_string::append");
      }
    }
                    /* try { // try from 0036e648 to 0036e64b has its CatchHandler @ 0036e880 */
    __cxx11::string::_M_append((string *)&local_40,(char *)pbVar14,uVar16);
    uVar4 = *(uint *)(param_4 + 0x18);
  }
  else {
    if (iVar9 < 0) {
      uVar20 = uVar16;
    }
    if (*(long *)(lVar17 + 0x18) != 0) {
      __cxx11::string::_M_replace_aux((string *)&local_40,0,local_38,uVar20 << 1,'\0');
      pcVar13 = __add_grouping<char>
                          (local_40,*(char *)(lVar17 + 0x22),*(char **)(lVar17 + 0x10),
                           *(ulong *)(lVar17 + 0x18),(char *)pbVar14,(char *)(pbVar14 + uVar20));
      if (local_38 < (ulong)((long)pcVar13 - (long)local_40)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0036e814 to 0036e817 has its CatchHandler @ 0036e880 */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase");
      }
      *pcVar13 = '\0';
      iVar9 = *(int *)(lVar17 + 0x58);
      local_38 = (long)pcVar13 - (long)local_40;
      goto LAB_0036e310;
    }
                    /* try { // try from 0036e6d8 to 0036e6db has its CatchHandler @ 0036e880 */
    __cxx11::string::_M_replace((string *)&local_40,0,local_38,(char *)pbVar14,uVar20);
    if (0 < *(int *)(lVar17 + 0x58)) goto LAB_0036e5d8;
LAB_0036e320:
    uVar4 = *(uint *)(param_4 + 0x18);
  }
  uVar16 = uVar11 + local_38;
  if ((uVar4 >> 9 & 1) != 0) {
    uVar16 = uVar16 + *(long *)(lVar17 + 0x30);
  }
  local_10 = 0;
  local_20 = &local_10;
  local_18 = 0;
                    /* try { // try from 0036e354 to 0036e5c3 has its CatchHandler @ 0036e848 */
  __cxx11::string::reserve((string *)&local_20,uVar16 << 1);
  uVar20 = *(ulong *)(param_4 + 0x10);
  bVar8 = (uVar4 & 0xb0) == 0x10 && uVar16 < uVar20;
  lVar19 = 0;
  do {
    uVar15 = local_18;
    bVar7 = *(byte *)((long)local_48 + lVar19);
    if (bVar7 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        pcVar13 = *(char **)(lVar17 + 0x28);
        uVar15 = *(ulong *)(lVar17 + 0x30);
        if (0x7fffffffffffffff - local_18 < uVar15) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
LAB_0036e4c8:
        __cxx11::string::_M_append((string *)&local_20,pcVar13,uVar15);
      }
    }
    else if (bVar7 < 3) {
      if (bVar7 == 0) {
        if (bVar8) {
          __cxx11::string::_M_replace_aux((string *)&local_20,local_18,0,uVar20 - uVar16,param_5);
        }
      }
      else if (bVar7 == 1) {
        if (bVar8) {
          __cxx11::string::_M_replace_aux((string *)&local_20,local_18,0,uVar20 - uVar16,param_5);
        }
        else {
          uVar3 = CONCAT71(uStack_f,local_10);
          if (local_20 == &local_10) {
            uVar3 = 0xf;
          }
          uVar1 = local_18 + 1;
          if (uVar3 < uVar1) {
                    /* try { // try from 0036e7d8 to 0036e7fb has its CatchHandler @ 0036e848 */
            __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
          }
          local_20[uVar15] = param_5;
          local_20[uVar1] = 0;
          local_18 = uVar1;
        }
      }
    }
    else if (bVar7 == 3) {
      if (uVar11 != 0) {
        uVar5 = *local_60;
        uVar3 = local_18 + 1;
        uVar1 = CONCAT71(uStack_f,local_10);
        if (local_20 == &local_10) {
          uVar1 = 0xf;
        }
        if (uVar1 < uVar3) {
          __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        }
        local_20[uVar15] = uVar5;
        local_20[uVar3] = 0;
        local_18 = uVar3;
      }
    }
    else if (bVar7 == 4) {
      pcVar13 = local_40;
      uVar15 = local_38;
      goto LAB_0036e4c8;
    }
    lVar19 = lVar19 + 1;
  } while (lVar19 != 4);
  if (1 < uVar11) {
    if (0x7fffffffffffffff - local_18 < uVar11 - 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0036e820 to 0036e823 has its CatchHandler @ 0036e848 */
      __throw_length_error("basic_string::append");
    }
                    /* try { // try from 0036e694 to 0036e6c3 has its CatchHandler @ 0036e848 */
    __cxx11::string::_M_append((string *)&local_20,local_60 + 1,uVar11 - 1);
  }
  uVar11 = local_18;
  if (local_18 < uVar20) {
    uVar11 = uVar20;
    if ((uVar4 & 0xb0) == 0x20) {
                    /* try { // try from 0036e760 to 0036e763 has its CatchHandler @ 0036e848 */
      __cxx11::string::_M_replace_aux((string *)&local_20,local_18,0,uVar20 - local_18,param_5);
    }
    else {
      __cxx11::string::_M_replace_aux((string *)&local_20,0,0,uVar20 - local_18,param_5);
    }
  }
  if ((param_3 & 0xff) == 0) {
    lVar17 = (**(code **)(*param_2 + 0x60))(param_2,local_20,(long)(int)uVar11);
    uVar18 = (ulong)((int)uVar11 != lVar17);
  }
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
LAB_0036e480:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar21._8_8_ = param_3 & 0xffffffffffffff00 | uVar18;
  auVar21._0_8_ = param_2;
  return auVar21;
}

