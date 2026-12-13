// 功能：功能未能确认；函数体调用了 FUN_00ef0c6c、FUN_01010fb4。
// rea decompile_all
// name: FUN_00eb1e84
// address: 0xeb1e84
// body: available
// range: 0xeb1e84-0xeb1f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eb1e84(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 local_a0 [16];
  undefined8 *local_90;
  char *local_88;
  undefined1 local_80;
  undefined1 local_7f;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 **local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 ***local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 ****local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_a0._0_8_ = "<unknown>";
  lVar1 = *(long *)(param_2 + 0x18);
  local_a0._8_8_ = 9;
  auVar2._8_8_ = 9;
  auVar2._0_8_ = "<unknown>";
  if (lVar1 == 0) {
    local_30 = 0;
    local_78 = 0;
  }
  else {
    if (*(long *)(lVar1 + (ulong)*(uint *)(lVar1 + 8) * -8) == 0) {
      auVar2 = ZEXT816(0);
    }
    else {
      auVar2 = FUN_00ef0c6c();
    }
    local_30 = *(undefined4 *)(param_2 + 0x24);
    local_78 = *(undefined4 *)(param_2 + 0x20);
  }
  local_58 = CONCAT44(uStack_74,local_78);
  local_10 = CONCAT44(uStack_2c,local_30);
  local_90 = (undefined8 *)local_a0;
  local_60 = &local_90;
  local_48 = &local_60;
  local_18 = &local_48;
  local_7f = 3;
  local_80 = 5;
  local_88 = ":";
  local_50 = 2;
  local_4f = 9;
  local_40 = ":";
  local_38 = 2;
  local_37 = 3;
  local_8 = 2;
  local_7 = 9;
  local_a0 = auVar2;
  FUN_01010fb4(param_1,&local_18);
  return param_1;
}

