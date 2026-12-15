// 功能：功能未能确认；可见将 3 写入 puVar1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0060cdf8
// address: 0x60cdf8
// body: available
// range: 0x60cdf8-0x60cf9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0060cdf8(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = operator_new(0x1580);
  puVar1[2] = &DAT_013dfae8;
  *(undefined4 *)(puVar1 + 3) = 3;
  puVar1[1] = 0;
  puVar1[4] = 0;
  *puVar1 = &DAT_013a6e40;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined4 *)(puVar1 + 7) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[5] = puVar2;
  puVar1[6] = 1;
  *puVar2 = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined4 *)(puVar1 + 10) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[8] = puVar2;
  puVar1[9] = 1;
  *puVar2 = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  *(undefined4 *)(puVar1 + 0xd) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  puVar1[0xb] = puVar2;
  puVar1[0xc] = 1;
  *puVar2 = 0;
  *(undefined4 *)(puVar1 + 0x12) = 0;
  *puVar1 = &PTR_FUN_0139e6a0;
  puVar1[0x10] = 0;
  *(undefined4 *)(puVar1 + 0x11) = 0;
  *(undefined4 *)((long)puVar1 + 0x8c) = 0;
  *(undefined4 *)((long)puVar1 + 0xac) = 0x10;
  *(undefined4 *)(puVar1 + 0x13) = 0xffffffff;
  *(undefined4 *)((long)puVar1 + 0x9c) = 0xffffffff;
  puVar1[0x26] = puVar1 + 0x28;
  *(undefined4 *)(puVar1 + 0x15) = 0;
  puVar1[0x14] = puVar1 + 0x16;
  *(undefined4 *)(puVar1 + 0x27) = 0;
  *(undefined4 *)((long)puVar1 + 0x13c) = 0x20;
  *(undefined4 *)(puVar1 + 0x6a) = 0;
  puVar1[0x68] = 0;
  *(undefined4 *)(puVar1 + 0x69) = 0;
  *(undefined4 *)((long)puVar1 + 0x34c) = 0;
  *(undefined4 *)(puVar1 + 0x6d) = 0;
  puVar1[0x6b] = 0;
  *(undefined4 *)(puVar1 + 0x6c) = 0;
  *(undefined4 *)((long)puVar1 + 0x364) = 0;
  puVar1[0x6e] = puVar1 + 0x70;
  *(undefined4 *)(puVar1 + 0x6f) = 0;
  *(undefined4 *)((long)puVar1 + 0x37c) = 0x20;
  return puVar1;
}

