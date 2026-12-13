// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_007c5f44
// address: 0x7c5f44
// body: available
// range: 0x7c5f44-0x7c6023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007c5f44(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,long *param_6)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  
  *(undefined4 *)(param_1 + 0x30) = param_5;
  *(undefined8 *)(param_1 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  pvVar1 = *(void **)(param_1 + 0x38);
  lVar4 = param_6[1];
  lVar3 = *param_6;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x1c) = (int)(lVar4 - lVar3 >> 3) * -0x33333333;
  *(long *)(param_1 + 0x38) = *param_6;
  *param_6 = 0;
  lVar3 = *(long *)(param_1 + 0x40);
  *(long *)(param_1 + 0x40) = param_6[1];
  param_6[1] = lVar3;
  lVar3 = *(long *)(param_1 + 0x48);
  *(long *)(param_1 + 0x48) = param_6[2];
  param_6[2] = lVar3;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x10);
  pcVar5 = *(code **)*puVar2;
  if (pcVar5 == (code *)&LAB_0062af2c) {
    return param_1;
  }
  (*pcVar5)(puVar2,*(undefined8 *)(*(long *)(param_1 + 0x50) + 0x20),param_2,param_1 + 0x38);
  return param_1;
}

