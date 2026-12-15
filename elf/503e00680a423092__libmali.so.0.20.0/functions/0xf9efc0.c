// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00f9efc0
// address: 0xf9efc0
// body: available
// range: 0xf9efc0-0xf9f08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f9efc0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,byte *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  *param_2 = 0;
  bVar1 = *param_4;
  puVar2 = operator_new(0xe0);
  *puVar2 = &PTR_FUN_01395ef0;
  puVar2[1] = uVar3;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  puVar2[5] = 0;
  *(undefined4 *)(puVar2 + 6) = 0;
  *(undefined4 *)((long)puVar2 + 0x34) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  *(undefined4 *)((long)puVar2 + 0x4c) = 0;
  FUN_00fa2eb0(puVar2 + 0xb,2,1);
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0;
  puVar2[0x1a] = param_3;
  *(uint *)(puVar2 + 0x1b) = (uint)bVar1;
  *param_1 = puVar2;
  return param_1;
}

