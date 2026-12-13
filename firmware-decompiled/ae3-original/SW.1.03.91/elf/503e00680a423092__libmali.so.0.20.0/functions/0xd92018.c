// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_00d92018
// address: 0xd92018
// body: available
// range: 0xd92018-0xd9210b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d92018(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = operator_new(0x80);
  puVar1[1] = 2;
  puVar1[2] = 0;
  puVar1[3] = param_2;
  if ((param_2 != 0 && param_2 != -8) && (param_2 != -0x10)) {
    FUN_00f0ea28();
  }
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = param_1;
  *puVar1 = &PTR_LAB_013ac370;
  puVar1[7] = 6;
  puVar1[8] = 0;
  puVar1[9] = param_3;
  if ((param_3 != 0 && param_3 != -8) && (param_3 != -0x10)) {
    FUN_00f0ea28();
  }
  *(undefined4 *)((long)puVar1 + 100) = 0;
  *(undefined4 *)(puVar1 + 0xd) = 0;
  puVar1[10] = puVar1 + 0xe;
  puVar1[0xb] = puVar1 + 0xe;
  *(undefined4 *)(puVar1 + 0xc) = 2;
  lVar2 = *(long *)(param_1 + 200);
  puVar1[5] = (long *)(param_1 + 200);
  puVar1[4] = lVar2;
  *(undefined8 **)(lVar2 + 8) = puVar1 + 4;
  *(undefined8 **)(param_1 + 200) = puVar1 + 4;
  return puVar1;
}

