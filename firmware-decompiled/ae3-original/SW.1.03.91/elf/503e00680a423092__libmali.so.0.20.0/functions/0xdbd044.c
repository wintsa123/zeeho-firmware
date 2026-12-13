// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbd044
// address: 0xdbd044
// body: available
// range: 0xdbd044-0xdbd217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dbd044(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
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
  
  if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
    puVar3 = (undefined8 *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    puVar3 = *(undefined8 **)(param_3 + -8);
  }
  FUN_00dbcb20(&local_20,param_2,*puVar3);
  local_48 = *(uint *)((long)param_2 + 0x14);
  if (local_48 < 0x41) {
    local_50 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_50,0,0);
  }
  if ((1 < local_18) && (1 < local_8)) {
    cVar2 = FUN_00eff770(param_3,*param_2,&local_50);
    if (cVar2 != '\0') {
      local_38 = local_8;
      if (local_8 < 0x41) {
        local_40 = local_10;
      }
      else {
        FUN_00fd8bd8(&local_40,&local_10);
      }
      FUN_00fd8f54(&local_40,&local_50);
      uVar1 = local_38;
      local_28 = local_38;
      local_30 = local_40;
      local_38 = 0;
      *(uint *)(param_1 + 1) = local_18;
      if (local_18 < 0x41) {
        *param_1 = local_20;
        *(uint *)(param_1 + 3) = uVar1;
        param_1[2] = local_40;
      }
      else {
        FUN_00fd8bd8(param_1,&local_20);
        *(uint *)(param_1 + 3) = uVar1;
        param_1[2] = local_30;
        if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
          operator_delete__(local_40);
        }
      }
      goto LAB_00dbd100;
    }
  }
  *(undefined4 *)(param_1 + 1) = 1;
  local_30 = (void *)0x0;
  *param_1 = 0;
  local_40 = (void *)0x0;
  *(undefined4 *)(param_1 + 3) = 1;
  param_1[2] = 0;
LAB_00dbd100:
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  return param_1;
}

