// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00a12370
// address: 0xa12370
// body: available
// range: 0xa12370-0xa124b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa124b4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a12370(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  long lVar7;
  
  *param_1 = &PTR_FUN_013a6450;
  free((void *)param_1[0x24]);
  lVar7 = param_1[0x22];
  if (lVar7 != 0) {
    lVar2 = lVar7 + *(long *)(lVar7 + -8) * 0xb0;
    while (lVar3 = lVar2, lVar7 != lVar2) {
      while( true ) {
        lVar2 = lVar3 + -0xb0;
        if (*(void **)(lVar3 + -0x40) != (void *)(lVar3 + -0x30)) {
          free(*(void **)(lVar3 + -0x40));
        }
        if (*(void **)(lVar3 + -0x90) == (void *)(lVar3 + -0x80)) break;
        free(*(void **)(lVar3 + -0x90));
        lVar3 = lVar2;
        if (lVar7 == lVar2) goto LAB_00a123e0;
      }
    }
LAB_00a123e0:
    operator_delete__((void *)(lVar7 + -8));
  }
  FUN_00b66338(param_1 + 0x20);
  puVar4 = (undefined8 *)param_1[0x15];
  param_1[0x12] = 0;
  puVar5 = puVar4 + *(uint *)(param_1 + 0x16);
  for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
    free((void *)*puVar4);
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  puVar4 = (undefined8 *)param_1[0x1b];
  puVar5 = puVar4;
  if (puVar4 != puVar4 + (ulong)uVar1 * 2) {
    do {
      puVar6 = puVar5 + 2;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar4 + (ulong)uVar1 * 2 != puVar6);
    puVar4 = (undefined8 *)param_1[0x1b];
  }
  if (puVar4 != param_1 + 0x1d) {
    free(puVar4);
  }
  if ((undefined8 *)param_1[0x15] != param_1 + 0x17) {
    free((undefined8 *)param_1[0x15]);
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

