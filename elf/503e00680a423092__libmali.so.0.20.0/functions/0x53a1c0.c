// 功能：功能未能确认；可见将 0 写入 param_7 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0053a1c0
// address: 0x53a1c0
// body: available
// range: 0x53a1c0-0x53a253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053a1c0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7)

{
  *(undefined1 *)(param_7 + 0x10) = 0;
  *(undefined1 *)((long)param_7 + 0x41) = 0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  param_7[3] = 0.0;
  param_7[4] = 0.0;
  param_7[6] = 0.0;
  param_7[7] = 0.0;
  param_7[0xb] = -1.0;
  param_7[0xc] = 0.0;
  param_7[0xd] = 0.0;
  param_7[0xf] = 0.0;
  *param_7 = (param_5 + param_5) / (param_2 - param_1);
  param_7[10] = -(param_6 + param_5) / (param_6 - param_5);
  param_7[0xe] = -(param_5 * (param_6 + param_6)) / (param_6 - param_5);
  param_7[5] = (param_5 + param_5) / (param_4 - param_3);
  param_7[8] = (param_2 + param_1) / (param_2 - param_1);
  param_7[9] = (param_4 + param_3) / (param_4 - param_3);
  return;
}

