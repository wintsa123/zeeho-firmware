// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00b5bc28
// address: 0xb5bc28
// body: available
// range: 0xb5bc28-0xb5beaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b5bc28(long param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  
  puVar1 = operator_new(0x310);
  puVar1[1] = param_2;
  *puVar1 = &PTR_LAB_01386210;
  uVar2 = FUN_00b5b814(*(undefined8 *)(param_1 + 8));
  puVar1[2] = uVar2;
  uVar2 = FUN_00b5b8bc(*(undefined8 *)(param_1 + 8));
  puVar1[3] = uVar2;
  lVar3 = FUN_00b5b964(*(undefined8 *)(param_1 + 8));
  puVar1[4] = *(undefined8 *)(lVar3 + 0x28);
  uVar2 = FUN_00b5ba0c(*(undefined8 *)(param_1 + 8));
  puVar1[5] = uVar2;
  uVar2 = FUN_00b5b6c4(*(undefined8 *)(param_1 + 8));
  puVar1[7] = param_3;
  puVar1[6] = uVar2;
  uVar2 = 0;
  puVar1[8] = *(undefined8 *)(param_2 + 0x28);
  pcVar4 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar4 != (code *)&LAB_005bb2fc) {
    uVar2 = (*pcVar4)(*(long **)(param_2 + 0x10));
  }
  puVar1[9] = uVar2;
  uVar2 = 0;
  pcVar4 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar4 != (code *)&LAB_005bb30c) {
    uVar2 = (*pcVar4)(*(long **)(param_2 + 0x10));
  }
  puVar1[10] = uVar2;
  uVar2 = FUN_00b5b76c(*(undefined8 *)(param_1 + 8));
  puVar1[0xb] = uVar2;
  puVar1[0xf] = puVar1 + 0x11;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)((long)puVar1 + 0x84) = 8;
  *(undefined4 *)(puVar1 + 0x17) = 8;
  *(undefined4 *)(puVar1 + 0x23) = 8;
  *(undefined4 *)((long)puVar1 + 0x174) = 8;
  puVar1[0x2d] = puVar1 + 0x2f;
  puVar1[0x15] = puVar1 + 0x19;
  puVar1[0x16] = puVar1 + 0x19;
  *(undefined4 *)((long)puVar1 + 0xbc) = 0;
  puVar1[0x21] = puVar1 + 0x25;
  puVar1[0x22] = puVar1 + 0x25;
  *(undefined4 *)(puVar1 + 0x18) = 0;
  *(undefined4 *)((long)puVar1 + 0x11c) = 0;
  *(undefined4 *)(puVar1 + 0x24) = 0;
  *(undefined4 *)(puVar1 + 0x2e) = 0;
  puVar1[0x37] = &PTR_LAB_013a9fe0;
  puVar1[0x38] = param_2;
  uVar2 = FUN_00b5b814(*(undefined8 *)(param_1 + 8));
  puVar1[0x39] = uVar2;
  uVar2 = FUN_00b5b8bc(*(undefined8 *)(param_1 + 8));
  puVar1[0x3a] = uVar2;
  lVar3 = FUN_00b5b964(*(undefined8 *)(param_1 + 8));
  puVar1[0x3b] = *(undefined8 *)(lVar3 + 0x28);
  uVar2 = FUN_00b5ba0c(*(undefined8 *)(param_1 + 8));
  puVar1[0x3c] = uVar2;
  uVar2 = FUN_00b5b6c4(*(undefined8 *)(param_1 + 8));
  puVar1[0x3e] = param_3;
  puVar1[0x3d] = uVar2;
  uVar2 = 0;
  puVar1[0x3f] = *(undefined8 *)(param_2 + 0x28);
  pcVar4 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar4 != (code *)&LAB_005bb2fc) {
    uVar2 = (*pcVar4)(*(long **)(param_2 + 0x10));
  }
  puVar1[0x40] = uVar2;
  uVar2 = 0;
  pcVar4 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar4 != (code *)&LAB_005bb30c) {
    uVar2 = (*pcVar4)(*(long **)(param_2 + 0x10));
  }
  puVar1[0x41] = uVar2;
  uVar2 = FUN_00b5b76c(*(undefined8 *)(param_1 + 8));
  puVar1[0x42] = uVar2;
  FUN_00af69c4(puVar1 + 0x43,puVar1[0x39],
               (ulong)(*(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60)) >> 3);
  *(undefined4 *)(puVar1 + 0x58) = 0;
  puVar1[0x56] = 0;
  *(undefined4 *)(puVar1 + 0x57) = 0;
  *(undefined4 *)((long)puVar1 + 700) = 0;
  *(undefined4 *)(puVar1 + 0x5b) = 0;
  puVar1[0x59] = 0;
  *(undefined4 *)(puVar1 + 0x5a) = 0;
  *(undefined4 *)((long)puVar1 + 0x2d4) = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5e] = 0;
  *(undefined4 *)(puVar1 + 0x61) = 0;
  puVar1[0x5f] = 0;
  *(undefined4 *)(puVar1 + 0x60) = 0;
  *(undefined4 *)((long)puVar1 + 0x304) = 0;
  return puVar1;
}

