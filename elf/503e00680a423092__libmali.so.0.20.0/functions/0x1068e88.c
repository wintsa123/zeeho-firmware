// 功能：功能未能确认；可见对 wstring::resize、wstring::_M_leak_hard 的调用。
// rea decompile_all
// name: std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x1068e88
// body: available
// range: 0x1068e88-0x106902b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0106901c) */
/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   std::_Ios_Iostate&, std::wstring&) const */

undefined1  [16]
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5
          ,char param_6,long param_7,undefined8 param_8,wstring *param_9)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined1 *puVar5;
  ctype *pcVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 *local_8;
  
  pcVar6 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0xd0));
  local_8 = &DAT_0140e830;
  if (param_6 == '\0') {
    auVar12 = _M_extract<false>(param_1,param_2,param_3,param_4,param_5,param_7,param_8,&local_8);
    uVar7 = auVar12._0_8_;
    lVar10 = *(long *)(local_8 + -0x18);
    uVar11 = param_3 & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff;
  }
  else {
                    /* try { // try from 01068f04 to 01068fcf has its CatchHandler @ 0106902c */
    auVar12 = _M_extract<true>();
    uVar7 = auVar12._0_8_;
    lVar10 = *(long *)(local_8 + -0x18);
    uVar11 = param_3 & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff;
  }
  if (lVar10 != 0) {
    wstring::resize((ulong)param_9,(wchar_t)lVar10);
    puVar5 = local_8;
    lVar8 = *(long *)param_9;
    puVar1 = local_8 + lVar10;
    if (-1 < *(int *)(lVar8 + -8)) {
      wstring::_M_leak_hard(param_9);
      lVar8 = *(long *)param_9;
    }
    (**(code **)(*(long *)pcVar6 + 0x58))(pcVar6,puVar5,puVar1,lVar8);
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  auVar12._8_8_ = uVar11;
  auVar12._0_8_ = uVar7;
  return auVar12;
}

