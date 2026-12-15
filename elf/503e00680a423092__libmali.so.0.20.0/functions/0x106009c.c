// 功能：功能未能确认；通过 *plVar1 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
// address: 0x106009c
// body: available
// range: 0x106009c-0x106025b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t, tm
   const*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::put
          (long *param_1,undefined8 param_2,ulong param_3,long param_4,undefined4 param_5,
          undefined8 param_6,int *param_7,int *param_8)

{
  long *plVar1;
  char cVar2;
  int iVar4;
  char cVar3;
  ctype *pcVar5;
  int *piVar6;
  char cVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar9._8_8_ = param_3;
  auVar9._0_8_ = param_2;
  pcVar5 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  while( true ) {
    plVar1 = auVar9._0_8_;
    uVar8 = auVar9._8_8_ & 0xff;
    while( true ) {
      if (param_7 == param_8) goto LAB_010601e4;
      cVar2 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,*param_7,0);
      if (cVar2 == '%') break;
      iVar4 = *param_7;
      if ((int)uVar8 == 0) {
        piVar6 = (int *)plVar1[5];
        if (piVar6 < (int *)plVar1[6]) {
          *piVar6 = iVar4;
          plVar1[5] = (long)(piVar6 + 1);
        }
        else {
          iVar4 = (**(code **)(*plVar1 + 0x68))(plVar1,iVar4);
        }
        uVar8 = (ulong)(iVar4 == -1);
      }
      param_7 = param_7 + 1;
    }
    piVar6 = param_7 + 1;
    if (param_8 == piVar6) break;
    cVar2 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,param_7[1],0);
    if ((cVar2 == 'O') || (cVar2 == 'E')) {
      piVar6 = param_7 + 2;
      if (param_8 == piVar6) break;
      cVar3 = (**(code **)(*(long *)pcVar5 + 0x60))(pcVar5,param_7[2],0);
      cVar7 = cVar2;
      cVar2 = cVar3;
    }
    else {
      cVar7 = '\0';
    }
    param_7 = piVar6 + 1;
    auVar9 = (**(code **)(*param_1 + 0x10))
                       (param_1,plVar1,param_3 & 0xffffffffffffff00 | uVar8,param_4,param_5,param_6,
                        cVar2,cVar7);
    param_3 = param_3 & 0xffffffffffffff00;
  }
LAB_010601e4:
  auVar10._8_8_ = param_3 & 0xffffffffffffff00 | uVar8;
  auVar10._0_8_ = plVar1;
  return auVar10;
}

