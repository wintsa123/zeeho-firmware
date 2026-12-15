// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e05660
// address: 0xe05660
// body: available
// range: 0xe05660-0xe0574f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e05660(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined8 local_30;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [24];
  
  local_28 = auStack_18;
  local_20 = 0;
  iVar5 = (int)*(undefined8 *)(param_1 + 0x28);
  local_1c = 3;
  if (iVar5 == 1) {
    uVar3 = 0;
  }
  else {
    lVar4 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar4);
      lVar4 = lVar4 + 8;
      local_30 = FUN_00e05600(param_2,*puVar1,
                              *(undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 8),0);
      FUN_00be1d30(&local_28,&local_30);
    } while (uVar3 < iVar5 - 1U);
    uVar3 = (int)*(undefined8 *)(param_1 + 0x28) - 1;
  }
  local_30 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 8);
  FUN_00be1d30(&local_28,&local_30);
  uVar2 = FUN_00e01984(param_2,&local_28,*(undefined8 *)(param_1 + 0x30),0);
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return uVar2;
}

