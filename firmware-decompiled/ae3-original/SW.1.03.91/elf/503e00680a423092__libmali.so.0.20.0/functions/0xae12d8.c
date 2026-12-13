// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_00ae12d8
// address: 0xae12d8
// body: available
// range: 0xae12d8-0xae14c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae12d8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  
  *param_1 = &DAT_013a87a0;
  uVar1 = 0;
  param_1[1] = *(undefined8 *)(param_2 + 8);
  pcVar2 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar2 != (code *)&LAB_005bb2fc) {
    uVar1 = (*pcVar2)(*(long **)(param_2 + 0x10));
  }
  param_1[2] = uVar1;
  uVar1 = 0;
  pcVar2 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar2 != (code *)&LAB_005bb30c) {
    uVar1 = (*pcVar2)(*(long **)(param_2 + 0x10));
  }
  param_1[3] = uVar1;
  param_1[4] = param_2;
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = param_1 + 0xf;
  param_1[0x17] = param_1 + 0x19;
  *(undefined4 *)((long)param_1 + 0x74) = 4;
  *(undefined4 *)((long)param_1 + 0xc4) = 4;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 2;
  *(undefined4 *)((long)param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)((long)param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)((long)param_1 + 0x13c) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((long)param_1 + 0x142) = 0;
  *(undefined1 *)((long)param_1 + 0x144) = 0;
  *(undefined1 *)((long)param_1 + 0x145) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)((long)param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(byte *)((long)param_1 + 0x14c) = *(byte *)((long)param_1 + 0x14c) & 0xfc;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = param_1 + 0x34;
  *(undefined4 *)((long)param_1 + 0x19c) = 4;
  param_1[0x3c] = param_1 + 0x3e;
  *(undefined4 *)((long)param_1 + 0x1ec) = 4;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x49) = 0xffffffff;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)((long)param_1 + 0x244) = 2;
  *(undefined4 *)((long)param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)((long)param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((long)param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)((long)param_1 + 0x264) = 0;
  *(undefined2 *)(param_1 + 0x4d) = 0;
  *(undefined2 *)((long)param_1 + 0x26a) = 0;
  *(undefined1 *)((long)param_1 + 0x26c) = 0;
  *(undefined1 *)((long)param_1 + 0x26d) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *(undefined4 *)((long)param_1 + 0x27c) = 0;
  *(byte *)((long)param_1 + 0x274) = *(byte *)((long)param_1 + 0x274) & 0xfc;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)((long)param_1 + 0x284) = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  return;
}

