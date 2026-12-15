// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_003338e0
// address: 0x3338e0
// body: available
// range: 0x3338e0-0x3339bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003338e0(void *param_1,undefined8 param_2)

{
  memset(param_1,0,0x1f8);
  *(undefined4 *)((long)param_1 + 0x10) = 0;
  FUN_0034d1a0(param_1,0);
  *(undefined4 *)((long)param_1 + 0x10) = 1;
  *(undefined8 *)((long)param_1 + 0x70) = 0;
  *(undefined8 *)((long)param_1 + 0x78) = 0;
  *(undefined4 *)((long)param_1 + 0x80) = 1;
  *(undefined8 *)((long)param_1 + 0x88) = 0;
  *(undefined8 *)((long)param_1 + 0x90) = 0;
  *(undefined4 *)((long)param_1 + 0xa0) = 0;
  *(undefined8 *)((long)param_1 + 0x98) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  memset((void *)((long)param_1 + 200),0,((ulong)*(uint *)((long)param_1 + 0xe8) + 0x1f >> 5) << 2);
  *(undefined1 *)((long)param_1 + 499) = 0;
  FUN_0034d1a0(param_1,2);
  *(undefined1 *)((long)param_1 + 0x1f1) = 0;
  *(undefined8 *)((long)param_1 + 0x1e8) = 0;
  *(undefined1 *)((long)param_1 + 0x1f2) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *(undefined1 *)((long)param_1 + 0x1f0) = 0;
  *(undefined8 *)((long)param_1 + 0x110) = 0;
  *(undefined4 *)((long)param_1 + 0x1e0) = 0;
  *(undefined4 *)((long)param_1 + 0x1e4) = 0;
  *(undefined8 *)((long)param_1 + 0x118) = 0;
  *(undefined8 *)((long)param_1 + 0x38) = 0;
  *(undefined8 *)((long)param_1 + 0x40) = 0;
  *(undefined4 *)((long)param_1 + 0x48) = 1;
  *(undefined8 *)((long)param_1 + 0x50) = 0;
  *(undefined8 *)((long)param_1 + 0x58) = 0;
  *(undefined4 *)((long)param_1 + 0x68) = 0;
  *(undefined8 *)((long)param_1 + 0x60) = 0;
  *(undefined4 *)((long)param_1 + 0xc0) = 0;
  *(undefined8 *)((long)param_1 + 0xb8) = param_2;
  return;
}

