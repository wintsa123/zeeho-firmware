// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d44d9c
// address: 0xd44d9c
// body: available
// range: 0xd44d9c-0xd44f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d44d9c(long param_1,long param_2,long *param_3,ulong param_4)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if (param_4 == 0xffffffffffffffff) {
    return 0;
  }
  uVar3 = 0;
  if (((*(byte *)(param_1 + 0x11) >> 1 & 1) != 0) &&
     (((*(char *)(*param_3 + 0x10) == '6' || (*(char *)(*param_3 + 0x10) == '\x03')) &&
      (uVar3 = 0, (int)param_3[6] == 0)))) {
    local_8 = *(uint *)(param_3 + 2);
    if (local_8 < 0x41) {
      local_10 = (void *)param_3[1];
    }
    else {
      FUN_00fd8bd8(&local_10);
    }
    uVar3 = 0;
    FUN_00fd8f54(&local_10,param_3 + 3);
    local_38 = local_8;
    local_40 = local_10;
    if (*(int *)(param_2 + 0x30) == 0) {
      local_28 = *(uint *)(param_2 + 0x10);
      if (local_28 < 0x41) {
        local_30 = *(void **)(param_2 + 8);
      }
      else {
        FUN_00fd8bd8(&local_30);
      }
      FUN_00fd8f54(&local_30,param_2 + 0x18);
      local_18 = local_38;
      if (local_38 < 0x41) {
        local_20 = local_40;
      }
      else {
        FUN_00fd8bd8(&local_20,&local_40);
      }
      FUN_00fd902c(&local_20,param_4 & 0x7fffffffffffffff);
      uVar2 = local_18;
      pvVar1 = local_20;
      local_8 = local_18;
      local_10 = local_20;
      local_18 = 0;
      uVar3 = FUN_00fd9610(&local_30,&local_10);
      uVar3 = ~uVar3 >> 0x1f;
      if (((0x40 < uVar2) && (pvVar1 != (void *)0x0)) &&
         ((operator_delete__(pvVar1), 0x40 < local_18 && (local_20 != (void *)0x0)))) {
        operator_delete__(local_20);
      }
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
      return uVar3;
    }
  }
  return uVar3;
}

