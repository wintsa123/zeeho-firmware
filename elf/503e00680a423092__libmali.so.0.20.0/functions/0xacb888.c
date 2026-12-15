// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00acb888
// address: 0xacb888
// body: available
// range: 0xacb888-0xacb9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acb888(long param_1)

{
  code *pcVar1;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [32];
  undefined **local_d0;
  undefined8 local_c8;
  undefined1 **local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  undefined4 local_90;
  undefined1 local_8c;
  undefined8 local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [32];
  undefined1 *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_c0 = &local_100;
  local_100 = auStack_f0;
  local_b0 = *(undefined8 *)(param_1 + 0x98);
  local_b8 = *(long *)(*(long *)(param_1 + 0x78) + 0x28);
  local_a8 = 0;
  local_f8 = 0;
  local_d0 = &PTR_LAB_013aa030;
  local_f4 = 8;
  local_c8 = 0;
  pcVar1 = *(code **)(**(long **)(*(long *)(param_1 + 0x78) + 0x10) + 0x28);
  if (pcVar1 == (code *)&LAB_005bb2fc) {
    local_a0 = 0;
  }
  else {
    local_a0 = (*pcVar1)();
  }
  local_80 = auStack_60;
  local_40 = auStack_20;
  local_70 = 4;
  local_30 = 4;
  local_8c = 0;
  local_88 = 0;
  local_6c = 0;
  local_68 = 0;
  local_2c = 0;
  local_28 = 0;
  *(undefined ****)(local_b8 + 8) = &local_d0;
  local_98 = param_1 + 0x70;
  local_90 = local_f8;
  local_78 = local_80;
  local_38 = local_40;
  FUN_00b6ff08(&local_d0,param_1 + 0x238,0,0,0);
  local_d0 = &PTR_LAB_013aa030;
  *(undefined8 *)(local_b8 + 8) = 0;
  if (local_40 != local_38) {
    free(local_38);
  }
  if (local_80 != local_78) {
    free(local_78);
  }
  if (local_100 != auStack_f0) {
    free(local_100);
  }
  return;
}

