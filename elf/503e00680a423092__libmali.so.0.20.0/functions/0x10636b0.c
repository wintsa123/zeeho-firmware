// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// rea decompile_all
// name: std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x10636b0
// body: available
// range: 0x10636b0-0x10638d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010638c8) */
/* std::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, long double) const */

undefined1  [16]
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,char param_5,
          long param_6,undefined4 param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  ctype *pcVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  char acStack_f0 [80];
  allocator aaStack_18 [8];
  locale alStack_10 [8];
  long local_8;
  
  locale::locale(alStack_10,(locale *)(param_6 + 0xd0));
                    /* try { // try from 0106370c to 010637b7 has its CatchHandler @ 0106390c */
  pcVar5 = use_facet<std::ctype<wchar_t>>(alStack_10);
  pcVar7 = acStack_f0;
  local_8 = locale::facet::_S_get_c_locale();
  iVar4 = __convert_from_v((__locale_struct **)&local_8,acStack_f0,0x40,"%.*Lf",param_1,0);
  if (0x3f < iVar4) {
    lVar3 = -((long)(iVar4 + 1) + 0x1eU & 0xfffffffffffffff0);
    pcVar7 = acStack_f0 + lVar3;
    local_8 = locale::facet::_S_get_c_locale();
    iVar4 = __convert_from_v((__locale_struct **)&local_8,acStack_f0 + lVar3,iVar4 + 1,"%.*Lf",
                             param_1,0);
  }
  wstring::wstring((wstring *)&local_8,(long)iVar4,L'\0',aaStack_18);
  if (-1 < *(int *)(local_8 + -8)) {
                    /* try { // try from 010637cc to 0106386f has its CatchHandler @ 010638d8 */
    wstring::_M_leak_hard((wstring *)&local_8);
  }
  (**(code **)(*(long *)pcVar5 + 0x58))(pcVar5,pcVar7,pcVar7 + iVar4,local_8);
  if (param_5 == '\0') {
    auVar8 = _M_insert<false>(param_2,param_3,param_4,param_6,param_7,(wstring *)&local_8);
  }
  else {
    auVar8 = _M_insert<true>(param_2);
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(local_8 + -8);
    do {
      iVar4 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  locale::~locale(alStack_10);
  return auVar8;
}

