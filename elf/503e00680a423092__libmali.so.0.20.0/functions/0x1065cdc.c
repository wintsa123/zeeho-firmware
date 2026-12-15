// 功能：功能未能确认；可见对 _M_extract_wday_or_month 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_weekday
// address: 0x1065cdc
// body: available
// range: 0x1065cdc-0x1065f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_weekday(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get_weekday
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  __timepunct *p_Var3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined4 local_78;
  int local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  p_Var3 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  lVar4 = *(long *)(p_Var3 + 0x10);
  local_60 = *(undefined8 *)(lVar4 + 0xa0);
  local_70 = *(undefined8 *)(lVar4 + 0x90);
  local_68 = *(undefined8 *)(lVar4 + 0x98);
  local_58 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0xa8);
  local_50 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0xb0);
  local_48 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0xb8);
  local_40 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0xc0);
  local_38 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x58);
  local_30 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x60);
  local_28 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x68);
  local_20 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x70);
  local_18 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x78);
  local_74 = 0;
  local_10 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x80);
  local_8 = *(undefined8 *)(*(long *)(p_Var3 + 0x10) + 0x88);
  auVar8 = _M_extract_wday_or_month
                     (param_1,param_2,param_3,param_4,param_5,&local_78,&local_70,7,param_6,
                      &local_74);
  plVar5 = auVar8._0_8_;
  uVar6 = auVar8._8_8_ & 0xffffffff;
  iVar2 = (int)param_5;
  if (local_74 == 0) {
    *(undefined4 *)(param_8 + 0x18) = local_78;
    if (plVar5 == (long *)0x0) goto LAB_01065ea8;
LAB_01065e34:
    if (auVar8._8_4_ == -1) {
      if ((uint *)plVar5[2] < (uint *)plVar5[3]) {
        uVar1 = *(uint *)plVar5[2];
      }
      else {
        uVar1 = (**(code **)(*plVar5 + 0x48))();
      }
      if (uVar1 == 0xffffffff) goto LAB_01065ea8;
      uVar6 = (ulong)uVar1;
    }
    if (param_4 == (long *)0x0) goto LAB_01065e6c;
    bVar7 = false;
joined_r0x01065ebc:
    if (iVar2 == -1) {
      if ((int *)param_4[2] < (int *)param_4[3]) {
        iVar2 = *(int *)param_4[2];
      }
      else {
        iVar2 = (**(code **)(*param_4 + 0x48))(param_4);
      }
    }
    if ((iVar2 == -1) != bVar7) goto LAB_01065e6c;
  }
  else {
    *param_7 = *param_7 | 4;
    if (plVar5 != (long *)0x0) goto LAB_01065e34;
LAB_01065ea8:
    plVar5 = (long *)0x0;
    bVar7 = true;
    if (param_4 != (long *)0x0) goto joined_r0x01065ebc;
  }
  *param_7 = *param_7 | 2;
LAB_01065e6c:
  auVar8._8_8_ = param_3 & 0xffffffff00000000 | uVar6;
  auVar8._0_8_ = plVar5;
  return auVar8;
}

