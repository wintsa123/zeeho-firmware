// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fe19bc
// address: 0xfe19bc
// body: available
// range: 0xfe19bc-0xfe1afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00fe19bc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  void *local_30;
  uint local_28;
  undefined8 *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (((param_4 < 0) || (param_4 < 2)) || (param_4 != 2)) {
    FUN_00fdad98();
    return param_1;
  }
  local_28 = 1;
  local_18 = 1;
  local_20 = (undefined8 *)0x0;
  local_30 = (void *)0x0;
  FUN_00fdbdc8(param_2,param_3,&local_30,&local_20);
  uVar3 = local_18;
  if (local_18 < 0x41) {
    puVar2 = local_20;
LAB_00fe1a30:
    if (puVar2 == (undefined8 *)0x0) {
      *(uint *)(param_1 + 1) = local_28;
      *param_1 = local_30;
      local_28 = 0;
      goto LAB_00fe1a70;
    }
  }
  else {
    iVar1 = FUN_00fd9f6c(&local_20);
    if (uVar3 - iVar1 < 0x41) {
      puVar2 = (undefined8 *)*local_20;
      goto LAB_00fe1a30;
    }
  }
  local_8 = local_28;
  if (local_28 < 0x41) {
    local_10 = local_30;
  }
  else {
    FUN_00fd8bd8(&local_10,&local_30);
  }
  FUN_00fd902c(&local_10,1);
  *(uint *)(param_1 + 1) = local_8;
  *param_1 = local_10;
  uVar3 = local_18;
LAB_00fe1a70:
  if ((0x40 < uVar3) && (local_20 != (undefined8 *)0x0)) {
    operator_delete__(local_20);
  }
  if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
    return param_1;
  }
  operator_delete__(local_30);
  return param_1;
}

