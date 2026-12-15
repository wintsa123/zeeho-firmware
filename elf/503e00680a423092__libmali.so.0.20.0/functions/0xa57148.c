// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_00a57148
// address: 0xa57148
// body: available
// range: 0xa57148-0xa572f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa572e0 to 0xa569f4 FUN_00a569f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a57148(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,long param_6)

{
  undefined8 *puVar1;
  
  param_1[1] = param_3;
  param_1[0x11] = param_1 + 0x13;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[3] = param_6 + 0x30;
  param_1[4] = param_6;
  *(undefined4 *)((long)param_1 + 0x94) = 4;
  param_1[0x1d] = param_1 + 0x1f;
  param_1[0x17] = param_1 + 0x19;
  *(undefined4 *)((long)param_1 + 0xf4) = 8;
  param_1[0x28] = param_1 + 0x28;
  param_1[0x29] = param_1 + 0x28;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 1;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((long)param_1 + 0x159) = 0;
  *(undefined1 *)((long)param_1 + 0x15a) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 8;
  puVar1 = malloc(8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0x2c] = puVar1;
  param_1[0x2f] = 0;
  param_1[0x2d] = 1;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined4 *)((long)param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined4 *)((long)param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)((long)param_1 + 0x1ec) = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((long)param_1 + 0x211) = 0;
  *(undefined1 *)((long)param_1 + 0x212) = 0;
  *(undefined1 *)((long)param_1 + 0x213) = 0;
  *(undefined1 *)((long)param_1 + 0x214) = 0;
  param_1[0x43] = 0;
  *puVar1 = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *(undefined4 *)((long)param_1 + 0x27c) = 4;
  *(undefined4 *)(param_1 + 0x2a) = param_5;
  FUN_00a569f4(param_1);
  return;
}

