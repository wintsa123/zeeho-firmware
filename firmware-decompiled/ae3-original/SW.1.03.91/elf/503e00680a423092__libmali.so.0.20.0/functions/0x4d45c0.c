// 功能：功能未能确认；可见将 param_1 写入 lVar1 偏移 800 处的操作。
// rea decompile_all
// name: FUN_004d45c0
// address: 0x4d45c0
// body: available
// range: 0x4d45c0-0x4d47af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d45c0(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1[10] + 0x30);
  FUN_0050c500(*(undefined8 *)(lVar3 + 0xc0),param_1,0,0);
  FUN_0050c500(*(undefined8 *)(*(long *)(param_1[10] + 0x30) + 0xc0),param_1,1,0);
  FUN_0050c500(*(undefined8 *)(*(long *)(param_1[10] + 0x30) + 0xc0),param_1,0,1);
  FUN_0050c500(*(undefined8 *)(*(long *)(param_1[10] + 0x30) + 0xc0),param_1,1);
  FUN_004d3fa0(param_1);
  lVar1 = param_1[10];
  if (param_1 == *(undefined8 **)(lVar1 + 0x40)) {
    *(undefined8 *)(lVar1 + 0x40) = param_1[0xc];
    puVar2 = *(undefined8 **)(lVar1 + 0x48);
  }
  else {
    *(undefined8 *)(param_1[0xb] + 0x60) = param_1[0xc];
    puVar2 = *(undefined8 **)(lVar1 + 0x48);
  }
  if (param_1 == puVar2) {
    *(undefined8 *)(lVar1 + 0x48) = param_1[0xb];
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    *(int *)(lVar1 + 0xc4) = *(int *)(lVar1 + 0xc4) + -1;
    puVar2 = *(undefined8 **)(lVar3 + 0xd0);
  }
  else {
    *(undefined8 *)(param_1[0xc] + 0x58) = param_1[0xb];
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    *(int *)(lVar1 + 0xc4) = *(int *)(lVar1 + 0xc4) + -1;
    puVar2 = *(undefined8 **)(lVar3 + 0xd0);
  }
  if (param_1 == puVar2) {
    *(undefined8 *)(lVar3 + 0xd0) = param_1[0xe];
  }
  else {
    *(undefined8 *)(param_1[0xd] + 0x70) = param_1[0xe];
  }
  if (param_1 == *(undefined8 **)(lVar3 + 0xd8)) {
    *(undefined8 *)(lVar3 + 0xd8) = param_1[0xd];
  }
  else {
    *(undefined8 *)(param_1[0xe] + 0x68) = param_1[0xd];
  }
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0x16] = 0xffffffffffffffff;
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0x10] = 0xffffffffffffffff;
  param_1[0x11] = 0xffffffffffffffff;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x14] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffffffffffff;
  lVar1 = *(long *)(lVar3 + 0x38);
  param_1[0xc] = *(undefined8 *)(lVar1 + 0x318);
  if (*(long *)(lVar1 + 0x318) == 0) {
    *(undefined8 **)(lVar1 + 800) = param_1;
    *(undefined8 **)(lVar1 + 0x318) = param_1;
    *(long *)(*(long *)(lVar3 + 0x38) + 0x340) = *(long *)(*(long *)(lVar3 + 0x38) + 0x340) + 1;
    return;
  }
  *(undefined8 **)(*(long *)(lVar1 + 0x318) + 0x58) = param_1;
  *(undefined8 **)(lVar1 + 0x318) = param_1;
  *(long *)(*(long *)(lVar3 + 0x38) + 0x340) = *(long *)(*(long *)(lVar3 + 0x38) + 0x340) + 1;
  return;
}

