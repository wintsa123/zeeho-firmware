// 功能：功能未能确认；函数体调用了 FUN_005debd0、FUN_007c4df8。
// rea decompile_all
// name: FUN_00e6a5dc
// address: 0xe6a5dc
// body: available
// range: 0xe6a5dc-0xe6a74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe6a74c to 0x5debd0 FUN_005debd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6a5dc(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((*(uint *)(param_2 + 8) >> 8 & 1) == 0) {
    FUN_005debd0(param_3,"opaque");
    return;
  }
  if ((*(uint *)(param_2 + 8) >> 9 & 1) != 0) {
    FUN_007c4df8(param_3,0x3c);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    FUN_005debd0(param_3,&DAT_012b71d0);
    uVar2 = *(uint *)(param_2 + 8);
  }
  else {
    puVar5 = *(undefined8 **)(param_2 + 0x10);
    FUN_005debd0(param_3,&DAT_012a4618);
    FUN_00e6a20c(param_1,*puVar5,param_3);
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x10) + (ulong)*(uint *)(param_2 + 0xc) * 8);
    while (puVar5 = puVar5 + 1, puVar5 != puVar1) {
      while ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
        FUN_0101f278(param_3,&DAT_011cf468,2);
        puVar4 = puVar5 + 1;
        FUN_00e6a20c(param_1,*puVar5,param_3);
        puVar5 = puVar4;
        if (puVar4 == puVar1) goto LAB_00e6a6c0;
      }
      **(undefined2 **)(param_3 + 0x18) = 0x202c;
      *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
      FUN_00e6a20c(param_1,*puVar5,param_3);
    }
LAB_00e6a6c0:
    FUN_005debd0(param_3,&DAT_012ae4d8);
    uVar2 = *(uint *)(param_2 + 8);
  }
  if ((uVar2 >> 9 & 1) == 0) {
    return;
  }
  puVar3 = *(undefined1 **)(param_3 + 0x18);
  if (puVar3 < *(undefined1 **)(param_3 + 0x10)) {
    *(undefined1 **)(param_3 + 0x18) = puVar3 + 1;
    *puVar3 = 0x3e;
    return;
  }
  FUN_0101f140();
  return;
}

