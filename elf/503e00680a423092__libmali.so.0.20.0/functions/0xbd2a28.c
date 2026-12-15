// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00bd2a28
// address: 0xbd2a28
// body: available
// range: 0xbd28d8-0xbd2a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00bd2a28(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  void *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  void *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  void *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined8 auStack_a0 [4];
  undefined8 *local_80;
  uint local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [56];
  
  cVar2 = FUN_00f014e4();
  if (cVar2 != '\0') {
    return 0;
  }
  local_b0 = auStack_a0;
  local_80 = &local_70;
  local_f8 = 0;
  local_108 = (void *)0x0;
  local_100 = 0;
  local_fc = 0;
  local_e0 = 0;
  local_f0 = (void *)0x0;
  local_e8 = 0;
  local_e4 = 0;
  local_c8 = 0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_cc = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  local_a4 = 4;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_68 = 1;
  local_50 = 0;
  local_4c = 8;
  local_58 = auStack_48;
  uVar3 = FUN_00bd2840(&local_108,param_2);
  if (local_58 != auStack_48) {
    free(local_58);
  }
  puVar1 = local_b0 + local_a8;
  for (puVar4 = local_b0; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    free((void *)*puVar4);
  }
  puVar1 = local_80 + (ulong)local_78 * 2;
  puVar4 = local_80;
  if (local_80 != puVar1) {
    do {
      puVar5 = puVar4 + 2;
      free((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
  }
  if (local_80 != &local_70) {
    free(local_80);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  operator_delete(local_d8);
  operator_delete(local_f0);
  operator_delete(local_108);
  return uVar3;
}

