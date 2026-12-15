// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b87e08
// address: 0xb87e08
// body: available
// range: 0xb87e08-0xb87f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b87e08(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  
  if ((param_2 - (long)param_1 >> 4) * -0x5555555555555555 < 1) {
    return param_3;
  }
  puVar3 = (undefined8 *)((long)param_3 + (param_2 - (long)param_1));
  do {
    param_3[2] = 0;
    pvVar6 = (void *)*param_3;
    pvVar5 = (void *)param_3[1];
    *param_3 = 0;
    param_3[1] = 0;
    *param_3 = *param_1;
    *param_1 = 0;
    uVar4 = param_3[1];
    param_3[1] = param_1[1];
    param_1[1] = uVar4;
    uVar4 = param_3[2];
    param_3[2] = param_1[2];
    param_1[2] = uVar4;
    for (pvVar1 = pvVar6; pvVar1 != pvVar5; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
      free(*(void **)((long)pvVar1 + 0x58));
      free(*(void **)((long)pvVar1 + 0x38));
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    puVar2 = param_3 + 6;
    param_3[3] = param_1[3];
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 5);
    param_3 = puVar2;
    param_1 = param_1 + 6;
  } while (puVar2 != puVar3);
  return puVar3;
}

