// 功能：功能未能确认；可见将 0xbf000000bf000 写入 param_1 偏移 0x7af0 处的操作。
// rea decompile_all
// name: FUN_002e4f40
// address: 0x2e4f40
// body: available
// range: 0x2e4f40-0x2e4fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e4f40(long param_1)

{
  *(undefined8 *)(param_1 + 0x7af0) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7ae8) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7b00) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7af8) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7b10) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7b08) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7b20) = 0xbf000000bf000;
  *(undefined8 *)(param_1 + 0x7b18) = 0xbf000000bf000;
  *(undefined4 *)(param_1 + 0xa63c) = 3;
  *(undefined4 *)(param_1 + 0x79f4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a04) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a24) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a54) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a64) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7a94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7aa4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7ab4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7ac4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7ad4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7ae4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa640) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xa644) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xa648) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xa64c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa650) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa654) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa658) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa65c) = 0x3f800000;
  return;
}

