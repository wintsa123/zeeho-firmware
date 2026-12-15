// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a01024
// address: 0xa01024
// body: available
// range: 0xa01024-0xa011ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa011fc to 0xf013f8 FUN_00f013f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01024(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  long *plVar6;
  void *pvVar7;
  
  *param_1 = &PTR_FUN_013a6390;
  pvVar7 = (void *)param_1[0x15];
  if (pvVar7 == (void *)0x0) goto LAB_00a010dc;
  if (*(void **)((long)pvVar7 + 0x80) != (void *)((long)pvVar7 + 0x90)) {
    free(*(void **)((long)pvVar7 + 0x80));
  }
  if (*(void **)((long)pvVar7 + 0x58) != (void *)((long)pvVar7 + 0x68)) {
    free(*(void **)((long)pvVar7 + 0x58));
  }
  if (*(uint *)((long)pvVar7 + 0x50) == 0) {
LAB_00a010c0:
    plVar6 = *(long **)((long)pvVar7 + 0x40);
  }
  else {
    plVar2 = *(long **)((long)pvVar7 + 0x40);
    plVar6 = plVar2 + (ulong)*(uint *)((long)pvVar7 + 0x50) * 7;
    if (plVar2 != plVar6) {
      do {
        if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
          free((void *)plVar2[4]);
          free((void *)plVar2[1]);
        }
        plVar2 = plVar2 + 7;
      } while (plVar6 != plVar2);
      goto LAB_00a010c0;
    }
  }
  operator_delete(plVar6);
  free(*(void **)((long)pvVar7 + 0x28));
  operator_delete(pvVar7);
LAB_00a010dc:
  if ((undefined8 *)param_1[0x45] != param_1 + 0x47) {
    free((undefined8 *)param_1[0x45]);
  }
  if ((undefined8 *)param_1[0x3b] != param_1 + 0x3d) {
    free((undefined8 *)param_1[0x3b]);
  }
  if ((undefined8 *)param_1[0x31] != param_1 + 0x33) {
    free((undefined8 *)param_1[0x31]);
  }
  if ((undefined8 *)param_1[0x27] != param_1 + 0x29) {
    free((undefined8 *)param_1[0x27]);
  }
  if ((undefined8 *)param_1[0x23] != param_1 + 0x25) {
    free((undefined8 *)param_1[0x23]);
  }
  puVar3 = (undefined8 *)param_1[0x18];
  puVar4 = puVar3 + *(uint *)(param_1 + 0x19);
  for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
    free((void *)*puVar3);
  }
  uVar1 = *(uint *)(param_1 + 0x1f);
  puVar3 = (undefined8 *)param_1[0x1e];
  puVar4 = puVar3;
  if (puVar3 != puVar3 + (ulong)uVar1 * 2) {
    do {
      puVar5 = puVar4 + 2;
      free((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar3 + (ulong)uVar1 * 2 != puVar5);
    puVar3 = (undefined8 *)param_1[0x1e];
  }
  if (puVar3 != param_1 + 0x20) {
    free(puVar3);
  }
  if ((undefined8 *)param_1[0x18] != param_1 + 0x1a) {
    free((undefined8 *)param_1[0x18]);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

