// 功能：功能未能确认；通过 *param_2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f902fc
// address: 0xf902fc
// body: available
// range: 0xf902fc-0xf90403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf903dc to 0xf90250 FUN_00f90250 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f902fc(uint *param_1,long *param_2,long *param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 auVar7 [16];
  
  puVar6 = *(ushort **)(param_1 + 10);
  uVar4 = (ulong)*(ushort *)(*param_3 + (ulong)*param_4 * 0x40 + 6);
  puVar5 = puVar6 + uVar4 * 7;
  uVar1 = puVar6[uVar4 * 7] & 0x3fff;
  if (uVar1 == 0x3fff) {
    auVar7._0_8_ = 1.0 / (double)*param_1;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  uVar2 = param_1[7];
  while (uVar1 == 0x3ffe) {
    while (*(code **)(*param_2 + 0x10) == (code *)&LAB_006d8cfc) {
      uVar4 = 0;
      puVar5 = puVar6;
      if ((*puVar6 & 0x3fff) != 0x3ffe) goto LAB_00f903c4;
    }
    uVar3 = (**(code **)(*param_2 + 0x10))(param_2,uVar4,param_4,uVar2);
    uVar4 = uVar3 & 0xffffffff;
    puVar6 = *(ushort **)(param_1 + 10);
    puVar5 = puVar6 + (uVar3 & 0xffffffff) * 7;
    uVar1 = puVar6[(uVar3 & 0xffffffff) * 7] & 0x3fff;
  }
LAB_00f903c4:
  auVar7 = FUN_00f90250(param_2,puVar5);
  return auVar7;
}

