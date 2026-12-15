// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00346540
// address: 0x346540
// body: available
// range: 0x346540-0x34664f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00346540(void *param_1,undefined8 param_2)

{
  memset(param_1,0,0x540);
  *(undefined2 *)((long)param_1 + 0x28) = 100;
  *(undefined2 *)((long)param_1 + 0x80) = 0xffff;
  *(undefined1 *)((long)param_1 + 0x82) = 1;
  *(long *)((long)param_1 + 0x70) = (long)param_1 + 0x78;
  *(undefined1 *)((long)param_1 + 0xc5) = 1;
  *(undefined1 *)((long)param_1 + 0xe5) = 2;
  *(undefined1 *)((long)param_1 + 0x105) = 3;
  *(undefined1 *)((long)param_1 + 0x125) = 4;
  *(undefined1 *)((long)param_1 + 0x145) = 5;
  *(undefined1 *)((long)param_1 + 0x165) = 6;
  *(undefined1 *)((long)param_1 + 0x185) = 7;
  *(undefined1 *)((long)param_1 + 0x1a5) = 8;
  *(undefined1 *)((long)param_1 + 0x1c5) = 9;
  *(undefined1 *)((long)param_1 + 0x1e5) = 10;
  *(undefined1 *)((long)param_1 + 0x205) = 0xb;
  *(undefined1 *)((long)param_1 + 0x225) = 0xc;
  *(undefined1 *)((long)param_1 + 0x245) = 0xd;
  *(undefined1 *)((long)param_1 + 0x265) = 0xe;
  *(undefined1 *)((long)param_1 + 0x285) = 0xf;
  *(undefined2 *)((long)param_1 + 0x298) = 0xffff;
  *(undefined1 *)((long)param_1 + 0x29a) = 1;
  *(long *)((long)param_1 + 0x288) = (long)param_1 + 0x290;
  *(undefined1 *)((long)param_1 + 0x2dd) = 1;
  *(undefined1 *)((long)param_1 + 0x2fd) = 2;
  *(undefined1 *)((long)param_1 + 0x31d) = 3;
  *(undefined1 *)((long)param_1 + 0x33d) = 4;
  *(undefined1 *)((long)param_1 + 0x35d) = 5;
  *(undefined1 *)((long)param_1 + 0x37d) = 6;
  *(undefined1 *)((long)param_1 + 0x39d) = 7;
  *(undefined1 *)((long)param_1 + 0x3bd) = 8;
  *(undefined1 *)((long)param_1 + 0x3dd) = 9;
  *(undefined1 *)((long)param_1 + 0x3fd) = 10;
  *(undefined8 *)((long)param_1 + 0x4b0) = param_2;
  *(undefined1 *)((long)param_1 + 0x41d) = 0xb;
  *(undefined1 *)((long)param_1 + 0x43d) = 0xc;
  *(undefined1 *)((long)param_1 + 0x45d) = 0xd;
  *(undefined1 *)((long)param_1 + 0x47d) = 0xe;
  *(undefined1 *)((long)param_1 + 0x49d) = 0xf;
  return 0;
}

