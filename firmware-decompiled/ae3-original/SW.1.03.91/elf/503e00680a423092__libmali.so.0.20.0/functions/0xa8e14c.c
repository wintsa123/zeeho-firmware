// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a8e14c
// address: 0xa8e14c
// body: available
// range: 0xa8e14c-0xa8e23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8e23c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8e14c(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_013a7d10;
  if (*(uint *)(param_1 + 0x18) != 0) {
    piVar2 = (int *)param_1[0x16];
    piVar3 = piVar2 + (ulong)*(uint *)(param_1 + 0x18) * 4;
    if (piVar2 == piVar3) goto LAB_00a8e1d4;
    do {
      if (1 < *piVar2 + 2U) {
        puVar1 = (undefined8 *)(*(ulong *)(piVar2 + 2) & 0xfffffffffffffff8);
        if ((((uint)*(ulong *)(piVar2 + 2) >> 2 & 1) != 0) && (puVar1 != (undefined8 *)0x0)) {
          if ((undefined8 *)*puVar1 != puVar1 + 2) {
            free((undefined8 *)*puVar1);
          }
          operator_delete(puVar1);
        }
      }
      piVar2 = piVar2 + 4;
    } while (piVar3 != piVar2);
  }
  piVar3 = (int *)param_1[0x16];
LAB_00a8e1d4:
  operator_delete(piVar3);
  free((void *)param_1[0x13]);
  free((void *)param_1[0xf]);
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

