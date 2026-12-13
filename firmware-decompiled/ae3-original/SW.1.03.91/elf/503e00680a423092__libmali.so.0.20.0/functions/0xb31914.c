// 功能：功能未能确认；可见将 5 写入 puVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00b31914
// address: 0xb31914
// body: available
// range: 0xb31914-0xb31ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b31914(long *param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = operator_new(0x90);
  puVar2[2] = &DAT_013eff40;
  *(undefined4 *)(puVar2 + 3) = 5;
  *puVar2 = &PTR_FUN_013a93c0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  puVar2[5] = param_2;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)((long)puVar2 + 0x54) = 0;
  *(undefined4 *)(puVar2 + 0xb) = 0;
  *(undefined4 *)((long)puVar2 + 0x5c) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *(undefined4 *)((long)puVar2 + 100) = 0;
  *(undefined4 *)(puVar2 + 0xd) = 0;
  *(undefined4 *)((long)puVar2 + 0x6c) = 0;
  *(undefined1 *)(puVar2 + 0xe) = 1;
  *(undefined1 *)((long)puVar2 + 0x71) = 0;
  *(undefined1 *)((long)puVar2 + 0x72) = 0;
  puVar2[0xf] = param_1;
  puVar2[0x10] = 0;
  *(undefined1 *)(puVar2 + 0x11) = 0;
  *(undefined1 *)((long)puVar2 + 0x89) = 0;
  *(undefined1 *)((long)puVar2 + 0x8a) = 1;
  *(undefined1 *)((long)puVar2 + 0x8b) = 0;
  puVar3 = operator_new(0xa8);
  puVar3[0x14] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  *(undefined4 *)((long)puVar3 + 0xc) = 0;
  puVar3[3] = puVar3 + 5;
  *(undefined4 *)((long)puVar3 + 0x24) = 4;
  puVar2[0x10] = puVar3;
  if (3 < (int)param_1[0x39] - 0x30U) {
    FUN_00f01c30();
    FUN_009b5238();
    FUN_00f01c30();
    FUN_00d44f80();
    FUN_00f01c30();
    FUN_00d3d3f0();
  }
  if (*(long *)(DAT_013ef0e8 + -0x18) == 0) {
    *(byte *)(param_1 + 0x53) = *(byte *)(param_1 + 0x53) | 1;
  }
  if (DAT_013eebf8 == 0) {
    bVar1 = 0;
    if (*(code **)(*param_1 + 0x98) != (code *)&LAB_005c5264) {
      bVar1 = (**(code **)(*param_1 + 0x98))(param_1);
    }
    *(byte *)((long)param_1 + 0x2b1) = *(byte *)((long)param_1 + 0x2b1) & 0xfe | bVar1 & 1;
  }
  else {
    *(byte *)((long)param_1 + 0x2b1) = *(byte *)((long)param_1 + 0x2b1) & 0xfe | DAT_013eec88 & 1;
  }
  if ((*(byte *)((long)param_1 + 0x2b1) & 1) != 0) {
    *(undefined1 *)((long)puVar2 + 0x8b) = 1;
  }
  if (DAT_013ef928 != 0) {
    *(undefined4 *)((long)param_1 + 0x2a4) = DAT_013ef9b8;
  }
  FUN_00b3139c(puVar2);
  return puVar2;
}

