// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00af3630
// address: 0xaf3630
// body: available
// range: 0xaf3630-0xaf374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf374c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af3630(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1[0x12];
  *param_1 = &PTR_FUN_013a8a30;
  if (lVar2 != 0) {
    lVar3 = lVar2 + *(long *)(lVar2 + -8) * 0x70;
    lVar1 = lVar3;
    if (lVar2 != lVar3) {
      do {
        lVar3 = lVar1 + -0x70;
        if (*(void **)(lVar1 + -0x58) != (void *)(lVar1 + -0x48)) {
          free(*(void **)(lVar1 + -0x58));
          lVar2 = param_1[0x12];
        }
        lVar1 = lVar3;
      } while (lVar2 != lVar3);
    }
    operator_delete__((void *)(lVar3 + -8));
  }
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  free((void *)param_1[0x31]);
  if ((undefined8 *)param_1[0x2b] != param_1 + 0x2d) {
    free((undefined8 *)param_1[0x2b]);
  }
  if ((undefined8 *)param_1[0x20] != param_1 + 0x22) {
    free((undefined8 *)param_1[0x20]);
  }
  if ((undefined8 *)param_1[0x1a] != param_1 + 0x1c) {
    free((undefined8 *)param_1[0x1a]);
  }
  if ((undefined8 *)param_1[0x14] != param_1 + 0x16) {
    free((undefined8 *)param_1[0x14]);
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

