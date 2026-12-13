// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007adef4
// address: 0x7adef4
// body: available
// range: 0x7adef4-0x7ae02f inclusive
// range: 0x7ae034-0x7ae03b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7ae020 to 0xae14c4 FUN_00ae14c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007adef4(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  
  *param_1 = &PTR_FUN_013a4190;
  if ((long *)param_1[0x5e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x5e] + 8))();
  }
  if ((long *)param_1[0x5a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x5a] + 0x10))();
  }
  operator_delete((void *)param_1[0x77]);
  free((void *)param_1[0x74]);
  if ((void *)param_1[0x71] != (void *)0x0) {
    operator_delete((void *)param_1[0x71]);
  }
  if ((void *)param_1[0x6e] != (void *)0x0) {
    operator_delete((void *)param_1[0x6e]);
  }
  if (*(uint *)(param_1 + 0x6b) != 0) {
    plVar2 = (long *)param_1[0x69];
    plVar3 = plVar2 + (ulong)*(uint *)(param_1 + 0x6b) * 5;
    if (plVar2 == plVar3) goto LAB_007adfb8;
    do {
      if (((*plVar2 != -8) && (*plVar2 != -0x10)) && ((long *)plVar2[1] != plVar2 + 3)) {
        free((long *)plVar2[1]);
      }
      plVar2 = plVar2 + 5;
    } while (plVar3 != plVar2);
  }
  plVar3 = (long *)param_1[0x69];
LAB_007adfb8:
  operator_delete(plVar3);
  if ((undefined8 *)param_1[99] != param_1 + 0x65) {
    free((undefined8 *)param_1[99]);
  }
  if ((void *)param_1[0x62] == (void *)0x0) {
    pvVar1 = (void *)param_1[0x61];
  }
  else {
    operator_delete__((void *)param_1[0x62]);
    pvVar1 = (void *)param_1[0x61];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((void *)param_1[0x5b] != (void *)0x0) {
    operator_delete((void *)param_1[0x5b]);
  }
  *param_1 = &DAT_013a42c0;
  if ((void *)param_1[0x56] != (void *)0x0) {
    operator_delete((void *)param_1[0x56]);
  }
  FUN_00ae14c4(param_1);
  return;
}

