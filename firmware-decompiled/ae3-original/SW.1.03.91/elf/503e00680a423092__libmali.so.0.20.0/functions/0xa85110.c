// 功能：功能未能确认；通过 *plVar1 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a85110
// address: 0xa85110
// body: available
// range: 0xa85110-0xa85277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa85274 to 0xae14c4 FUN_00ae14c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a85110(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)param_1[0x118];
  plVar3 = (long *)param_1[0x119];
  *param_1 = &PTR_FUN_013a7800;
  if (plVar2 != plVar3) {
    do {
      plVar1 = (long *)*plVar2;
      plVar2 = plVar2 + 1;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
      }
    } while (plVar3 != plVar2);
    plVar3 = (long *)param_1[0x118];
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
  free((void *)param_1[0x115]);
  if ((void *)param_1[0x112] != (void *)0x0) {
    operator_delete((void *)param_1[0x112]);
  }
  if ((void *)param_1[0x10f] != (void *)0x0) {
    operator_delete((void *)param_1[0x10f]);
  }
  if ((long *)param_1[0x10c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x10c] + 0x10))();
  }
  *param_1 = &DAT_013a8800;
  free((void *)param_1[0x108]);
  if ((undefined8 *)param_1[0x104] != param_1 + 0x106) {
    free((undefined8 *)param_1[0x104]);
  }
  if ((void *)param_1[0xff] != (void *)0x0) {
    operator_delete((void *)param_1[0xff]);
  }
  free((void *)param_1[0xf9]);
  if ((undefined8 *)param_1[0xd7] != param_1 + 0xd9) {
    free((undefined8 *)param_1[0xd7]);
  }
  free((void *)param_1[0xd4]);
  if ((undefined8 *)param_1[0xba] != param_1 + 0xbc) {
    free((undefined8 *)param_1[0xba]);
  }
  free((void *)param_1[0xb7]);
  if ((undefined8 *)param_1[0x9d] != param_1 + 0x9f) {
    free((undefined8 *)param_1[0x9d]);
  }
  free((void *)param_1[0x9a]);
  if ((undefined8 *)param_1[0x80] != param_1 + 0x82) {
    free((undefined8 *)param_1[0x80]);
  }
  operator_delete((void *)param_1[0x7d]);
  if ((undefined8 *)param_1[0x6d] != param_1 + 0x6f) {
    free((undefined8 *)param_1[0x6d]);
  }
  FUN_00ae14c4(param_1);
  return;
}

