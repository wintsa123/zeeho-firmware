// 功能：功能未能确认；可见对 string::reserve、_M_extract_float 的调用。
// rea decompile_all
// name: std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
// address: 0x1069ffc
// body: available
// range: 0x1069ffc-0x106a20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0106a1d8) */
/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined1  [16]
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          undefined8 param_6,uint *param_7,longdouble *param_8)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  long *plVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  char *local_10;
  __locale_struct *local_8;
  
  local_10 = &DAT_0140e830;
                    /* try { // try from 0106a058 to 0106a20b has its CatchHandler @ 0106a210 */
  string::reserve((string *)&local_10,0x20);
  auVar9 = _M_extract_float(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                            (string *)&local_10);
  pcVar2 = local_10;
  plVar7 = auVar9._0_8_;
  uVar8 = auVar9._8_8_ & 0xffffffff;
  local_8 = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar2,param_8,(_Ios_Iostate *)param_7,&local_8);
  iVar3 = (int)param_5;
  if (plVar7 == (long *)0x0) {
LAB_0106a184:
    plVar7 = (long *)0x0;
    bVar6 = true;
    if (param_4 != (long *)0x0) goto joined_r0x0106a198;
  }
  else {
    if (auVar9._8_4_ == -1) {
      if ((uint *)plVar7[2] < (uint *)plVar7[3]) {
        uVar4 = *(uint *)plVar7[2];
      }
      else {
        uVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
      }
      if (uVar4 == 0xffffffff) goto LAB_0106a184;
      uVar8 = (ulong)uVar4;
    }
    if (param_4 == (long *)0x0) goto LAB_0106a100;
    bVar6 = false;
joined_r0x0106a198:
    if (iVar3 == -1) {
      if ((int *)param_4[2] < (int *)param_4[3]) {
        iVar3 = *(int *)param_4[2];
      }
      else {
        iVar3 = (**(code **)(*param_4 + 0x48))(param_4);
      }
    }
    if ((iVar3 == -1) != bVar6) goto LAB_0106a100;
  }
  *param_7 = *param_7 | 2;
LAB_0106a100:
  if ((allocator *)(local_10 + -0x18) != (allocator *)&string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_10 + -8);
    do {
      iVar3 = *piVar5;
      cVar1 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar6) {
        *piVar5 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  auVar9._8_8_ = param_3 & 0xffffffff00000000 | uVar8;
  auVar9._0_8_ = plVar7;
  return auVar9;
}

