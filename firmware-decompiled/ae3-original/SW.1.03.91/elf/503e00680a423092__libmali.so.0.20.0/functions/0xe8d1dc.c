// 功能：功能未能确认；可见对 operator_delete__、switchD_00e6a248::caseD_76 的调用。
// rea decompile_all
// name: FUN_00e8d1dc
// address: 0xe8d1dc
// body: available
// range: 0xe8d1dc-0xe8d45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e8d1dc(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_68 = *(uint *)(param_3 + 1);
  if (local_68 < 0x41) {
    local_20 = (void *)*param_3;
    local_18 = local_68;
LAB_00e8d224:
    local_68 = 0;
    local_40 = local_20;
    local_70 = local_20;
    local_38 = local_18;
  }
  else {
    FUN_00fd8bd8(&local_70);
    local_38 = local_68;
    local_18 = local_68;
    local_20 = local_70;
    local_68 = 0;
    if (local_38 < 0x41) goto LAB_00e8d224;
    FUN_00fd8bd8(&local_40,&local_20);
  }
  FUN_00fd902c(&local_40,1);
  local_8 = local_38;
  local_10 = local_40;
  FUN_00e8bea4(&local_60,0xc,&local_20,2);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  switchD_00e6a248::caseD_76(&local_40,param_2,&local_60);
  local_78 = *(uint *)(param_3 + 1);
  if (local_78 < 0x41) {
    local_20 = (void *)*param_3;
    local_18 = local_78;
  }
  else {
    FUN_00fd8bd8(&local_80,param_3);
    local_68 = local_78;
    local_18 = local_78;
    local_20 = local_80;
    local_78 = 0;
    if (0x40 < local_68) {
      FUN_00fd8bd8(&local_70,&local_20);
      goto LAB_00e8d2f0;
    }
  }
  local_78 = 0;
  local_70 = local_20;
  local_80 = local_20;
  local_68 = local_18;
LAB_00e8d2f0:
  FUN_00fd902c(&local_70,1);
  local_8 = local_68;
  local_10 = local_70;
  FUN_00e8a5f8(param_1,&local_40,&local_20);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  return param_1;
}

