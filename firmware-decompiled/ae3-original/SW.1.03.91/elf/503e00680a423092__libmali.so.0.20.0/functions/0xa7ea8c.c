// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00a7ea8c
// address: 0xa7ea8c
// body: available
// range: 0xa7ea8c-0xa7ebc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a7ea8c(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 local_28;
  long local_20;
  void *local_18;
  undefined8 local_10;
  void *local_8;
  
  local_28 = param_2;
  lVar2 = FUN_00a7d950(param_3);
  if (lVar2 != 0) {
    return lVar2;
  }
  local_10 = param_2;
  cVar1 = FUN_00a7e7f8(param_1 + 0x18,&local_10,&local_8);
  uVar4 = 0;
  if ((cVar1 != '\0') &&
     (local_8 != (void *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x48))) {
    uVar4 = *(undefined8 *)((long)local_8 + 0x20);
  }
  local_20 = FUN_00a7ea8c(param_1,uVar4,param_3);
  lVar3 = FUN_00954430(param_3 + 0x30,&local_28);
  lVar2 = local_20;
  FUN_00a4bf38(&local_18,&local_28);
  local_8 = local_18;
  FUN_00a4cabc(lVar2 + 0x18,&local_8);
  pvVar5 = local_18;
  pvVar6 = *(void **)(lVar3 + 8);
  *(void **)(lVar3 + 8) = local_18;
  local_18 = (void *)0x0;
  if (pvVar6 != (void *)0x0) {
    if (*(void **)((long)pvVar6 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar6 + 0x18));
    }
    operator_delete(pvVar6);
    pvVar6 = local_18;
    pvVar5 = *(void **)(lVar3 + 8);
    if (local_18 != (void *)0x0) {
      if (*(void **)((long)local_18 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((long)local_18 + 0x18));
      }
      operator_delete(pvVar6);
    }
  }
  return (long)pvVar5;
}

