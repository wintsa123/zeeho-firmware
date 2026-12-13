// 功能：功能未能确认；函数体调用了 FUN_00fd5e28、FUN_00fd3044。
// rea decompile_all
// name: FUN_00fd5e28
// address: 0xfd5e28
// body: available
// range: 0xfd5e28-0xfd5fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd5e28(undefined8 param_1,long param_2,int *param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 local_70;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  long local_20;
  undefined8 local_18 [3];
  
  lVar2 = *(long *)(param_2 + 8);
  if (*(undefined **)(lVar2 + 8) == &DAT_0130b6a0) {
    FUN_00fd5e28(&local_20,lVar2 + 8);
    local_70 = local_18[0];
    local_78 = local_20;
  }
  else {
    FUN_00fd3044();
    FUN_00fd34e8(auStack_80,&local_20,*(undefined8 *)(lVar2 + 8));
    if (0x7f < *(int *)(local_20 + 4) + 0x40U) {
      FUN_00fccb98(&local_20);
    }
  }
  FUN_007c4d4c(auStack_58,*(long *)(param_2 + 8) + 0x28);
  puVar1 = (undefined8 *)(*(long *)(param_2 + 8) + 8);
  if ((undefined *)*puVar1 == &DAT_0130b6a0) {
    puVar1 = (undefined8 *)(*(long *)(*(long *)(param_2 + 8) + 0x10) + 8);
  }
  if ((*(byte *)((long)puVar1 + 0x12) & 7) == 2) {
    FUN_007c4d4c(auStack_38,auStack_58);
    FUN_00fd5cdc(&local_20,auStack_40,-*param_3,param_4);
    FUN_00c3b848(auStack_58,local_18);
    FUN_005deeac(local_18);
    FUN_005deeac(auStack_38);
  }
  FUN_00fd33e8(param_1,&DAT_0130b6a0,auStack_80,auStack_60);
  FUN_005deeac(auStack_58);
  FUN_005deeac(&local_78);
  return param_1;
}

