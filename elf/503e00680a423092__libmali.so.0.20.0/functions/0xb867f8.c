// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b867f8
// address: 0xb867f8
// body: available
// range: 0xb867f8-0xb868eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b867f8(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 uVar11;
  
  uVar6 = *param_1;
  uVar5 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = param_1[2];
  param_1[2] = 0;
  uVar11 = param_1[3];
  *param_1 = *param_2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)((long)param_1 + 0x24);
  uVar4 = *(undefined4 *)(param_1 + 5);
  *param_2 = 0;
  uVar8 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar8;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  param_2[2] = uVar7;
  pvVar10 = (void *)*param_2;
  pvVar9 = (void *)param_2[1];
  *param_2 = uVar6;
  param_2[1] = uVar5;
  for (pvVar1 = pvVar10; pvVar1 != pvVar9; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
    free(*(void **)((long)pvVar1 + 0x58));
    free(*(void **)((long)pvVar1 + 0x38));
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  param_2[3] = uVar11;
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)((long)param_2 + 0x24) = uVar3;
  *(undefined4 *)(param_2 + 5) = uVar4;
  return;
}

