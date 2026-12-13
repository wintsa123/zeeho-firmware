// 功能：功能未能确认；函数体调用了 FUN_00711e40、FUN_00f15dec。
// rea decompile_all
// name: FUN_00229cc4
// address: 0x229cc4
// body: available
// range: 0x229cc4-0x229dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00229cc4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  if (param_4 < *(int *)(*(long *)*param_1 + 0xc) - 1U) {
    if (*(char *)(*(long *)(*(long *)(*(long *)*param_1 + 0x10) + (ulong)(param_4 + 1) * 8) + 8) ==
        '\v') {
      return 1;
    }
    uVar1 = param_1[2];
    local_30[0] = " argument must refer to an integer parameter";
  }
  else {
    uVar1 = param_1[2];
    local_30[0] = " argument is out of bounds";
  }
  local_1f = 1;
  local_20 = 3;
  local_37 = 5;
  local_38 = 3;
  local_40 = &local_60;
  local_48 = "\'allocsize\' ";
  local_60 = param_2;
  uStack_58 = param_3;
  FUN_00711e40(auStack_18,&local_48,local_30);
  FUN_00f15dec(uVar1,auStack_18,param_1[1]);
  return 0;
}

