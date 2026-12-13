// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_006cca14
// address: 0x6cca14
// body: available
// range: 0x6cca14-0x6ccb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cca14(undefined8 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x19) = 1;
  *(undefined4 *)((long)param_1 + 0x24) = 8;
  *(undefined1 *)((long)param_1 + 0xcc) = 1;
  *(undefined1 *)((long)param_1 + 0xcd) = 1;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *param_1 = &PTR_FUN_01362f80;
  *(undefined4 *)((long)param_1 + 0xf4) = 8;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_1 + 0x1f;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((long)param_1 + 0x19c) = 1;
  param_1[0x1a] = &PTR_LAB_01362f60;
  *(undefined1 *)((long)param_1 + 0x19d) = 1;
  param_1[0x37] = param_1 + 0x39;
  *(undefined4 *)((long)param_1 + 0x1c4) = 8;
  param_1[0x34] = &PTR_LAB_01362f60;
  param_1[0x30] = 0;
  uVar2 = 0x3bd;
  if (param_2 == '\0') {
    uVar2 = 0x3f3;
  }
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)((long)param_1 + 0x26c) = 1;
  *(undefined1 *)((long)param_1 + 0x26d) = 1;
  uVar1 = 0x1e4;
  if (param_2 == '\0') {
    uVar1 = 0x1f0;
  }
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)((long)param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x1b) = uVar2;
  *(undefined4 *)(param_1 + 0x35) = uVar1;
  return;
}

