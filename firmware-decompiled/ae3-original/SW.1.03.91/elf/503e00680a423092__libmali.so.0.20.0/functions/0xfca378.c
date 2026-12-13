// 功能：功能未能确认；函数体调用了 FUN_0102a4f4、FUN_00fca284。
// rea decompile_all
// name: FUN_00fca378
// address: 0xfca378
// body: available
// range: 0xfca378-0xfca4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fca378(undefined1 *param_1,undefined1 *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  if (*(long *)(param_2 + 8) != 0) {
    puVar2 = (undefined4 *)FUN_0102a4f4(param_3,8);
    *(undefined4 **)(param_1 + 8) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar5 = *(undefined4 **)(param_2 + 8);
    *puVar2 = *puVar5;
    puVar2[1] = puVar5[1];
  }
  if (*(long *)(param_2 + 0x10) != 0) {
    puVar3 = (undefined2 *)FUN_0102a4f4(param_3,2);
    *(undefined2 **)(param_1 + 0x10) = puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      return 0;
    }
    *puVar3 = **(undefined2 **)(param_2 + 0x10);
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    lVar4 = FUN_0102a4f4(param_3,0x28);
    *(long *)(param_1 + 0x18) = lVar4;
    if (lVar4 == 0) {
      return 0;
    }
    iVar1 = FUN_00fca284(lVar4,*(undefined8 *)(param_2 + 0x18),param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    puVar3 = (undefined2 *)FUN_0102a4f4(param_3,2);
    *(undefined2 **)(param_1 + 0x20) = puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      return 0;
    }
    *puVar3 = **(undefined2 **)(param_2 + 0x20);
  }
  if (*(long *)(param_2 + 0x28) == 0) {
    return 1;
  }
  puVar3 = (undefined2 *)FUN_0102a4f4(param_3,6);
  *(undefined2 **)(param_1 + 0x28) = puVar3;
  if (puVar3 == (undefined2 *)0x0) {
    return 0;
  }
  puVar6 = *(undefined2 **)(param_2 + 0x28);
  *puVar3 = *puVar6;
  puVar3[1] = puVar6[1];
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar6 + 2);
  return 1;
}

