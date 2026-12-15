// 功能：功能未能确认；可见将 3 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00950548
// address: 0x950548
// body: available
// range: 0x950548-0x95076f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00950548(undefined8 *param_1,long param_2,long *param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = &DAT_013e7238;
  *(undefined4 *)(param_1 + 3) = 3;
  *param_1 = &DAT_013a6e40;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[5] = puVar2;
  *puVar2 = 0;
  param_1[8] = 0;
  param_1[6] = 1;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[8] = puVar2;
  *puVar2 = 0;
  param_1[0xb] = 0;
  param_1[9] = 1;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 8;
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[0xb] = puVar2;
  param_1[0xe] = param_2;
  param_1[0xc] = 1;
  *param_1 = &PTR_FUN_013a4fe0;
  *puVar2 = 0;
  param_1[0xf] = *(undefined8 *)(param_2 + 0x200);
  param_1[0x10] = *(undefined8 *)(*param_3 + 8);
  plVar3 = (long *)*param_3;
  *param_3 = 0;
  param_1[0x11] = plVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = param_1 + 0x27;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 1;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = param_1 + 0x33;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 4;
  *(undefined4 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined4 *)((long)param_1 + 0x24c) = 0xffffffff;
  pcVar4 = *(code **)(*plVar3 + 0x50);
  if (pcVar4 == (code *)&LAB_006d8d1c) {
    *(undefined1 *)(param_1 + 0x24) = 0;
    return;
  }
  uVar1 = (*pcVar4)();
  *(undefined1 *)(param_1 + 0x24) = uVar1;
  return;
}

