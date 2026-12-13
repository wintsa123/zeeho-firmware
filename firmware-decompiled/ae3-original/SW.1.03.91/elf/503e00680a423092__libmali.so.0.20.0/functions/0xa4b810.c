// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00a4b810
// address: 0xa4b810
// body: available
// range: 0xa4b810-0xa4b933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa4b930 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4b810(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  *param_1 = &PTR_FUN_013a6d50;
  puVar4 = (undefined8 *)param_1[0x94];
  if (puVar4 == (undefined8 *)0x0) goto LAB_00a4b8b8;
  if (*(uint *)(puVar4 + 5) == 0) {
LAB_00a4b890:
    plVar2 = (long *)puVar4[3];
  }
  else {
    plVar1 = (long *)puVar4[3];
    plVar2 = plVar1 + (ulong)*(uint *)(puVar4 + 5) * 2;
    if (plVar1 != plVar2) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) &&
           (pvVar3 = (void *)plVar1[1], pvVar3 != (void *)0x0)) {
          if (*(void **)((long)pvVar3 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar3 + 0x18));
          }
          operator_delete(pvVar3);
        }
        plVar1 = plVar1 + 2;
      } while (plVar2 != plVar1);
      goto LAB_00a4b890;
    }
  }
  operator_delete(plVar2);
  if ((undefined8 *)*puVar4 != puVar4 + 2) {
    free((undefined8 *)*puVar4);
  }
  operator_delete(puVar4);
LAB_00a4b8b8:
  if ((void *)param_1[0x70] != (void *)param_1[0x71]) {
    free((void *)param_1[0x71]);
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

