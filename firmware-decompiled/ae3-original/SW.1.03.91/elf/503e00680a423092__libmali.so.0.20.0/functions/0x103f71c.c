// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
// address: 0x103f71c
// body: available
// range: 0x103f71c-0x103fc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x103fc80 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::string const&) const */

undefined1  [16]
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
          (undefined8 param_1,long *param_2,ulong param_3,long param_4,char param_5,
          undefined8 *param_6)

{
  uint uVar1;
  int iVar2;
  ctype *pcVar3;
  ulong uVar4;
  byte *pbVar5;
  char *pcVar6;
  __moneypunct_cache<char,false> *this;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  char *pcVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  char *local_10;
  undefined1 *local_8;
  
  uVar11 = param_3 & 0xff;
  pcVar3 = use_facet<std::ctype<char>>((locale *)(param_4 + 0xd0));
  uVar4 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  lVar12 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar9 = *(long *)(lVar12 + uVar4 * 8);
  if (lVar9 == 0) {
                    /* try { // try from 0103fbb0 to 0103fbb3 has its CatchHandler @ 0103fcf0 */
    this = operator_new(0x70);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__moneypunct_cache<char,false>)0x0;
    this[0x21] = (__moneypunct_cache<char,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_013b1cf8;
    this[0x22] = (__moneypunct_cache<char,false>)0x0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x58) = 0;
    this[0x5c] = (__moneypunct_cache<char,false>)0x0;
    this[0x5d] = (__moneypunct_cache<char,false>)0x0;
    this[0x5e] = (__moneypunct_cache<char,false>)0x0;
    this[0x5f] = (__moneypunct_cache<char,false>)0x0;
    this[0x60] = (__moneypunct_cache<char,false>)0x0;
    this[0x61] = (__moneypunct_cache<char,false>)0x0;
    this[0x62] = (__moneypunct_cache<char,false>)0x0;
    this[99] = (__moneypunct_cache<char,false>)0x0;
    this[0x6f] = (__moneypunct_cache<char,false>)0x0;
                    /* try { // try from 0103fc24 to 0103fc27 has its CatchHandler @ 0103fcd8 */
    __moneypunct_cache<char,false>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar4);
    lVar9 = *(long *)(lVar12 + uVar4 * 8);
  }
  pbVar10 = (byte *)*param_6;
  if (*pbVar10 == *(byte *)(lVar9 + 100)) {
    local_18[0] = *(undefined4 *)(lVar9 + 0x60);
    uVar4 = *(ulong *)(pbVar10 + -0x18);
    pcVar15 = *(char **)(lVar9 + 0x48);
    uVar14 = *(ulong *)(lVar9 + 0x50);
    if (uVar4 == 0) goto LAB_0103f7fc;
    pbVar10 = pbVar10 + 1;
  }
  else {
    local_18[0] = *(undefined4 *)(lVar9 + 0x5c);
    pcVar15 = *(char **)(lVar9 + 0x38);
    uVar14 = *(ulong *)(lVar9 + 0x40);
    uVar4 = *(ulong *)(pbVar10 + -0x18);
  }
  if ((pbVar10 < pbVar10 + uVar4) &&
     ((*(ushort *)(*(long *)(pcVar3 + 0x30) + (ulong)*pbVar10 * 2) >> 0xb & 1) != 0)) {
    pbVar5 = pbVar10;
    do {
      pbVar5 = pbVar5 + 1;
      if (pbVar5 == pbVar10 + uVar4) goto joined_r0x0103f7f8;
    } while ((*(ushort *)(*(long *)(pcVar3 + 0x30) + (ulong)*pbVar5 * 2) >> 0xb & 1) != 0);
    uVar4 = (long)pbVar5 - (long)pbVar10;
joined_r0x0103f7f8:
    if (uVar4 != 0) {
      local_10 = &DAT_0140e830;
                    /* try { // try from 0103f868 to 0103f943 has its CatchHandler @ 0103fcd0 */
      string::reserve((string *)&local_10,uVar4 << 1);
      iVar2 = *(int *)(lVar9 + 0x58);
      uVar13 = uVar4 - (long)iVar2;
      if (0 < (long)uVar13) {
        if (iVar2 < 0) {
          uVar13 = uVar4;
        }
        if (*(long *)(lVar9 + 0x18) == 0) {
                    /* try { // try from 0103fb50 to 0103fb53 has its CatchHandler @ 0103fcd0 */
          string::assign((string *)&local_10,(char *)pbVar10,uVar13);
          iVar2 = *(int *)(lVar9 + 0x58);
        }
        else {
          string::_M_replace_aux
                    ((string *)&local_10,0,*(ulong *)(local_10 + -0x18),uVar13 << 1,'\0');
          if (-1 < *(int *)(local_10 + -8)) {
            string::_M_leak_hard((string *)&local_10);
          }
          pcVar6 = __add_grouping<char>
                             (local_10,*(char *)(lVar9 + 0x22),*(char **)(lVar9 + 0x10),
                              *(ulong *)(lVar9 + 0x18),(char *)pbVar10,(char *)(pbVar10 + uVar13));
          if (-1 < *(int *)(local_10 + -8)) {
            string::_M_leak_hard((string *)&local_10);
          }
          uVar8 = *(ulong *)(local_10 + -0x18);
          uVar7 = (long)pcVar6 - (long)local_10;
          if (uVar8 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0103fc80 to 0103fc83 has its CatchHandler @ 0103fcd0 */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase",uVar7,uVar8);
          }
          string::_M_mutate((string *)&local_10,uVar7,uVar8 - uVar7,0);
          iVar2 = *(int *)(lVar9 + 0x58);
        }
      }
      if (0 < iVar2) {
        string::push_back((string *)&local_10,*(char *)(lVar9 + 0x21));
        if ((long)uVar13 < 0) {
                    /* try { // try from 0103fb8c to 0103fb9f has its CatchHandler @ 0103fcd0 */
          string::append((string *)&local_10,-uVar13,*(char *)(lVar9 + 0x65));
          string::append((string *)&local_10,(char *)pbVar10,uVar4);
        }
        else {
          string::append((string *)&local_10,(char *)(pbVar10 + uVar13),(long)*(int *)(lVar9 + 0x58)
                        );
        }
      }
      uVar1 = *(uint *)(param_4 + 0x18) & 0xb0;
      lVar12 = 0;
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        lVar12 = *(long *)(lVar9 + 0x30);
      }
      uVar4 = uVar14 + *(long *)(local_10 + -0x18) + lVar12;
      local_8 = &DAT_0140e830;
                    /* try { // try from 0103f994 to 0103fb0b has its CatchHandler @ 0103fc84 */
      string::reserve((string *)&local_8,uVar4 * 2);
      uVar13 = *(ulong *)(param_4 + 0x10);
      lVar12 = 0;
      do {
        switch(*(undefined1 *)((long)local_18 + lVar12)) {
        case 0:
          if (uVar4 < uVar13 && uVar1 == 0x10) {
LAB_0103fafc:
            string::append((string *)&local_8,uVar13 - uVar4,param_5);
          }
          break;
        case 1:
          if (uVar4 < uVar13 && uVar1 == 0x10) goto LAB_0103fafc;
                    /* try { // try from 0103fb64 to 0103fb7b has its CatchHandler @ 0103fc84 */
          string::push_back((string *)&local_8,param_5);
          break;
        case 2:
          if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
            string::append((string *)&local_8,*(char **)(lVar9 + 0x28),*(ulong *)(lVar9 + 0x30));
          }
          break;
        case 3:
          if (uVar14 != 0) {
            string::push_back((string *)&local_8,*pcVar15);
          }
          break;
        case 4:
          string::append((string *)&local_8,(string *)&local_10);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 4);
      if (1 < uVar14) {
        string::append((string *)&local_8,pcVar15 + 1,uVar14 - 1);
      }
      uVar4 = *(ulong *)(local_8 + -0x18);
      if (uVar4 < uVar13) {
        if (uVar1 == 0x20) {
                    /* try { // try from 0103fc4c to 0103fc4f has its CatchHandler @ 0103fc84 */
          string::append((string *)&local_8,uVar13 - uVar4,param_5);
        }
        else {
          string::_M_replace_aux((string *)&local_8,0,0,uVar13 - uVar4,param_5);
        }
        uVar4 = uVar13;
      }
      if (((char)param_3 == '\0') &&
         (lVar9 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar4),
         (int)uVar4 != lVar9)) {
        uVar11 = 1;
      }
      if ((undefined8 *)(local_8 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
        FUN_0103a45c(local_8 + -0x18,auStack_20);
      }
      if (local_10 + -0x18 != (char *)&string::_Rep::_S_empty_rep_storage) {
        FUN_0103a45c(local_10 + -0x18,(string *)&local_8);
      }
    }
  }
LAB_0103f7fc:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar16._8_8_ = param_3 & 0xffffffffffffff00 | uVar11;
  auVar16._0_8_ = param_2;
  return auVar16;
}

