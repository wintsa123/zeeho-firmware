// 功能：功能未能确认；函数体调用了 FUN_00dd09f0。
// rea decompile_all
// name: FUN_00dd0cb0
// address: 0xdd0cb0
// body: available
// range: 0xdd0cb0-0xdd0dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dd0cb0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  
  local_1d8 = *param_2;
  local_1d0 = param_2[1];
  local_1c8 = param_2[2];
  local_1c0 = param_2[3];
  local_1b8 = param_2[4];
  local_1b0 = param_2[5];
  local_1a8 = param_2[6];
  local_1a0 = param_2[7];
  local_198 = param_3;
  FUN_00dd09f0(&local_1e0);
  local_188 = param_2[4];
  local_180 = param_2[5];
  local_178 = param_2[6];
  local_170 = param_2[7];
  local_168 = local_188;
  local_160 = local_180;
  local_158 = local_178;
  local_150 = local_170;
  local_148 = param_3;
  FUN_00dd09f0(&local_190);
  *param_1 = local_1e0;
  param_1[1] = local_1d8;
  param_1[2] = local_1d0;
  param_1[3] = local_1c8;
  param_1[4] = local_1c0;
  param_1[5] = local_1b8;
  param_1[8] = local_1a0;
  param_1[9] = local_198;
  param_1[6] = local_1b0;
  param_1[7] = local_1a8;
  param_1[10] = local_190;
  param_1[0xb] = local_188;
  param_1[0x10] = local_160;
  param_1[0x11] = local_158;
  param_1[0xc] = local_180;
  param_1[0xd] = local_178;
  param_1[0xe] = local_170;
  param_1[0xf] = local_168;
  param_1[0x12] = local_150;
  param_1[0x13] = local_148;
  return param_1;
}

