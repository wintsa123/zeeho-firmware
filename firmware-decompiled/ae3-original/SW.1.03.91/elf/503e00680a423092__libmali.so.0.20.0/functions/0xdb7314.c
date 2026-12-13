// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00db7314
// address: 0xdb7314
// body: available
// range: 0xdb7314-0xdb744f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db7314(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  param_1[2] = &DAT_013f544a;
  *(undefined4 *)(param_1 + 3) = 3;
  param_1[1] = 0;
  param_1[7] = param_1 + 9;
  param_1[4] = 0;
  param_1[0x23] = param_1 + 0x25;
  *(undefined4 *)((long)param_1 + 0x44) = 0x10;
  *(undefined4 *)((long)param_1 + 0x124) = 0x10;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *param_1 = &PTR_FUN_013ac620;
  param_1[0x1f] = 0;
  param_1[0x36] = 0;
  param_1[5] = &PTR_LAB_013ac6d0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x37] = 8;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  pvVar1 = operator_new(0x40);
  param_1[0x36] = pvVar1;
  uVar5 = param_1[0x37] - 1 >> 1;
  pvVar2 = operator_new(0x200);
  *(void **)((long)pvVar1 + uVar5 * 8) = pvVar2;
  pvVar2 = (void *)((long)pvVar1 + uVar5 * 8);
  param_1[0x3b] = pvVar2;
  lVar4 = *(long *)((long)pvVar1 + uVar5 * 8);
  param_1[0x39] = lVar4;
  param_1[0x3f] = pvVar2;
  param_1[0x3a] = lVar4 + 0x200;
  lVar3 = *(long *)((long)pvVar1 + uVar5 * 8);
  param_1[0x3d] = lVar3;
  param_1[0x38] = lVar4;
  param_1[0x3c] = lVar3;
  param_1[0x3e] = lVar3 + 0x200;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  return;
}

