// 功能：功能未能确认；通过 *plVar5 + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b38ea0
// address: 0xb38ea0
// body: available
// range: 0xb38ea0-0xb38fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb38ee0 to 0xf90404 FUN_00f90404 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb38fc4 to 0xf90250 FUN_00f90250 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b38ea0(long param_1,long param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ulong uVar3;
  ushort *puVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  if ((DAT_013f0f10 != '\0') && (*(long *)(param_1 + 0xa8) != 0)) {
    auVar7 = FUN_00f90404(*(undefined2 *)(*(long *)(param_2 + 0x18) + 6),param_1 + 0x48);
    return auVar7;
  }
  if ((DAT_013f0e58 == '\0') || (puVar4 = *(ushort **)(param_1 + 0x28), puVar4 == (ushort *)0x0)) {
    return ZEXT816(0);
  }
  plVar6 = *(long **)(param_1 + 0xb0);
  uVar3 = (ulong)*(ushort *)(*(long *)(param_2 + 0x18) + 6);
  puVar2 = puVar4 + uVar3 * 7;
  if (((puVar4[uVar3 * 7] & 0x3fff) != 0x3fff) && ((puVar4[uVar3 * 7] & 0x3fff) == 0x3ffe)) {
    plVar5 = plVar6;
    while( true ) {
      if (*(code **)(*plVar5 + 0x88) == (code *)&LAB_00b37fe4) {
        uVar1 = *puVar4;
        uVar3 = 0;
        puVar2 = puVar4;
      }
      else {
        uVar3 = (**(code **)(*plVar5 + 0x88))(plVar5,uVar3 & 0xffffffff,param_2,param_1);
        puVar4 = *(ushort **)(param_1 + 0x28);
        uVar1 = puVar4[(uVar3 & 0xffffffff) * 7];
        puVar2 = puVar4 + (uVar3 & 0xffffffff) * 7;
      }
      if ((uVar1 & 0x3fff) != 0x3ffe) break;
      plVar5 = *(long **)(param_1 + 0xb0);
    }
  }
  auVar7 = FUN_00f90250(plVar6,puVar2);
  return auVar7;
}

