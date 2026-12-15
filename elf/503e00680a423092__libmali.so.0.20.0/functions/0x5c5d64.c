// 功能：功能未能确认；函数体调用了 FUN_00b3174c、FUN_00b35a88。
// rea decompile_all
// name: FUN_005c5d64
// address: 0x5c5d64
// body: available
// range: 0x5c5d64-0x5c5edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c5d64(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  
  FUN_00b3174c();
  *param_1 = &PTR_LAB_0139d6c0;
  FUN_00b35a88(param_1,PTR_DAT_013859e0,0,0);
  FUN_00b35a88(param_1,PTR_DAT_01385bf0,0,0);
  FUN_00b35a88(param_1,PTR_DAT_013855a0,0,0);
  FUN_00b35a88(param_1,PTR_DAT_013851a8,0,0);
  FUN_00b35a88(param_1,PTR_DAT_013858d0,0,0);
  FUN_00b35a88(param_1,PTR_DAT_013861d8,0,0);
  FUN_00b35a88(param_1,PTR_DAT_013851a0,0,0);
  iVar1 = FUN_00babe50(param_2);
  if (iVar1 - 2U < 2) {
    FUN_00b35a88(param_1,PTR_DAT_01385608,PTR_DAT_01385608,0);
    FUN_00b35a88(param_1,PTR_DAT_01385180,PTR_DAT_01385180,0);
    FUN_00b35a88(param_1,PTR_DAT_01385830,PTR_DAT_01385830,0);
    FUN_00b35a88(param_1,PTR_DAT_01385840,PTR_DAT_01385840,0);
  }
  return;
}

