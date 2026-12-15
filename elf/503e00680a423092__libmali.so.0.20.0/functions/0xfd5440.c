// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd5440
// address: 0xfd5440
// body: available
// range: 0xfd5440-0xfd5537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fd5440(undefined8 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined *local_18 [3];
  
  FUN_00fd4a20(&local_30);
  FUN_00fd17dc(local_18,&local_30);
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if (local_18[0] == &DAT_0130b6a0) {
    uVar1 = FUN_00fd5440(local_18,param_2);
  }
  else {
    uVar1 = FUN_00fd0488(local_18,param_2);
  }
  FUN_007c4da8(&local_40,auStack_20);
  FUN_00fd3310(&local_30,&DAT_0130b6a0,&local_40);
  if (param_1[1] != 0) {
    FUN_00fcdad4();
  }
  *param_1 = local_30;
  param_1[1] = CONCAT44(uStack_24,local_28);
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  FUN_005deeac(local_18);
  return uVar1;
}

