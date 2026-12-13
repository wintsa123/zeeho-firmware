// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006cd518
// address: 0x6cd518
// body: available
// range: 0x6cd518-0x6cd607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cd518(undefined8 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 1;
  *(undefined4 *)(param_1 + 0x19) = 2;
  *(undefined1 *)((long)param_1 + 0xcd) = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *param_1 = &PTR_FUN_01362fa0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  puVar1 = DAT_013e20a8;
  *(undefined4 *)((long)param_1 + 0xdc) = 8;
  param_1[0x1a] = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  param_1[0x29d] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar5 = &DAT_013e20a0;
  }
  else {
    puVar5 = &DAT_013e20a0;
    do {
      while (puVar4 = puVar1, 0x2d < (int)puVar4[8]) {
        puVar1 = *(undefined4 **)(puVar4 + 4);
        puVar5 = puVar4;
        if (*(undefined4 **)(puVar4 + 4) == (undefined4 *)0x0) goto LAB_006cd5ac;
      }
      puVar1 = *(undefined4 **)(puVar4 + 6);
    } while (*(undefined4 **)(puVar4 + 6) != (undefined4 *)0x0);
LAB_006cd5ac:
    if (puVar5 != &DAT_013e20a0) {
      puVar1 = &DAT_013e20a0;
      if ((int)puVar5[8] < 0x2f) {
        puVar1 = puVar5;
      }
      puVar5 = puVar1;
    }
  }
  bVar2 = *(byte *)((long)puVar5 + 0x73);
  bVar3 = *(byte *)((long)puVar5 + 0x71);
  *(undefined4 *)(param_1 + 1) = 0x134;
  param_1[0x29d] = (long)(int)((uint)bVar2 << (ulong)(bVar3 & 0x1f));
  return;
}

