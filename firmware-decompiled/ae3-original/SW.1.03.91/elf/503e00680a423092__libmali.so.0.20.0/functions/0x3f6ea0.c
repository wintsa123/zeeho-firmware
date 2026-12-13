// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003f6ea0
// address: 0x3f6ea0
// body: available
// range: 0x3f6ea0-0x3f6f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f6ea0(undefined8 *param_1)

{
  ushort uVar1;
  
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) & 0x9f;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xc0;
  *(byte *)((long)param_1 + 0x42) = *(byte *)((long)param_1 + 0x42) & 0x99;
  *(byte *)((long)param_1 + 0x43) = *(byte *)((long)param_1 + 0x43) & 0x81;
  *(uint *)((long)param_1 + 0x3c) = *(uint *)((long)param_1 + 0x3c) & 0xf0007fff;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfc3f;
  uVar1 = *(ushort *)((long)param_1 + 0x42);
  *(ushort *)((long)param_1 + 0x42) = uVar1 & 0xfe7f;
  param_1[3] = 0xffff;
  *(ushort *)((long)param_1 + 0x3c) = *(ushort *)((long)param_1 + 0x3c) & 0x8000;
  param_1[4] = 0xffff;
  *(byte *)((long)param_1 + 0x44) = *(byte *)((long)param_1 + 0x44) & 0xfd;
  *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) & 0xf;
  *(undefined4 *)(param_1 + 5) = 0xffff;
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) & 0xe3;
  *(byte *)((long)param_1 + 0x42) = (byte)uVar1 & 0x67;
  *(undefined4 *)(param_1 + 6) = 0xffff;
  *(undefined4 *)((long)param_1 + 0x34) = 0xffff;
  *(undefined4 *)(param_1 + 7) = 0;
  return;
}

