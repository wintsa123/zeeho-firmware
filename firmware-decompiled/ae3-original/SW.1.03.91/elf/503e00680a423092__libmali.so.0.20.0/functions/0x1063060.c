// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x1063060
// body: available
// range: 0x1063060-0x1063617 inclusive
// range: 0x1063664-0x106367f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106367c to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  int iVar2;
  ctype *pcVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  __moneypunct_cache<wchar_t,false> *this;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  wchar_t *pwVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  wchar_t wVar15;
  wchar_t *pwVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  wchar_t *local_10;
  undefined *local_8;
  
  uVar14 = param_3 & 0xff;
  pcVar3 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  uVar4 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  lVar12 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar9 = *(long *)(lVar12 + uVar4 * 8);
  if (lVar9 == 0) {
                    /* try { // try from 01063540 to 01063543 has its CatchHandler @ 0106365c */
    this = operator_new(0xa0);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_013b3390;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x60) = 0;
    this[100] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x65] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x66] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x67] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x68] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x69] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x6a] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x6b] = (__moneypunct_cache<wchar_t,false>)0x0;
    this[0x98] = (__moneypunct_cache<wchar_t,false>)0x0;
                    /* try { // try from 010635b4 to 010635b7 has its CatchHandler @ 01063698 */
    __moneypunct_cache<wchar_t,false>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar4);
    lVar9 = *(long *)(lVar12 + uVar4 * 8);
  }
  pwVar10 = (wchar_t *)*param_6;
  if (*pwVar10 == *(wchar_t *)(lVar9 + 0x6c)) {
    lVar12 = *(long *)(pwVar10 + -6);
    local_18[0] = *(undefined4 *)(lVar9 + 0x68);
    pwVar16 = *(wchar_t **)(lVar9 + 0x50);
    uVar4 = *(ulong *)(lVar9 + 0x58);
    if (lVar12 != 0) {
      pwVar10 = pwVar10 + 1;
    }
  }
  else {
    local_18[0] = *(undefined4 *)(lVar9 + 100);
    pwVar16 = *(wchar_t **)(lVar9 + 0x40);
    uVar4 = *(ulong *)(lVar9 + 0x48);
    lVar12 = *(long *)(pwVar10 + -6);
  }
  lVar12 = (**(code **)(*(long *)pcVar3 + 0x28))(pcVar3,0x800,pwVar10,pwVar10 + lVar12);
  uVar11 = lVar12 - (long)pwVar10 >> 2;
  if (uVar11 != 0) {
    local_10 = (wchar_t *)&DAT_0140e810;
                    /* try { // try from 0106317c to 0106328f has its CatchHandler @ 01063690 */
    wstring::reserve((wstring *)&local_10,uVar11 << 1);
    iVar2 = *(int *)(lVar9 + 0x60);
    uVar13 = uVar11 - (long)iVar2;
    if (0 < (long)uVar13) {
      if (iVar2 < 0) {
        uVar13 = uVar11;
      }
      if (*(long *)(lVar9 + 0x18) == 0) {
                    /* try { // try from 010634f0 to 010634f3 has its CatchHandler @ 01063690 */
        wstring::assign((wstring *)&local_10,pwVar10,uVar13);
        iVar2 = *(int *)(lVar9 + 0x60);
      }
      else {
        wstring::_M_replace_aux((wstring *)&local_10,0,*(ulong *)(local_10 + -6),uVar13 << 1,L'\0');
        if (L'\xffffffff' < local_10[-2]) {
          wstring::_M_leak_hard((wstring *)&local_10);
        }
        pwVar5 = __add_grouping<wchar_t>
                           (local_10,*(wchar_t *)(lVar9 + 0x28),*(char **)(lVar9 + 0x10),
                            *(ulong *)(lVar9 + 0x18),pwVar10,pwVar10 + uVar13);
        if (L'\xffffffff' < local_10[-2]) {
          wstring::_M_leak_hard((wstring *)&local_10);
        }
        uVar8 = *(ulong *)(local_10 + -6);
        uVar6 = (long)pwVar5 - (long)local_10 >> 2;
        if (uVar8 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0106367c to 0106367f has its CatchHandler @ 01063690 */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                     uVar6,uVar8);
        }
        wstring::_M_mutate((wstring *)&local_10,uVar6,uVar8 - uVar6,0);
        iVar2 = *(int *)(lVar9 + 0x60);
      }
    }
    if (0 < iVar2) {
      wVar15 = *(wchar_t *)(lVar9 + 0x24);
      lVar12 = *(long *)(local_10 + -6);
      uVar6 = lVar12 + 1;
      if ((*(ulong *)(local_10 + -4) < uVar6) || (L'\0' < local_10[-2])) {
        wstring::reserve((wstring *)&local_10,uVar6);
        lVar12 = *(long *)(local_10 + -6);
      }
      local_10[lVar12] = wVar15;
      if (local_10 != (wchar_t *)&DAT_0140e810) {
        local_10[-2] = L'\0';
        *(ulong *)(local_10 + -6) = uVar6;
        local_10[uVar6] = L'\0';
      }
      if ((long)uVar13 < 0) {
                    /* try { // try from 010635dc to 010635ef has its CatchHandler @ 01063690 */
        wstring::append((ulong)&local_10,-(int)uVar13);
        wstring::append((wstring *)&local_10,pwVar10,uVar11);
      }
      else {
        wstring::append((wstring *)&local_10,pwVar10 + uVar13,(long)*(int *)(lVar9 + 0x60));
      }
    }
    uVar1 = *(uint *)(param_4 + 0x18) & 0xb0;
    lVar12 = 0;
    if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
      lVar12 = *(long *)(lVar9 + 0x38);
    }
    uVar11 = uVar4 + *(long *)(local_10 + -6) + lVar12;
    local_8 = &DAT_0140e810;
                    /* try { // try from 010632d4 to 010634b3 has its CatchHandler @ 01063618 */
    wstring::reserve((wstring *)&local_8,uVar11 * 2);
    uVar13 = *(ulong *)(param_4 + 0x10);
    lVar12 = 0;
    do {
      switch(*(undefined1 *)((long)local_18 + lVar12)) {
      case 0:
        if (uVar11 < uVar13 && uVar1 == 0x10) {
LAB_010634a4:
          wstring::append((ulong)&local_8,(int)uVar13 - (int)uVar11);
        }
        break;
      case 1:
        if (uVar11 < uVar13 && uVar1 == 0x10) goto LAB_010634a4;
        lVar7 = *(long *)(local_8 + -0x18);
        uVar6 = lVar7 + 1;
        if ((*(ulong *)(local_8 + -0x10) < uVar6) || (0 < *(int *)(local_8 + -8))) {
          wstring::reserve((wstring *)&local_8,uVar6);
          lVar7 = *(long *)(local_8 + -0x18);
        }
        *(wchar_t *)(local_8 + lVar7 * 4) = param_5;
        if ((undefined8 *)(local_8 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
          *(undefined4 *)(local_8 + -8) = 0;
          *(ulong *)(local_8 + -0x18) = uVar6;
          *(undefined4 *)(local_8 + uVar6 * 4) = 0;
        }
        break;
      case 2:
        if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
          wstring::append((wstring *)&local_8,*(wchar_t **)(lVar9 + 0x30),*(ulong *)(lVar9 + 0x38));
        }
        break;
      case 3:
        if (uVar4 != 0) {
          wstring::push_back((wstring *)&local_8,*pwVar16);
        }
        break;
      case 4:
        wstring::append((wstring *)&local_8,(wstring *)&local_10);
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 4);
    if (1 < uVar4) {
      wstring::append((wstring *)&local_8,pwVar16 + 1,uVar4 - 1);
    }
    uVar4 = *(ulong *)(local_8 + -0x18);
    if (uVar4 < uVar13) {
      if (uVar1 == 0x20) {
                    /* try { // try from 01063518 to 0106352f has its CatchHandler @ 01063618 */
        wstring::append((ulong)&local_8,(int)uVar13 - (int)uVar4);
      }
      else {
        wstring::_M_replace_aux((wstring *)&local_8,0,0,uVar13 - uVar4,param_5);
      }
      uVar4 = uVar13;
    }
    if (((char)param_3 == '\0') &&
       (lVar9 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar4),
       (int)uVar4 != lVar9)) {
      uVar14 = 1;
    }
    if ((undefined8 *)(local_8 + -0x18) != &wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_8 + -0x18,auStack_20);
    }
    if (local_10 + -6 != (wchar_t *)&wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_10 + -6,(wstring *)&local_8);
    }
  }
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar17._8_8_ = param_3 & 0xffffffffffffff00 | uVar14;
  auVar17._0_8_ = param_2;
  return auVar17;
}

