// 功能：功能未能确认；函数体调用了 FUN_01010fb4、FUN_00a247a4。
// rea decompile_all
// name: FUN_00a2c81c
// address: 0xa2c81c
// body: available
// range: 0xa2c81c-0xa2c947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a2c81c(undefined8 param_1,long param_2)

{
  undefined1 local_70 [16];
  undefined8 ***local_60;
  undefined8 ****local_58;
  undefined1 local_50;
  undefined1 local_4f;
  undefined8 ****local_48;
  char *local_40;
  char local_38;
  char local_37;
  undefined8 ****local_30;
  undefined1 *local_28;
  char local_20;
  char local_1f;
  undefined8 ****local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_18 = (undefined8 ****)CONCAT44(local_18._4_4_,*(undefined4 *)(param_2 + 0x30));
  local_60 = (undefined8 ***)&DAT_01215388;
  local_50 = 3;
  local_4f = 10;
  local_58 = local_18;
  if (*(long *)(param_2 + 0x28) == 0) {
    FUN_01010fb4(&local_60);
    return param_1;
  }
  local_48 = &local_60;
  local_40 = "[";
  local_37 = '\x03';
  local_38 = '\x02';
  local_70 = FUN_00a247a4();
  if (local_38 == '\0') {
    local_20 = '\0';
    local_1f = '\x01';
    local_8 = 0;
    local_7 = 1;
  }
  else {
    if (local_38 == '\x01') {
      local_18 = (undefined8 ****)local_70;
      local_1f = local_38;
      local_8 = 5;
      local_20 = '\x05';
      local_30 = local_18;
    }
    else {
      if (local_37 == '\x01') {
        local_30 = local_48;
        local_20 = local_38;
      }
      else {
        local_30 = &local_48;
        local_20 = '\x02';
      }
      local_28 = local_70;
      local_18 = &local_30;
      local_8 = 2;
      local_1f = '\x05';
    }
    local_10 = "]";
    local_7 = 3;
  }
  FUN_01010fb4(param_1,&local_18);
  return param_1;
}

