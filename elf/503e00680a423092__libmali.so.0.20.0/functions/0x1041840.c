// 功能：功能未能确认；可见对 __num_base::_S_format_float、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_float<long_double>
// address: 0x1041840
// body: available
// range: 0x1041840-0x1041b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, char, long
   double) const */

undefined1  [16]
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_float<long_double>
          (undefined8 param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,long *param_3
          ,char param_4,ios_base *param_5,char param_6,char param_7)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  ctype *this;
  void *pvVar4;
  long lVar5;
  code *pcVar6;
  char *pcVar7;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  undefined1 auVar13 [16];
  char local_130 [128];
  __use_cache<std::__numpunct_cache<char>> a_Stack_20 [4];
  int local_1c;
  __locale_struct *local_18;
  char acStack_10 [16];
  
  lVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_20,(locale *)(param_5 + 0xd0));
  lVar5 = *(long *)(param_5 + 8);
  if (lVar5 < 0) {
    lVar5 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_10,param_7);
  pcVar10 = local_130;
  local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
  local_1c = __convert_from_v(&local_18,local_130,99,acStack_10,param_1,lVar5);
  if (0x62 < local_1c) {
    iVar12 = local_1c + 1;
    lVar2 = -((long)iVar12 + 0x1eU & 0xfffffffffffffff0);
    pcVar10 = local_130 + lVar2;
    local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_1c = __convert_from_v(&local_18,local_130 + lVar2,iVar12,acStack_10,param_1,lVar5);
  }
  this = use_facet<std::ctype<char>>((locale *)(param_5 + 0xd0));
  iVar12 = local_1c;
  sVar8 = (size_t)local_1c;
  lVar5 = -(sVar8 + 0x1e & 0xfffffffffffffff0);
  if (this[0x38] == (ctype)0x1) {
    memcpy(pcVar10 + lVar5,pcVar10,sVar8);
  }
  else {
    if (this[0x38] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
      pcVar6 = *(code **)(*(long *)this + 0x38);
    }
    else {
      pcVar6 = *(code **)(*(long *)this + 0x38);
    }
    if (pcVar6 == ctype<char>::do_widen) {
      memcpy(pcVar10 + lVar5,pcVar10,sVar8);
      sVar8 = (size_t)local_1c;
      iVar12 = local_1c;
    }
    else {
      (*pcVar6)(this,pcVar10,pcVar10 + sVar8,(long)pcVar10 + lVar5);
      sVar8 = (size_t)local_1c;
      iVar12 = local_1c;
    }
  }
  pvVar4 = memchr(pcVar10,0x2e,sVar8);
  if (pvVar4 == (void *)0x0) {
    pcVar11 = pcVar10 + lVar5;
    if ((*(char *)(lVar3 + 0x20) == '\0') ||
       ((2 < iVar12 &&
        (((pcVar11 = pcVar10 + lVar5, 0x39 < (byte)pcVar10[1] ||
          (pcVar11 = pcVar10 + lVar5, 9 < (byte)(pcVar10[2] - 0x30U))) ||
         (pcVar11 = pcVar10 + lVar5, (byte)pcVar10[1] < 0x30)))))) goto LAB_01041984;
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar7 = pcVar10 + (long)pvVar4 + (lVar5 - (long)pcVar10);
    pcVar10[(long)pvVar4 + (lVar5 - (long)pcVar10)] = *(char *)(lVar3 + 0x48);
    pcVar11 = pcVar10 + lVar5;
    if (*(char *)(lVar3 + 0x20) == '\0') goto LAB_01041984;
  }
  lVar2 = -(sVar8 * 2 + 0x1e & 0xfffffffffffffff0);
  bVar1 = (*pcVar10 - 0x2bU & 0xfd) == 0;
  if (bVar1) {
    local_1c = iVar12 + -1;
    pcVar10[lVar2 + lVar5] = pcVar10[lVar5];
  }
  _M_group_float(param_2,*(char **)(lVar3 + 0x10),*(ulong *)(lVar3 + 0x18),*(char *)(lVar3 + 0x49),
                 pcVar7,pcVar10 + (ulong)bVar1 + lVar2 + lVar5,pcVar10 + (ulong)bVar1 + lVar5,
                 &local_1c);
  local_1c = (uint)bVar1 + local_1c;
  sVar8 = (size_t)local_1c;
  pcVar11 = pcVar10 + lVar2 + lVar5;
LAB_01041984:
  lVar5 = *(long *)(param_5 + 0x10);
  sVar9 = sVar8;
  pcVar10 = pcVar11;
  if ((long)sVar8 < lVar5) {
    lVar3 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
    pcVar10 = pcVar11 + lVar3;
    sVar9 = (size_t)(int)lVar5;
    __pad<char,std::char_traits<char>>::_S_pad(param_5,param_6,pcVar11 + lVar3,pcVar11,lVar5,sVar8);
    local_1c = (int)lVar5;
  }
  *(undefined8 *)(param_5 + 0x10) = 0;
  if (param_4 == '\0') {
    sVar8 = (**(code **)(*param_3 + 0x60))(param_3,pcVar10,sVar9);
    param_4 = sVar8 != sVar9;
  }
  auVar13[8] = param_4;
  auVar13._0_8_ = param_3;
  auVar13._9_7_ = 0;
  return auVar13;
}

