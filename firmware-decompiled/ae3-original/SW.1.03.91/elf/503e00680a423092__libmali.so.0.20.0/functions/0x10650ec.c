// 功能：功能未能确认；可见对 __num_base::_S_format_float、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert_float<long_double>
// address: 0x10650ec
// body: available
// range: 0x10650ec-0x10653b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   char, long double) const */

undefined1  [16]
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_float<long_double>
          (undefined8 param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          long *param_3,char param_4,ios_base *param_5,wchar_t param_6,char param_7)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ctype *pcVar6;
  void *pvVar7;
  long lVar8;
  wchar_t *pwVar9;
  long lVar10;
  size_t sVar11;
  size_t sVar12;
  char *__s;
  wchar_t *pwVar13;
  undefined1 auVar14 [16];
  char local_130 [128];
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_20 [4];
  int local_1c;
  __locale_struct *local_18;
  char acStack_10 [16];
  
  lVar5 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_20,(locale *)(param_5 + 0xd0));
  lVar8 = *(long *)(param_5 + 8);
  if (lVar8 < 0) {
    lVar8 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_10,param_7);
  __s = local_130;
  local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
  local_1c = __convert_from_v(&local_18,local_130,99,acStack_10,param_1,lVar8);
  if (0x62 < local_1c) {
    iVar1 = local_1c + 1;
    lVar4 = -((long)iVar1 + 0x1eU & 0xfffffffffffffff0);
    __s = local_130 + lVar4;
    local_18 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_1c = __convert_from_v(&local_18,local_130 + lVar4,iVar1,acStack_10,param_1,lVar8);
  }
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_5 + 0xd0));
  lVar8 = -((long)local_1c * 4 + 0x1eU & 0xfffffffffffffff0);
  (**(code **)(*(long *)pcVar6 + 0x58))(pcVar6,__s,__s + local_1c,(long)__s + lVar8);
  iVar1 = local_1c;
  sVar11 = (size_t)local_1c;
  pvVar7 = memchr(__s,0x2e,sVar11);
  if (pvVar7 == (void *)0x0) {
    pwVar13 = (wchar_t *)(__s + lVar8);
    if ((*(char *)(lVar5 + 0x20) == '\0') ||
       ((2 < iVar1 &&
        (((pwVar13 = (wchar_t *)(__s + lVar8), 0x39 < (byte)__s[1] ||
          (pwVar13 = (wchar_t *)(__s + lVar8), 9 < (byte)(__s[2] - 0x30U))) ||
         (pwVar13 = (wchar_t *)(__s + lVar8), (byte)__s[1] < 0x30)))))) goto LAB_0106520c;
    pwVar9 = (wchar_t *)0x0;
  }
  else {
    cVar3 = *(char *)(lVar5 + 0x20);
    pwVar9 = (wchar_t *)(__s + ((long)pvVar7 - (long)__s) * 4 + lVar8);
    *(undefined4 *)(__s + ((long)pvVar7 - (long)__s) * 4 + lVar8) = *(undefined4 *)(lVar5 + 0x48);
    pwVar13 = (wchar_t *)(__s + lVar8);
    if (cVar3 == '\0') goto LAB_0106520c;
  }
  lVar4 = -(sVar11 * 8 + 0x1e & 0xfffffffffffffff0);
  bVar2 = (*__s - 0x2bU & 0xfd) == 0;
  if (bVar2) {
    local_1c = iVar1 + -1;
    lVar10 = 4;
    *(undefined4 *)(__s + lVar4 + lVar8) = *(undefined4 *)(__s + lVar8);
  }
  else {
    lVar10 = 0;
  }
  _M_group_float(param_2,*(char **)(lVar5 + 0x10),*(ulong *)(lVar5 + 0x18),
                 *(wchar_t *)(lVar5 + 0x4c),pwVar9,(wchar_t *)(__s + lVar10 + lVar4 + lVar8),
                 (wchar_t *)(__s + lVar10 + lVar8),&local_1c);
  local_1c = (uint)bVar2 + local_1c;
  sVar11 = (size_t)local_1c;
  pwVar13 = (wchar_t *)(__s + lVar4 + lVar8);
LAB_0106520c:
  lVar8 = *(long *)(param_5 + 0x10);
  sVar12 = sVar11;
  pwVar9 = pwVar13;
  if ((long)sVar11 < lVar8) {
    lVar5 = -(lVar8 * 4 + 0x1eU & 0xfffffffffffffff0);
    pwVar9 = (wchar_t *)((long)pwVar13 + lVar5);
    sVar12 = (size_t)(int)lVar8;
    __pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
              (param_5,param_6,(wchar_t *)((long)pwVar13 + lVar5),pwVar13,lVar8,sVar11);
    local_1c = (int)lVar8;
  }
  *(undefined8 *)(param_5 + 0x10) = 0;
  if (param_4 == '\0') {
    sVar11 = (**(code **)(*param_3 + 0x60))(param_3,pwVar9,sVar12);
    param_4 = sVar12 != sVar11;
  }
  auVar14[8] = param_4;
  auVar14._0_8_ = param_3;
  auVar14._9_7_ = 0;
  return auVar14;
}

