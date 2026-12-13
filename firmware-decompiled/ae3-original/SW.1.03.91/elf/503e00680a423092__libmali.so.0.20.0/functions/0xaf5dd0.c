// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_00af5dd0
// address: 0xaf5dd0
// body: available
// range: 0xaf5dd0-0xaf5fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af5dd0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  long *plVar3;
  
  uVar1 = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = *(undefined8 *)(*(long *)(param_5 + 0x88) + 0x28);
  param_1[5] = param_6;
  plVar3 = *(long **)(*(long *)(param_5 + 0x88) + 0x10);
  pcVar2 = *(code **)(*plVar3 + 0x28);
  if (pcVar2 != (code *)&LAB_005bb2fc) {
    uVar1 = (*pcVar2)(plVar3);
  }
  param_1[6] = uVar1;
  uVar1 = 0;
  plVar3 = *(long **)(*(long *)(param_5 + 0x88) + 0x10);
  pcVar2 = *(code **)(*plVar3 + 0x70);
  if (pcVar2 != (code *)&LAB_005bb30c) {
    uVar1 = (*pcVar2)(plVar3);
  }
  param_1[7] = uVar1;
  *(undefined4 *)((long)param_1 + 0x7c) = 4;
  param_1[8] = param_7;
  param_1[0x14] = param_1 + 0x16;
  param_1[0xe] = param_1 + 0x10;
  param_1[0x17] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = param_1 + 0xb;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x2f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  param_1[0x40] = param_1 + 0x42;
  param_1[0x45] = param_1 + 0x47;
  *(undefined4 *)((long)param_1 + 0x234) = 0x10;
  *(undefined4 *)((long)param_1 + 0x19c) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)((long)param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined4 *)((long)param_1 + 0x20c) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x46) = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)(param_1 + 0x91) = 0;
  param_1[0x8f] = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)((long)param_1 + 0x484) = 0;
  param_1[0x92] = param_1 + 0x94;
  *(undefined4 *)(param_1 + 0x93) = 0;
  *(undefined4 *)((long)param_1 + 0x49c) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = param_1 + 0x99;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)((long)param_1 + 0x4c4) = 0x10;
  return;
}

