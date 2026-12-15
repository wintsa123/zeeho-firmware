// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00988230
// address: 0x988230
// body: available
// range: 0x988230-0x98838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00988230(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  char *local_c8;
  long local_c0;
  char *local_b8;
  size_t local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 *local_90;
  char **local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 **local_78;
  undefined1 *local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 ***local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 ****local_48;
  undefined *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *****local_30;
  char **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *****local_18;
  undefined *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  auVar4 = FUN_00f0c9c8(*puVar2);
  local_c0 = auVar4._8_8_;
  local_c8 = auVar4._0_8_;
  if (local_c0 == 0) {
    local_c0 = 0;
  }
  else if (*local_c8 == '\x01') {
    cVar1 = *(char *)(param_1 + 0xb8);
    local_c8 = local_c8 + 1;
    local_c0 = local_c0 + -1;
    uVar3 = puVar2[3];
    goto joined_r0x00988374;
  }
  cVar1 = *(char *)(param_1 + 0xb8);
  uVar3 = puVar2[3];
joined_r0x00988374:
  if (cVar1 == '\0') {
    local_b8 = "catch";
  }
  else {
    local_b8 = "dtor";
  }
  local_b0 = strlen(local_b8);
  local_a8 = *(undefined4 *)(param_1 + 0x30);
  local_70 = &DAT_01295830;
  local_60 = &local_78;
  local_58 = CONCAT44(uStack_a4,local_a8);
  local_90 = &LAB_011b5bb8;
  local_78 = &local_90;
  local_48 = &local_60;
  local_40 = &DAT_01291038;
  local_28 = &local_c8;
  local_88 = &local_b8;
  local_30 = &local_48;
  local_18 = &local_30;
  local_80 = 3;
  local_7f = 5;
  local_68 = 2;
  local_67 = 3;
  local_50 = 2;
  local_4f = 10;
  local_38 = 2;
  local_37 = 3;
  local_20 = 2;
  local_1f = 5;
  local_10 = &DAT_01291040;
  local_8 = 2;
  local_7 = 3;
  uVar3 = FUN_00f70f50(uVar3,&local_18);
  return uVar3;
}

