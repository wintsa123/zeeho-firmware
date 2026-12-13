// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00af0988
// address: 0xaf0988
// body: available
// range: 0xaf0988-0xaf0acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf0acc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af0988(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  
  plVar5 = param_1 + 0x1b;
  *param_1 = &PTR_FUN_013a8970;
  param_1[0x1b] = plVar5;
  param_1[0x1c] = plVar5;
  if ((undefined8 *)param_1[0x33] != param_1 + 0x35) {
    free((undefined8 *)param_1[0x33]);
  }
  if ((undefined8 *)param_1[0x21] != param_1 + 0x23) {
    free((undefined8 *)param_1[0x21]);
  }
  operator_delete((void *)param_1[0x1e]);
  plVar2 = (long *)param_1[0x1c];
  while (plVar5 != plVar2) {
    plVar3 = (long *)plVar2[1];
    lVar4 = *plVar2;
    *plVar3 = lVar4;
    *(long **)(lVar4 + 8) = plVar3;
    *plVar2 = 0;
    plVar2[1] = 0;
    plVar2 = plVar3;
  }
  puVar6 = (undefined8 *)param_1[0x10];
  puVar7 = puVar6 + *(uint *)(param_1 + 0x11);
  for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
    free((void *)*puVar6);
  }
  uVar1 = *(uint *)(param_1 + 0x17);
  puVar6 = (undefined8 *)param_1[0x16];
  puVar7 = puVar6;
  if (puVar6 != puVar6 + (ulong)uVar1 * 2) {
    do {
      puVar8 = puVar7 + 2;
      free((void *)*puVar7);
      puVar7 = puVar8;
    } while (puVar6 + (ulong)uVar1 * 2 != puVar8);
    puVar6 = (undefined8 *)param_1[0x16];
  }
  if (puVar6 != param_1 + 0x18) {
    free(puVar6);
  }
  if ((undefined8 *)param_1[0x10] != param_1 + 0x12) {
    free((undefined8 *)param_1[0x10]);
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

