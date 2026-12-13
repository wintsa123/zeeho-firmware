// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00714154
// address: 0x714154
// body: available
// range: 0x714154-0x714247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00714154(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_013842f0;
  pvVar1 = operator_new(0xe0);
  *(undefined1 *)((long)pvVar1 + 8) = 0;
  *(undefined4 *)((long)pvVar1 + 0x28) = 0;
  *(undefined ***)((long)pvVar1 + 0x10) = &PTR_LAB_013844f0;
  *(undefined8 *)((long)pvVar1 + 0x18) = 0;
  *(undefined4 *)((long)pvVar1 + 0x20) = 0;
  *(undefined4 *)((long)pvVar1 + 0x24) = 0;
  *(undefined1 *)((long)pvVar1 + 0x68) = 0;
  *(undefined4 *)((long)pvVar1 + 0x80) = 0;
  *(undefined8 *)((long)pvVar1 + 0x70) = 0;
  *(undefined4 *)((long)pvVar1 + 0x78) = 0;
  *(undefined4 *)((long)pvVar1 + 0x7c) = 0;
  puVar2 = operator_new(0x1d0);
  puVar2[3] = puVar2 + 5;
  *(undefined4 *)((long)puVar2 + 0x24) = 0x10;
  puVar2[1] = pvVar1;
  puVar2[2] = (long)pvVar1 + 0x10;
  *puVar2 = &PTR_FUN_013a2060;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar2[0x36] = 0;
  puVar2[0x35] = &PTR_LAB_013a20c0;
  puVar2[0x39] = 0;
  puVar2[0x37] = &DAT_013e46b8;
  *(undefined4 *)(puVar2 + 0x38) = 5;
  *(undefined8 **)((long)pvVar1 + 0x88) = puVar2;
  *(undefined8 **)((long)pvVar1 + 0xa8) = puVar2;
  *(long *)((long)pvVar1 + 0x90) = (long)pvVar1 + 0xa0;
  *(undefined4 *)((long)pvVar1 + 0x9c) = 4;
  *(undefined4 *)((long)pvVar1 + 0xa0) = 0;
  *(undefined4 *)((long)pvVar1 + 0x98) = 1;
  param_1[1] = pvVar1;
  return;
}

