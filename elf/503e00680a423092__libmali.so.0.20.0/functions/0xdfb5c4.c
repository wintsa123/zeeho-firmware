// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00dfb5c4
// address: 0xdfb5c4
// body: available
// range: 0xdfb5c4-0xdfb68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00dfb5c4(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long local_30;
  void *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_10;
  char local_8;
  undefined1 local_7;
  
  local_18 = 0;
  local_28 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  local_8 = '\0';
  local_7 = 0;
  local_30 = param_1;
  local_10 = param_2;
  lVar1 = FUN_00dfd0f4(&local_30,param_3);
  if (local_8 != '\0') {
    lVar1 = *(long *)(param_1 + 0x30);
  }
  operator_delete(local_28);
  lVar2 = lVar1;
  if (*(long *)(param_1 + 0x30) != lVar1) {
    local_18 = 0;
    local_28 = (void *)0x0;
    local_20 = 0;
    local_1c = 0;
    local_8 = '\0';
    local_7 = 0;
    local_30 = param_1;
    local_10 = param_2;
    lVar2 = FUN_00dfb088(&local_30,param_3);
    if (local_8 != '\0') {
      lVar2 = *(long *)(param_1 + 0x30);
    }
    operator_delete(local_28);
  }
  auVar3._8_8_ = lVar2;
  auVar3._0_8_ = lVar1;
  return auVar3;
}

