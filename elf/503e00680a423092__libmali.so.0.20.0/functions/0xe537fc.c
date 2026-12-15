// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e537fc
// address: 0xe537fc
// body: available
// range: 0xe537fc-0xe53963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e537fc(undefined1 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 *param_5,undefined8 *param_6,int param_7,undefined8 param_8)

{
  undefined1 auStack_60 [32];
  undefined8 local_40;
  uint local_38;
  undefined8 local_30;
  uint local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_007a22a4(auStack_60,*(undefined4 *)(param_5 + 1));
  FUN_00e4d288(param_2,auStack_60,param_7 + 1,param_8);
  FUN_00e4d288(param_3,param_6,param_7 + 1,param_8);
  local_38 = *(uint *)(param_6 + 1);
  if (local_38 < 0x41) {
    local_40 = *param_6;
  }
  else {
    FUN_00fd8bd8(&local_40,param_6);
  }
  local_28 = *(uint *)(param_6 + 3);
  if (local_28 < 0x41) {
    local_30 = param_6[2];
  }
  else {
    FUN_00fd8bd8(&local_30);
  }
  FUN_00ff23f8(&local_20,param_1,param_4,auStack_60,&local_40);
  if ((0x40 < *(uint *)(param_5 + 1)) && ((void *)*param_5 != (void *)0x0)) {
    operator_delete__((void *)*param_5);
  }
  *(undefined4 *)(param_5 + 1) = local_18;
  *param_5 = local_20;
  local_18 = 0;
  if ((0x40 < *(uint *)(param_5 + 3)) && ((void *)param_5[2] != (void *)0x0)) {
    operator_delete__((void *)param_5[2]);
  }
  param_5[2] = local_10;
  *(undefined4 *)(param_5 + 3) = local_8;
  local_8 = 0;
  FUN_007a2304(&local_20);
  FUN_007a2304(&local_40);
  FUN_007a2304(auStack_60);
  return;
}

