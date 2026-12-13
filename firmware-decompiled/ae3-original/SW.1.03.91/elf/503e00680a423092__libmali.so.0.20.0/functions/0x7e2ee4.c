// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007e2ee4
// address: 0x7e2ee4
// body: available
// range: 0x7e2ee4-0x7e2ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e2ee4(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined1 auVar1 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  void *local_10;
  uint local_8;
  
  local_30 = param_4;
  uStack_28 = param_5;
  local_20 = FUN_0062f260(&local_30);
  if (local_20[0] == '\0') {
    local_8 = FUN_00b44b5c(local_20);
  }
  else {
    local_8 = FUN_005c814c(local_20);
  }
  if (local_8 < 0x41) {
    local_10 = (void *)(0xffffffffffffffffU >> (-local_8 & 0x3f) & param_2);
  }
  else {
    FUN_00fd8a88(&local_10,param_2,0);
  }
  auVar1 = FUN_007e2c9c(param_1,&local_10,param_3,local_30,uStack_28,param_6,param_7);
  if ((local_8 < 0x41) || (local_10 == (void *)0x0)) {
    return auVar1;
  }
  operator_delete__(local_10);
  return auVar1;
}

