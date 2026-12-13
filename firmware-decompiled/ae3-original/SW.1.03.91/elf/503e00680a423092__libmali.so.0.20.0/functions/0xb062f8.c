// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b062f8
// address: 0xb062f8
// body: available
// range: 0xb062f8-0xb06577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb06564 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b062f8(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  
  *param_1 = &PTR_FUN_013a8af0;
  free((void *)param_1[0xaf]);
  free((void *)param_1[0xac]);
  if ((undefined8 *)param_1[0xa2] != param_1 + 0xa4) {
    free((undefined8 *)param_1[0xa2]);
  }
  puVar2 = (undefined8 *)param_1[0x96];
  puVar3 = puVar2 + *(uint *)(param_1 + 0x97);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    free((void *)*puVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x9d);
  puVar2 = (undefined8 *)param_1[0x9c];
  puVar3 = puVar2;
  if (puVar2 != puVar2 + (ulong)uVar1 * 2) {
    do {
      puVar4 = puVar3 + 2;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar2 + (ulong)uVar1 * 2 != puVar4);
    puVar2 = (undefined8 *)param_1[0x9c];
  }
  if (puVar2 != param_1 + 0x9e) {
    free(puVar2);
  }
  if ((undefined8 *)param_1[0x96] != param_1 + 0x98) {
    free((undefined8 *)param_1[0x96]);
  }
  puVar2 = (undefined8 *)param_1[0x32];
  puVar3 = puVar2 + (ulong)*(uint *)(param_1 + 0x33) * 6;
  if (puVar2 != puVar2 + (ulong)*(uint *)(param_1 + 0x33) * 6) {
    do {
      puVar4 = puVar3 + -6;
      if ((undefined8 *)*puVar4 != puVar3 + -4) {
        free((undefined8 *)*puVar4);
      }
      puVar3 = puVar4;
    } while (puVar2 != puVar4);
    puVar2 = (undefined8 *)param_1[0x32];
  }
  if (puVar2 != param_1 + 0x34) {
    free(puVar2);
  }
  puVar2 = (undefined8 *)param_1[0x20];
  puVar3 = puVar2 + *(uint *)(param_1 + 0x21);
  if (puVar2 != puVar3) {
    do {
      puVar3 = puVar3 + -1;
      puVar4 = (undefined8 *)*puVar3;
      if (puVar4 != (undefined8 *)0x0) {
        FUN_009fb5fc(puVar4);
        pvVar7 = (void *)puVar4[0xc];
        if (pvVar7 != (void *)0x0) {
          FUN_009fb3a8(pvVar7,*(undefined8 *)((long)pvVar7 + 0x10));
          operator_delete(pvVar7);
        }
        if ((undefined8 *)puVar4[8] != puVar4 + 10) {
          free((undefined8 *)puVar4[8]);
        }
        if ((undefined8 *)*puVar4 != puVar4 + 2) {
          free((undefined8 *)*puVar4);
        }
        operator_delete(puVar4);
      }
    } while (puVar2 != puVar3);
    puVar2 = (undefined8 *)param_1[0x20];
  }
  if (puVar2 != param_1 + 0x22) {
    free(puVar2);
  }
  if ((undefined8 *)param_1[0x16] != param_1 + 0x18) {
    free((undefined8 *)param_1[0x16]);
  }
  operator_delete((void *)param_1[0x13]);
  if (*(uint *)(param_1 + 0x12) != 0) {
    plVar5 = (long *)param_1[0x10];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0x12) * 0xd;
    if (plVar5 == plVar6) goto LAB_00b0650c;
    do {
      if ((*plVar5 != -8) && (*plVar5 != -0x10)) {
        free((void *)plVar5[10]);
        free((void *)plVar5[7]);
        free((void *)plVar5[4]);
        free((void *)plVar5[1]);
      }
      plVar5 = plVar5 + 0xd;
    } while (plVar6 != plVar5);
  }
  plVar6 = (long *)param_1[0x10];
LAB_00b0650c:
  operator_delete(plVar6);
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

