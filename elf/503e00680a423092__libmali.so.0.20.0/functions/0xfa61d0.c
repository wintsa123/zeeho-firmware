// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fa61d0
// address: 0xfa61d0
// body: available
// range: 0xfa61d0-0xfa62af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fa61d0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  if (param_1[4] != param_2[4]) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 2);
  piVar3 = *(int **)(param_2 + 2);
  piVar1 = piVar2 + (uint)param_1[4];
  if (piVar2 == piVar1) {
LAB_00fa6244:
    if (param_1[10] != param_2[10]) {
      return 0;
    }
    piVar2 = *(int **)(param_1 + 8);
    piVar3 = *(int **)(param_2 + 8);
    piVar1 = piVar2 + (uint)param_1[10];
    if (piVar2 == piVar1) {
      return 1;
    }
    if (*piVar2 != *piVar3) {
      return 0;
    }
    do {
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
      if (piVar1 == piVar2) {
        return 1;
      }
    } while (*piVar2 == *piVar3);
  }
  else {
    if (*piVar2 != *piVar3) {
      return 0;
    }
    do {
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
      if (piVar1 == piVar2) goto LAB_00fa6244;
    } while (*piVar2 == *piVar3);
  }
  return 0;
}

