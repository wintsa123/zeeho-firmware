// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 0x13ab8 处的操作。
// rea decompile_all
// name: FUN_002ba700
// address: 0x2ba700
// body: available
// range: 0x2ba700-0x2ba767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba73c to 0x2f91a0 FUN_002f91a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ba764 to 0x2f91a0 FUN_002f91a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba700(float param_1,float param_2,long param_3)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  else if (1.0 < param_1) {
    param_1 = 1.0;
  }
  if (param_2 <= 0.0) {
    *(float *)(param_3 + 0x13ab8) = param_1;
    *(undefined4 *)(param_3 + 0x13abc) = 0;
    *(float *)(param_3 + 0x13ac0) = 0.0 - param_1;
    FUN_002f91a0();
    return;
  }
  *(float *)(param_3 + 0x13ab8) = param_1;
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  *(float *)(param_3 + 0x13abc) = param_2;
  *(float *)(param_3 + 0x13ac0) = param_2 - param_1;
  FUN_002f91a0();
  return;
}

