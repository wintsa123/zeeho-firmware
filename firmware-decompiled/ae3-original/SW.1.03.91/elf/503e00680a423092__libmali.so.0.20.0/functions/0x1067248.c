// 功能：功能未能确认；可见对 _M_extract_via_format 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_date
// address: 0x1067248
// body: available
// range: 0x1067248-0x10673bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_date(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_date
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  __timepunct *p_Var3;
  long *plVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  p_Var3 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  auVar7 = _M_extract_via_format
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x10));
  plVar4 = auVar7._0_8_;
  uVar5 = auVar7._8_8_ & 0xffffffff;
  iVar2 = (int)param_5;
  if (plVar4 == (long *)0x0) {
LAB_0106737c:
    plVar4 = (long *)0x0;
    bVar6 = true;
    if (param_4 != (long *)0x0) goto joined_r0x01067390;
  }
  else {
    if (auVar7._8_4_ == -1) {
      if ((uint *)plVar4[2] < (uint *)plVar4[3]) {
        uVar1 = *(uint *)plVar4[2];
      }
      else {
        uVar1 = (**(code **)(*plVar4 + 0x48))();
      }
      if (uVar1 == 0xffffffff) goto LAB_0106737c;
      uVar5 = (ulong)uVar1;
    }
    if (param_4 == (long *)0x0) goto LAB_01067310;
    bVar6 = false;
joined_r0x01067390:
    if (iVar2 == -1) {
      if ((int *)param_4[2] < (int *)param_4[3]) {
        iVar2 = *(int *)param_4[2];
      }
      else {
        iVar2 = (**(code **)(*param_4 + 0x48))(param_4);
      }
    }
    if ((iVar2 == -1) != bVar6) goto LAB_01067310;
  }
  *param_7 = *param_7 | 2;
LAB_01067310:
  auVar7._8_8_ = param_3 & 0xffffffff00000000 | uVar5;
  auVar7._0_8_ = plVar4;
  return auVar7;
}

