// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00abfd28
// address: 0xabfd28
// body: available
// range: 0xabfd28-0xabfdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abfd28(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &PTR_LAB_013aa030;
  lVar2 = *(long *)(param_4 + 0x28);
  param_1[3] = lVar2;
  param_1[4] = param_5;
  param_1[5] = param_6;
  pcVar3 = *(code **)(**(long **)(param_4 + 0x10) + 0x28);
  if (pcVar3 == (code *)&LAB_005bb2fc) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar3)();
    lVar2 = param_1[3];
  }
  param_1[6] = uVar1;
  param_1[7] = param_7;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  param_1[10] = param_1 + 0xe;
  param_1[0xb] = param_1 + 0xe;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[9] = param_8;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0xc) = 4;
  param_1[0x12] = param_1 + 0x16;
  param_1[0x13] = param_1 + 0x16;
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)((long)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined8 **)(lVar2 + 8) = param_1;
  return;
}

