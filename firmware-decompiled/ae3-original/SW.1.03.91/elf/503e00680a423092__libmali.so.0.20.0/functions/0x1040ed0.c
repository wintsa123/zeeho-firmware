// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<unsigned_long_long>
// address: 0x1040ed0
// body: available
// range: 0x1040ed0-0x1041113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<unsigned long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long) const */

undefined1  [16]
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_int<unsigned_long_long>
          (undefined8 param_1,long *param_2,char param_3,ios_base *param_4,char param_5,long param_6
          )

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  __numpunct_cache<char> *this;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  char acStack_c0 [40];
  undefined1 auStack_98 [24];
  
  uVar7 = locale::id::_M_id((id *)&numpunct<char>::id);
  lVar11 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar12 = *(long *)(lVar11 + uVar7 * 8);
  if (lVar12 == 0) {
                    /* try { // try from 0104109c to 0104109f has its CatchHandler @ 0104112c */
    this = operator_new(0x90);
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (__numpunct_cache<char>)0x0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_013b1d38;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    this[0x48] = (__numpunct_cache<char>)0x0;
    this[0x49] = (__numpunct_cache<char>)0x0;
    this[0x88] = (__numpunct_cache<char>)0x0;
                    /* try { // try from 010410e4 to 010410e7 has its CatchHandler @ 01041114 */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar7);
    lVar12 = *(long *)(lVar11 + uVar7 * 8);
  }
  uVar2 = *(uint *)(param_4 + 0x18);
  pcVar5 = acStack_c0;
  pcVar4 = acStack_c0;
  uVar1 = uVar2 & 0x4a;
  iVar6 = __int_to_char<char,unsigned_long_long>
                    (auStack_98,param_6,lVar12 + 0x4a,uVar2,uVar1 != 8 && uVar1 != 0x40);
  pcVar8 = acStack_c0 + (0x28 - iVar6);
  if (*(char *)(lVar12 + 0x20) != '\0') {
    lVar11 = -((-(ulong)(iVar6 + 1U >> 0x1f) & 0xfffffffe00000000 | (ulong)(iVar6 + 1U) << 1) + 0x1e
              & 0xfffffffffffffff0);
    pcVar4 = acStack_c0 + lVar11;
    pcVar5 = acStack_c0 + lVar11;
    pcVar9 = acStack_c0 + lVar11 + 2;
    pcVar8 = __add_grouping<char>
                       (pcVar9,*(char *)(lVar12 + 0x49),*(char **)(lVar12 + 0x10),
                        *(ulong *)(lVar12 + 0x18),pcVar8,pcVar8 + iVar6);
    iVar6 = (int)pcVar8 - (int)pcVar9;
    pcVar8 = pcVar9;
  }
  pcVar9 = pcVar8;
  if (((uVar1 == 8 || uVar1 == 0x40) && (pcVar5 = pcVar4, param_6 != 0)) && ((uVar2 >> 9 & 1) != 0))
  {
    if (uVar1 == 0x40) {
      iVar6 = iVar6 + 1;
      pcVar8[-1] = *(char *)(lVar12 + 0x4e);
      pcVar9 = pcVar8 + -1;
    }
    else {
      pcVar9 = pcVar8 + -2;
      iVar6 = iVar6 + 2;
      pcVar8[-1] = *(char *)(lVar12 + 0x4a + ((ulong)(uVar2 >> 0xe) & 1) + 2);
      *pcVar9 = *(char *)(lVar12 + 0x4e);
    }
  }
  lVar12 = *(long *)(param_4 + 0x10);
  lVar10 = (long)iVar6;
  pcVar8 = pcVar9;
  lVar11 = lVar10;
  if (lVar10 < lVar12) {
    lVar3 = -(lVar12 + 0x1eU & 0xfffffffffffffff0);
    pcVar8 = pcVar5 + lVar3;
    lVar11 = (long)(int)lVar12;
    __pad<char,std::char_traits<char>>::_S_pad(param_4,param_5,pcVar5 + lVar3,pcVar9,lVar12,lVar10);
  }
  *(undefined8 *)(param_4 + 0x10) = 0;
  if (param_3 == '\0') {
    lVar12 = (**(code **)(*param_2 + 0x60))(param_2,pcVar8,lVar11);
    param_3 = lVar11 != lVar12;
  }
  auVar13[8] = param_3;
  auVar13._0_8_ = param_2;
  auVar13._9_7_ = 0;
  return auVar13;
}

