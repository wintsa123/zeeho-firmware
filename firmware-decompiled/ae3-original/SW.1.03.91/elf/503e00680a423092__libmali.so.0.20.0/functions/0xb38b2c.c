// 功能：功能未能确认；函数体调用了 FUN_00f90014、FUN_00b27844。
// rea decompile_all
// name: FUN_00b38b2c
// address: 0xb38b2c
// body: available
// range: 0xb38b2c-0xb38c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb38c90 to 0xb27844 FUN_00b27844 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b38b2c(long param_1,long param_2,char param_3)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ushort *puVar5;
  ushort *puVar6;
  code *pcVar7;
  
  if (((DAT_013f0f10 != '\0') && (*(long *)(param_1 + 0xa8) != 0)) ||
     (**(short **)(param_2 + 0x18) == 0x10)) {
LAB_00b38b50:
                    /* WARNING: Could not recover jumptable at 0x00b38b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(**(long **)(param_1 + 0xb8) + 0x330))
                      (*(long **)(param_1 + 0xb8),param_1 + 0x48,param_2,0);
    return uVar3;
  }
  if ((DAT_013f0e58 == '\0') || (puVar6 = *(ushort **)(param_1 + 0x28), puVar6 == (ushort *)0x0)) {
    if (param_3 == '\0') goto LAB_00b38b50;
  }
  else {
    uVar3 = (ulong)(ushort)(*(short **)(param_2 + 0x18))[3];
    puVar5 = puVar6 + uVar3 * 7;
    if ((puVar6[uVar3 * 7] & 0x3fff) != 0x3fff) {
      if ((puVar6[uVar3 * 7] & 0x3fff) == 0x3ffe) {
        do {
          while( true ) {
            puVar5 = puVar6;
            pcVar7 = *(code **)(**(long **)(param_1 + 0xb0) + 0x88);
            if (pcVar7 == (code *)&LAB_00b37fe4) break;
            uVar4 = (*pcVar7)(*(long **)(param_1 + 0xb0),uVar3,param_2,param_1);
            uVar3 = uVar4 & 0xffffffff;
            puVar6 = *(ushort **)(param_1 + 0x28);
            puVar5 = puVar6 + (uVar4 & 0xffffffff) * 7;
            uVar1 = puVar6[(uVar4 & 0xffffffff) * 7] & 0x3fff;
            if (uVar1 != 0x3ffe) goto LAB_00b38c40;
          }
          uVar3 = 0;
          uVar1 = *puVar5 & 0x3fff;
          puVar6 = puVar5;
        } while (uVar1 == 0x3ffe);
LAB_00b38c40:
        if (uVar1 == 0x3fff) goto LAB_00b38c78;
      }
      uVar2 = FUN_00f90014(*(undefined8 *)(param_1 + 0xb0),puVar5);
      if ((int)uVar2 < 0) {
        uVar2 = 1000;
      }
      return (ulong)uVar2;
    }
  }
LAB_00b38c78:
  uVar3 = FUN_00b27844(*(undefined8 *)(param_1 + 0xb8),param_1,param_2);
  return uVar3;
}

