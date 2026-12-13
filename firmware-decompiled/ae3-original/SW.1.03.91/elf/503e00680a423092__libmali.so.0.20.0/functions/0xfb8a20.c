// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00fb8a20
// address: 0xfb8a20
// body: available
// range: 0xfb8a20-0xfb8aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb8a20(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_01395f50;
  param_1[0x11] = param_1 + 0x13;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = param_3;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = param_1 + 0xb;
  param_1[0xe] = param_1 + 0xb;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 4;
  param_1[0x1b] = param_1 + 0x1d;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 4;
  *(undefined4 *)(param_1 + 0x147) = 0;
  param_1[0x145] = 0;
  *(undefined4 *)(param_1 + 0x146) = 0;
  *(undefined4 *)((long)param_1 + 0xa34) = 0;
  *(undefined4 *)(param_1 + 0x14a) = 0;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  *(undefined4 *)((long)param_1 + 0xa4c) = 0;
  *(undefined4 *)(param_1 + 0x14d) = 0;
  param_1[0x14b] = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)((long)param_1 + 0xa64) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  param_1[0x14e] = 0;
  *(undefined4 *)(param_1 + 0x14f) = 0;
  *(undefined4 *)((long)param_1 + 0xa7c) = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x151] = 0;
  *(undefined4 *)(param_1 + 0x152) = 0;
  *(undefined4 *)((long)param_1 + 0xa94) = 0;
  *(undefined4 *)(param_1 + 0x156) = 0;
  param_1[0x154] = 0;
  *(undefined4 *)(param_1 + 0x155) = 0;
  *(undefined4 *)((long)param_1 + 0xaac) = 0;
  *(undefined4 *)(param_1 + 0x159) = 0;
  param_1[0x157] = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)((long)param_1 + 0xac4) = 0;
  return;
}

