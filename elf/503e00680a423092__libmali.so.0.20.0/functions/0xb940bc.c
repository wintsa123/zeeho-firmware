// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00b940bc
// address: 0xb940bc
// body: available
// range: 0xb940bc-0xb94277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb94274 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b940bc(undefined8 *param_1)

{
  int *piVar1;
  long lVar3;
  long lVar2;
  int *piVar4;
  long lVar5;
  
  *param_1 = &PTR_FUN_013aa240;
  free((void *)param_1[0x78]);
  if ((undefined8 *)param_1[0x74] != param_1 + 0x76) {
    free((undefined8 *)param_1[0x74]);
  }
  if ((undefined8 *)param_1[0x52] != param_1 + 0x54) {
    free((undefined8 *)param_1[0x52]);
  }
  if ((undefined8 *)param_1[0x48] != param_1 + 0x4a) {
    free((undefined8 *)param_1[0x48]);
  }
  if ((void *)param_1[0x45] != (void *)0x0) {
    operator_delete((void *)param_1[0x45]);
  }
  if (*(uint *)(param_1 + 0x44) != 0) {
    piVar1 = (int *)param_1[0x42];
    piVar4 = piVar1 + (ulong)*(uint *)(param_1 + 0x44) * 10;
    if (piVar1 == piVar4) goto LAB_00b9417c;
    do {
      if ((1 < *piVar1 + 2U) && (*(int **)(piVar1 + 2) != piVar1 + 6)) {
        free(*(int **)(piVar1 + 2));
      }
      piVar1 = piVar1 + 10;
    } while (piVar4 != piVar1);
  }
  piVar4 = (int *)param_1[0x42];
LAB_00b9417c:
  operator_delete(piVar4);
  free((void *)param_1[0x40]);
  if ((undefined8 *)param_1[0x26] != param_1 + 0x28) {
    free((undefined8 *)param_1[0x26]);
  }
  if ((undefined8 *)param_1[0x23] != param_1 + 0x25) {
    free((undefined8 *)param_1[0x23]);
  }
  free((void *)param_1[0x1f]);
  if ((void *)param_1[0x1d] != (void *)0x0) {
    operator_delete__((void *)param_1[0x1d]);
  }
  free((void *)param_1[0x1a]);
  if ((undefined8 *)param_1[0x17] != param_1 + 0x19) {
    free((undefined8 *)param_1[0x17]);
  }
  lVar5 = param_1[0x12];
  if (lVar5 != 0) {
    lVar2 = lVar5 + *(long *)(lVar5 + -8) * 0x18;
    while (lVar3 = lVar2, lVar5 != lVar2) {
      while( true ) {
        lVar2 = lVar3 + -0x18;
        if (*(void **)(lVar3 + -8) == (void *)0x0) break;
        operator_delete__(*(void **)(lVar3 + -8));
        lVar3 = lVar2;
        if (lVar5 == lVar2) goto LAB_00b94220;
      }
    }
LAB_00b94220:
    operator_delete__((void *)(lVar5 + -8));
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

