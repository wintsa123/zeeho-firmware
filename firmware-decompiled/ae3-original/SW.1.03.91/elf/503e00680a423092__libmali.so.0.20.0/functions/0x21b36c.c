// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_0021b36c
// address: 0x21b36c
// body: available
// range: 0x21b36c-0x21b443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21b440 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021b36c(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if ((void *)param_1[0xe6] != (void *)param_1[0xe7]) {
    free((void *)param_1[0xe7]);
  }
  lVar6 = param_1[0x54];
  lVar5 = lVar6 + (ulong)*(uint *)(param_1 + 0x55) * 0x60;
  while( true ) {
    lVar4 = lVar5 + -0x60;
    pvVar3 = (void *)(lVar5 + -0x30);
    if (lVar6 == lVar5) break;
    puVar1 = (undefined8 *)(lVar5 + -0x40);
    lVar5 = lVar4;
    if ((void *)*puVar1 != pvVar3) {
      free((void *)*puVar1);
    }
  }
  if ((undefined8 *)param_1[0x54] != param_1 + 0x56) {
    free((undefined8 *)param_1[0x54]);
  }
  lVar6 = param_1[6];
  lVar5 = lVar6 + (ulong)*(uint *)(param_1 + 7) * 0x48;
  while (lVar4 = lVar5 + -0x48, lVar6 != lVar5) {
    puVar1 = (undefined8 *)(lVar5 + -0x30);
    puVar2 = (undefined8 *)(lVar5 + -0x38);
    lVar5 = lVar4;
    if ((void *)*puVar2 != (void *)*puVar1) {
      free((void *)*puVar1);
    }
  }
  if ((undefined8 *)param_1[6] != param_1 + 8) {
    free((undefined8 *)param_1[6]);
  }
  if (*(int *)(param_1 + 2) != 0) {
    FUN_00be22e8(param_1);
  }
  operator_delete((void *)*param_1);
  return;
}

