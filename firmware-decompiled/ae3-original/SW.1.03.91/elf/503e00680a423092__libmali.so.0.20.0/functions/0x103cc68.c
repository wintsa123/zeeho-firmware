// 功能：功能未能确认；可见对 _M_extract_num 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_year
// address: 0x103cc68
// body: available
// range: 0x103cc68-0x103ce0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_year(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_year
          (undefined8 param_1,undefined8 param_2,ulong param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,long param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  undefined1 auVar7 [16];
  int local_8;
  int local_4;
  
  use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  local_4 = 0;
  auVar7 = _M_extract_num(param_1,param_2,param_3,param_4,param_5,&local_8,0,9999,4,param_6,&local_4
                         );
  plVar5 = auVar7._0_8_;
  uVar4 = auVar7._8_8_ & 0xffffffff;
  if (local_4 == 0) {
    if (local_8 < 0) {
      *(int *)(param_8 + 0x14) = local_8 + 100;
    }
    else {
      *(int *)(param_8 + 0x14) = local_8 + -0x76c;
    }
  }
  else {
    *param_7 = *param_7 | 4;
  }
  if (plVar5 == (long *)0x0) {
LAB_0103cde4:
    plVar5 = (long *)0x0;
    iVar6 = 1;
    if (param_4 != (long *)0x0) goto LAB_0103cd2c;
  }
  else {
    if (auVar7._8_4_ == -1) {
      if ((byte *)plVar5[2] < (byte *)plVar5[3]) {
        uVar4 = (ulong)*(byte *)plVar5[2];
      }
      else {
        uVar3 = (**(code **)(*plVar5 + 0x48))();
        if (uVar3 == 0xffffffff) goto LAB_0103cde4;
        uVar4 = (ulong)uVar3;
      }
    }
    iVar6 = 0;
    if (param_4 == (long *)0x0) goto LAB_0103cd4c;
LAB_0103cd2c:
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
    if (iVar6 != iVar1) goto LAB_0103cd4c;
  }
  *param_7 = *param_7 | 2;
LAB_0103cd4c:
  auVar7._8_8_ = param_3 & 0xffffffff00000000 | uVar4;
  auVar7._0_8_ = plVar5;
  return auVar7;
}

