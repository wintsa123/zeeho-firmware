// 功能：功能未能确认；可见对 _M_extract_wday_or_month 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_monthname
// address: 0x10426b0
// body: available
// range: 0x10426b0-0x104296b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_monthname(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_monthname
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,long param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  __timepunct *p_Var4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined4 local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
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
  
  p_Var4 = use_facet<std::__timepunct<char>>((locale *)(param_6 + 0xd0));
  use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  lVar5 = *(long *)(p_Var4 + 0x10);
  local_b0 = *(undefined8 *)(lVar5 + 0x138);
  local_c0 = *(undefined8 *)(lVar5 + 0x128);
  local_b8 = *(undefined8 *)(lVar5 + 0x130);
  local_a8 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x140);
  local_a0 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x148);
  local_98 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x150);
  local_90 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x158);
  local_88 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x160);
  local_80 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x168);
  local_78 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x170);
  local_70 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x178);
  local_68 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x180);
  local_60 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 200);
  local_58 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xd0);
  local_50 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xd8);
  local_48 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xe0);
  local_40 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xe8);
  local_38 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xf0);
  local_30 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0xf8);
  local_28 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x100);
  local_20 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x108);
  local_18 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x110);
  local_10 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x118);
  local_c4 = 0;
  local_8 = *(undefined8 *)(*(long *)(p_Var4 + 0x10) + 0x120);
  auVar9 = _M_extract_wday_or_month
                     (param_1,param_2,param_3,param_4,param_5,&local_c8,&local_c0,0xc,param_6,
                      &local_c4);
  plVar7 = auVar9._0_8_;
  uVar6 = auVar9._8_8_ & 0xffffffff;
  if (local_c4 == 0) {
    *(undefined4 *)(param_8 + 0x10) = local_c8;
  }
  else {
    *param_7 = *param_7 | 4;
  }
  if (plVar7 == (long *)0x0) {
LAB_01042940:
    plVar7 = (long *)0x0;
    iVar8 = 1;
    if (param_4 != (long *)0x0) goto LAB_01042890;
  }
  else {
    if (auVar9._8_4_ == -1) {
      if ((byte *)plVar7[2] < (byte *)plVar7[3]) {
        uVar6 = (ulong)*(byte *)plVar7[2];
      }
      else {
        uVar3 = (**(code **)(*plVar7 + 0x48))();
        if (uVar3 == 0xffffffff) goto LAB_01042940;
        uVar6 = (ulong)uVar3;
      }
    }
    iVar8 = 0;
    if (param_4 == (long *)0x0) goto LAB_010428b0;
LAB_01042890:
    iVar1 = 0;
    if ((int)param_5 == -1) {
      if ((ulong)param_4[2] < (ulong)param_4[3]) {
        iVar1 = 0;
      }
      else {
        iVar2 = (**(code **)(*param_4 + 0x48))(param_4);
        iVar1 = 1;
        if (iVar2 != -1) {
          iVar1 = 0;
        }
      }
    }
    if (iVar8 != iVar1) goto LAB_010428b0;
  }
  *param_7 = *param_7 | 2;
LAB_010428b0:
  auVar9._8_8_ = param_3 & 0xffffffff00000000 | uVar6;
  auVar9._0_8_ = plVar7;
  return auVar9;
}

