// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00a365a4
// address: 0xa365a4
// body: available
// range: 0xa365a4-0xa36743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa36740 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a365a4(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  
  *param_1 = &PTR_FUN_013a69f0;
  operator_delete((void *)param_1[0x5f]);
  FUN_00a35a3c(param_1 + 0x52);
  puVar2 = (undefined8 *)param_1[0x54];
  puVar3 = puVar2 + *(uint *)(param_1 + 0x55);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    free((void *)*puVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x5b);
  puVar2 = (undefined8 *)param_1[0x5a];
  puVar3 = puVar2;
  if (puVar2 != puVar2 + (ulong)uVar1 * 2) {
    do {
      puVar4 = puVar3 + 2;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar2 + (ulong)uVar1 * 2 != puVar4);
    puVar2 = (undefined8 *)param_1[0x5a];
  }
  if (puVar2 != param_1 + 0x5c) {
    free(puVar2);
  }
  if ((undefined8 *)param_1[0x54] != param_1 + 0x56) {
    free((undefined8 *)param_1[0x54]);
  }
  if (*(uint *)(param_1 + 0x51) != 0) {
    piVar5 = (int *)param_1[0x4f];
    piVar7 = piVar5 + (ulong)*(uint *)(param_1 + 0x51) * 8;
    if (piVar5 == piVar7) goto LAB_00a36690;
    do {
      if ((1 < *piVar5 + 2U) && (*(void **)(piVar5 + 2) != (void *)0x0)) {
        operator_delete(*(void **)(piVar5 + 2));
      }
      piVar5 = piVar5 + 8;
    } while (piVar7 != piVar5);
  }
  piVar7 = (int *)param_1[0x4f];
LAB_00a36690:
  operator_delete(piVar7);
  if ((undefined8 *)param_1[0x45] != param_1 + 0x47) {
    free((undefined8 *)param_1[0x45]);
  }
  pvVar6 = (void *)param_1[0x37];
  if (pvVar6 != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar6 + 8));
    operator_delete(pvVar6);
  }
  operator_delete((void *)param_1[0x32]);
  if ((undefined8 *)param_1[0x20] != param_1 + 0x22) {
    free((undefined8 *)param_1[0x20]);
  }
  if ((undefined8 *)param_1[0xe] != param_1 + 0x10) {
    free((undefined8 *)param_1[0xe]);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

