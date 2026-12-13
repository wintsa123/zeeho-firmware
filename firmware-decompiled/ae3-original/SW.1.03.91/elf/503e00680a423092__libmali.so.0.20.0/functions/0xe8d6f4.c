// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e8d6f4
// address: 0xe8d6f4
// body: available
// range: 0xe8d6f4-0xe8d9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e8d6f4(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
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
  undefined8 local_10;
  undefined4 local_8;
  
  plVar3 = (long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
  uVar2 = *(uint *)(param_2 + 8) >> 1;
  lVar4 = *(long *)(*plVar3 + 0x80);
  lVar5 = *(long *)(plVar3[1] + 0x80);
  local_38 = *(uint *)(lVar4 + 0x20);
  if (local_38 < 0x41) {
    local_40 = *(void **)(lVar4 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_40);
  }
  local_18 = *(uint *)(lVar5 + 0x20);
  if (local_18 < 0x41) {
    local_20 = *(void **)(lVar5 + 0x18);
  }
  else {
    FUN_00fd8bd8(&local_20);
  }
  FUN_00e86728(param_1,&local_40,&local_20);
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if (1 < uVar2) {
    puVar1 = param_1 + 2;
    lVar4 = 0x10;
    do {
      lVar5 = *(long *)(*(long *)(param_2 + lVar4 + (ulong)*(uint *)(param_2 + 8) * -8) + 0x80);
      lVar6 = *(long *)(*(long *)(param_2 + lVar4 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) + 0x80);
      local_58 = *(uint *)(lVar5 + 0x20);
      if (local_58 < 0x41) {
        local_60 = *(void **)(lVar5 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_60);
      }
      local_48 = *(uint *)(lVar6 + 0x20);
      if (local_48 < 0x41) {
        local_50 = *(void **)(lVar6 + 0x18);
        local_28 = local_48;
      }
      else {
        FUN_00fd8bd8(&local_50);
        local_28 = local_48;
      }
      local_38 = local_58;
      local_40 = local_60;
      local_58 = 0;
      local_30 = local_50;
      local_48 = 0;
      FUN_00e88d44(&local_20,param_1,&local_40);
      if ((0x40 < *(uint *)(param_1 + 1)) && ((void *)*param_1 != (void *)0x0)) {
        operator_delete__((void *)*param_1);
      }
      *param_1 = local_20;
      *(uint *)(param_1 + 1) = local_18;
      local_18 = 0;
      if ((*(uint *)(param_1 + 3) < 0x41) || ((void *)*puVar1 == (void *)0x0)) {
        *puVar1 = local_10;
        *(undefined4 *)(param_1 + 3) = local_8;
      }
      else {
        operator_delete__((void *)*puVar1);
        *puVar1 = local_10;
        *(undefined4 *)(param_1 + 3) = local_8;
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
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
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != ((ulong)(uVar2 - 2) + 2) * 0x10);
  }
  return param_1;
}

