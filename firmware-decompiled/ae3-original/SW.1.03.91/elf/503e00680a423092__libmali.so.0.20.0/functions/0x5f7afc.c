// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_005f7afc
// address: 0x5f7afc
// body: available
// range: 0x5f7afc-0x5f7ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f7afc(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[2] = &DAT_013df5b8;
  param_1[4] = 0;
  *param_1 = &DAT_013a6e40;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = puVar1;
  *puVar1 = 0;
  param_1[8] = 0;
  param_1[6] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[8] = puVar1;
  *puVar1 = 0;
  param_1[0xb] = 0;
  param_1[9] = 1;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0xb] = puVar1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0xc] = 1;
  *param_1 = &PTR_FUN_0139e1c0;
  param_1[0xe] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  param_1[0x38] = param_1 + 0x3a;
  param_1[0x11] = param_1 + 0x13;
  param_1[0x31] = param_1 + 0x33;
  *(undefined4 *)((long)param_1 + 0x94) = 10;
  *(undefined4 *)((long)param_1 + 0x194) = 10;
  *(undefined4 *)((long)param_1 + 0x1cc) = 10;
  param_1[0x42] = param_1 + 0x40;
  param_1[0x43] = param_1 + 0x40;
  param_1[0x4b] = param_1 + 0x4d;
  param_1[0x48] = param_1 + 0x46;
  param_1[0x49] = param_1 + 0x46;
  *(undefined4 *)((long)param_1 + 0x264) = 10;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

