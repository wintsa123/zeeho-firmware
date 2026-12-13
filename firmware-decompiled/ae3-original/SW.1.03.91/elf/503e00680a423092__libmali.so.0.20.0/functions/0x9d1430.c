// 功能：功能未能确认；可见将 3 写入 puVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009d1430
// address: 0x9d1430
// body: available
// range: 0x9d1430-0x9d1613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_009d1430(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  puVar2 = operator_new(0x108);
  puVar2[2] = &DAT_013e95c1;
  *(undefined4 *)(puVar2 + 3) = 3;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *puVar2 = &DAT_013a6e40;
  puVar2[5] = 0;
  puVar2[6] = 0;
  *(undefined4 *)(puVar2 + 7) = 8;
  puVar3 = malloc(8);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar2[5] = puVar3;
  puVar2[6] = 1;
  *puVar3 = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 10) = 8;
  puVar3 = malloc(8);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar2[8] = puVar3;
  puVar2[9] = 1;
  *puVar3 = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  *(undefined4 *)(puVar2 + 0xd) = 8;
  puVar3 = malloc(8);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar2[0xb] = puVar3;
  puVar2[0xc] = 1;
  *puVar3 = 0;
  *puVar2 = &PTR_FUN_013a5c50;
  puVar2[0x11] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x12] = 8;
  pvVar4 = operator_new(0x40);
  puVar2[0x11] = pvVar4;
  lVar7 = puVar2[0x12];
  pvVar5 = operator_new(0x200);
  uVar8 = lVar7 - 1U >> 1;
  pvVar1 = (void *)((long)pvVar4 + uVar8 * 8);
  *(void **)((long)pvVar4 + uVar8 * 8) = pvVar5;
  puVar2[0x16] = pvVar1;
  lVar6 = *(long *)((long)pvVar4 + uVar8 * 8);
  puVar2[0x14] = lVar6;
  puVar2[0x1a] = pvVar1;
  puVar2[0x15] = lVar6 + 0x200;
  lVar7 = *(long *)((long)pvVar4 + uVar8 * 8);
  puVar2[0x18] = lVar7;
  puVar2[0x19] = lVar7 + 0x200;
  puVar2[0x13] = lVar6;
  puVar2[0x17] = lVar7;
  puVar2[0x1b] = 0;
  puVar2[0x1c] = 0;
  *(undefined4 *)(puVar2 + 0x1d) = 0;
  puVar2[0x1e] = 0;
  puVar2[0x1f] = 0;
  *(undefined4 *)(puVar2 + 0x20) = 0;
  return puVar2;
}

