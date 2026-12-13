// 功能：功能未能确认；可见对 locale::id::_M_id、_M_cache 的调用。
// rea decompile_all
// name: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
// address: 0x1040bd0
// body: available
// range: 0x1040bd0-0x1040e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, long long)
   const */

undefined1  [16]
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long_long>
          (undefined8 param_1,long *param_2,char param_3,ios_base *param_4,char param_5,long param_6
          )

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  __numpunct_cache<char> *this;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  char acStack_c0 [40];
  undefined1 auStack_98 [24];
  
  uVar9 = locale::id::_M_id((id *)&numpunct<char>::id);
  lVar13 = *(long *)(*(long *)(param_4 + 0xd0) + 0x18);
  lVar14 = *(long *)(lVar13 + uVar9 * 8);
  if (lVar14 == 0) {
                    /* try { // try from 01040dd8 to 01040ddb has its CatchHandler @ 01040e68 */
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
                    /* try { // try from 01040e20 to 01040e23 has its CatchHandler @ 01040e50 */
    __numpunct_cache<char>::_M_cache(this,(locale *)(param_4 + 0xd0));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_4 + 0xd0),(facet *)this,uVar9);
    lVar14 = *(long *)(lVar13 + uVar9 * 8);
  }
  uVar2 = *(uint *)(param_4 + 0x18);
  pcVar4 = acStack_c0;
  pcVar5 = acStack_c0;
  uVar1 = uVar2 & 0x4a;
  bVar6 = uVar1 != 8;
  bVar7 = uVar1 != 0x40;
  lVar13 = -param_6;
  if ((bVar6 && bVar7) <= (0 < param_6)) {
    lVar13 = param_6;
  }
  iVar8 = __int_to_char<char,unsigned_long_long>
                    (auStack_98,lVar13,lVar14 + 0x4a,uVar2,bVar6 && bVar7);
  pcVar11 = acStack_c0 + (0x28 - iVar8);
  if (*(char *)(lVar14 + 0x20) == '\0') {
    pcVar10 = pcVar11;
    if (!bVar6 || !bVar7) {
LAB_01040d88:
      pcVar11 = pcVar10;
      if (((uVar2 >> 9 & 1) != 0) && (param_6 != 0)) {
        if (uVar1 == 0x40) {
          iVar8 = iVar8 + 1;
          pcVar10[-1] = *(char *)(lVar14 + 0x4e);
          pcVar11 = pcVar10 + -1;
        }
        else {
          pcVar11 = pcVar10 + -2;
          iVar8 = iVar8 + 2;
          pcVar10[-1] = *(char *)(lVar14 + 0x4a + ((ulong)(uVar2 >> 0xe) & 1) + 2);
          *pcVar11 = *(char *)(lVar14 + 0x4e);
        }
      }
      goto LAB_01040c98;
    }
  }
  else {
    lVar13 = -((-(ulong)(iVar8 + 1U >> 0x1f) & 0xfffffffe00000000 | (ulong)(iVar8 + 1U) << 1) + 0x1e
              & 0xfffffffffffffff0);
    pcVar5 = acStack_c0 + lVar13;
    pcVar4 = acStack_c0 + lVar13;
    pcVar10 = acStack_c0 + lVar13 + 2;
    pcVar11 = __add_grouping<char>
                        (pcVar10,*(char *)(lVar14 + 0x49),*(char **)(lVar14 + 0x10),
                         *(ulong *)(lVar14 + 0x18),pcVar11,pcVar11 + iVar8);
    iVar8 = (int)pcVar11 - (int)pcVar10;
    if (!bVar6 || !bVar7) goto LAB_01040d88;
  }
  pcVar5 = pcVar4;
  if (param_6 < 0) {
    iVar8 = iVar8 + 1;
    pcVar10[-1] = *(char *)(lVar14 + 0x4a);
    pcVar11 = pcVar10 + -1;
  }
  else {
    pcVar11 = pcVar10;
    if ((uVar2 >> 0xb & 1) != 0) {
      iVar8 = iVar8 + 1;
      pcVar10[-1] = *(char *)(lVar14 + 0x4b);
      pcVar11 = pcVar10 + -1;
    }
  }
LAB_01040c98:
  lVar14 = *(long *)(param_4 + 0x10);
  lVar12 = (long)iVar8;
  pcVar10 = pcVar11;
  lVar13 = lVar12;
  if (lVar12 < lVar14) {
    lVar3 = -(lVar14 + 0x1eU & 0xfffffffffffffff0);
    pcVar10 = pcVar5 + lVar3;
    lVar13 = (long)(int)lVar14;
    __pad<char,std::char_traits<char>>::_S_pad(param_4,param_5,pcVar5 + lVar3,pcVar11,lVar14,lVar12)
    ;
  }
  *(undefined8 *)(param_4 + 0x10) = 0;
  if (param_3 == '\0') {
    lVar14 = (**(code **)(*param_2 + 0x60))(param_2,pcVar10,lVar13);
    param_3 = lVar13 != lVar14;
  }
  auVar15[8] = param_3;
  auVar15._0_8_ = param_2;
  auVar15._9_7_ = 0;
  return auVar15;
}

