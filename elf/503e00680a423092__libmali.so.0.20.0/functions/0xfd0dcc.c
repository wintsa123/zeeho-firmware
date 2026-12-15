// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd0dcc
// address: 0xfd0dcc
// body: available
// range: 0xfd0dcc-0xfd0fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd0dcc(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  char local_79;
  undefined2 local_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  uint local_50;
  long local_48 [3];
  long local_30 [2];
  byte local_1e;
  undefined8 *local_18;
  uint local_10;
  
  uVar1 = *(undefined8 *)*param_2;
  uStack_74 = (undefined4)((ulong)uVar1 >> 0x20);
  _local_78 = CONCAT22(0xfc02,(short)uVar1);
  local_70 = *(undefined4 *)((undefined8 *)*param_2 + 1);
  FUN_00fce17c(local_48,param_2);
  FUN_00fcf61c(local_48,&local_78,0,&local_79);
  FUN_00fcdc3c(local_30,local_48[0]);
  FUN_00fcdcb4(local_30,local_48);
  FUN_00fcf61c(local_30,&LAB_0130b6d0,0,&local_79);
  FUN_00fd0c94(&local_18,local_30);
  if (local_10 < 0x41) {
    local_68 = local_18;
  }
  else {
    local_68 = (undefined8 *)*local_18;
    operator_delete__(local_18);
  }
  if ((((local_1e & 7) < 2) || ((local_1e & 7) == 3)) || (local_79 == '\0')) {
    local_60 = (undefined8 *)0x0;
  }
  else {
    FUN_00fcf61c(local_30,&local_78,0,&local_79);
    FUN_00fce17c(&local_18,local_48);
    FUN_00fcf128(&local_18,local_30,1);
    FUN_00fcf61c(&local_18,&LAB_0130b6d0,0,&local_79);
    FUN_00fd0c94(&local_58,&local_18);
    if (local_50 < 0x41) {
      local_60 = local_58;
    }
    else {
      local_60 = (undefined8 *)*local_58;
      operator_delete__(local_58);
    }
    if (0x7f < *(int *)((long)local_18 + 4) + 0x40U) {
      FUN_00fccb98(&local_18);
    }
  }
  FUN_00fd8d0c(param_1,0x80,&local_68,2);
  if (0x7f < *(int *)(local_30[0] + 4) + 0x40U) {
    FUN_00fccb98(local_30);
  }
  if (0x7f < *(int *)(local_48[0] + 4) + 0x40U) {
    FUN_00fccb98(local_48);
  }
  return param_1;
}

