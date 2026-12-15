// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_00999540
// address: 0x999540
// body: available
// range: 0x999540-0x999ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9996fc to 0x999074 FUN_00999074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00999540(undefined8 param_1,int *param_2,undefined2 param_3)

{
  if (*param_2 != 0) {
    FUN_00999074(param_1,param_2,param_3);
  }
  if (param_2[4] != 0) {
    FUN_00999074(param_1,param_2 + 4,param_3);
  }
  if (param_2[8] != 0) {
    FUN_00999074(param_1,param_2 + 8,param_3);
  }
  if (param_2[0xc] != 0) {
    FUN_00999074(param_1,param_2 + 0xc,param_3);
  }
  if (param_2[0x10] != 0) {
    FUN_00999074(param_1,param_2 + 0x10,param_3);
  }
  if (param_2[0x14] != 0) {
    FUN_00999074(param_1,param_2 + 0x14,param_3);
  }
  if (param_2[0x18] != 0) {
    FUN_00999074(param_1,param_2 + 0x18,param_3);
  }
  if (param_2[0x1c] != 0) {
    FUN_00999074(param_1,param_2 + 0x1c,param_3);
  }
  if (param_2[0x20] != 0) {
    FUN_00999074(param_1,param_2 + 0x20,param_3);
  }
  if (param_2[0x24] != 0) {
    FUN_00999074(param_1,param_2 + 0x24,param_3);
  }
  if (param_2[0x28] != 0) {
    FUN_00999074(param_1,param_2 + 0x28,param_3);
  }
  if (param_2[0x2c] != 0) {
    FUN_00999074(param_1,param_2 + 0x2c,param_3);
  }
  if (param_2[0x30] != 0) {
    FUN_00999074(param_1,param_2 + 0x30,param_3);
  }
  if (param_2[0x34] != 0) {
    FUN_00999074(param_1,param_2 + 0x34,param_3);
  }
  if (param_2[0x38] != 0) {
    FUN_00999074(param_1,param_2 + 0x38,param_3);
  }
  if (param_2[0x3c] != 0) {
    FUN_00999074(param_1,param_2 + 0x3c,param_3);
  }
  if (param_2[0x40] != 0) {
    FUN_00999074(param_1,param_2 + 0x40,param_3);
  }
  if (param_2[0x44] != 0) {
    FUN_00999074(param_1,param_2 + 0x44,param_3);
  }
  if (param_2[0x48] != 0) {
    FUN_00999074(param_1,param_2 + 0x48,param_3);
  }
  if (param_2[0x4c] != 0) {
    FUN_00999074(param_1,param_2 + 0x4c,param_3);
  }
  if (param_2[0x50] != 0) {
    FUN_00999074(param_1,param_2 + 0x50,param_3);
  }
  if (param_2[0x54] != 0) {
    FUN_00999074(param_1,param_2 + 0x54,param_3);
  }
  if (param_2[0x58] != 0) {
    FUN_00999074(param_1,param_2 + 0x58,param_3);
  }
  if (param_2[0x5c] != 0) {
    FUN_00999074(param_1,param_2 + 0x5c,param_3);
  }
  if (param_2[0x60] != 0) {
    FUN_00999074(param_1,param_2 + 0x60,param_3);
  }
  if (param_2[100] != 0) {
    FUN_00999074(param_1,param_2 + 100,param_3);
  }
  if (param_2[0x68] != 0) {
    FUN_00999074(param_1,param_2 + 0x68,param_3);
  }
  if (param_2[0x6c] != 0) {
    FUN_00999074(param_1,param_2 + 0x6c,param_3);
  }
  if (param_2[0x70] != 0) {
    FUN_00999074(param_1,param_2 + 0x70,param_3);
  }
  if (param_2[0x74] != 0) {
    FUN_00999074(param_1,param_2 + 0x74,param_3);
  }
  if (param_2[0x78] != 0) {
    FUN_00999074(param_1,param_2 + 0x78,param_3);
  }
  if (param_2[0x7c] != 0) {
    FUN_00999074(param_1,param_2 + 0x7c,param_3);
  }
  if (param_2[0x80] != 0) {
    FUN_00999074(param_1,param_2 + 0x80,param_3);
  }
  if (param_2[0x84] != 0) {
    FUN_00999074(param_1,param_2 + 0x84,param_3);
  }
  if (param_2[0x88] != 0) {
    FUN_00999074(param_1,param_2 + 0x88,param_3);
  }
  if (param_2[0x8c] != 0) {
    FUN_00999074(param_1,param_2 + 0x8c,param_3);
  }
  if (param_2[0x90] != 0) {
    FUN_00999074(param_1,param_2 + 0x90,param_3);
  }
  if (param_2[0x94] != 0) {
    FUN_00999074(param_1,param_2 + 0x94,param_3);
  }
  if (param_2[0x98] != 0) {
    FUN_00999074(param_1,param_2 + 0x98,param_3);
  }
  if (param_2[0x9c] != 0) {
    FUN_00999074(param_1,param_2 + 0x9c,param_3);
  }
  if (param_2[0xa0] != 0) {
    FUN_00999074(param_1,param_2 + 0xa0,param_3);
  }
  if (param_2[0xa4] != 0) {
    FUN_00999074(param_1,param_2 + 0xa4,param_3);
  }
  if (param_2[0xa8] != 0) {
    FUN_00999074(param_1,param_2 + 0xa8,param_3);
  }
  if (param_2[0xac] != 0) {
    FUN_00999074(param_1,param_2 + 0xac,param_3);
  }
  if (param_2[0xb0] != 0) {
    FUN_00999074(param_1,param_2 + 0xb0,param_3);
  }
  if (param_2[0xb4] != 0) {
    FUN_00999074(param_1,param_2 + 0xb4,param_3);
  }
  if (param_2[0xb8] != 0) {
    FUN_00999074(param_1,param_2 + 0xb8,param_3);
  }
  if (param_2[0xbc] != 0) {
    FUN_00999074(param_1,param_2 + 0xbc,param_3);
  }
  if (param_2[0xc0] == 0) {
    return;
  }
  FUN_00999074(param_1,param_2 + 0xc0,param_3);
  return;
}

