// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00d71a50
// address: 0xd71a50
// body: available
// range: 0xd71a50-0xd71b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd71b88 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d71a50(long param_1)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar7 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar7 == (void *)0x0) {
    return;
  }
  if (*(long *)((long)pvVar7 + 0x40) != 0) {
    *(undefined4 *)(*(long *)((long)pvVar7 + 0x40) + 0x20) = 0;
    pvVar6 = *(void **)((long)pvVar7 + 0x40);
    if (pvVar6 != (void *)0x0) {
      pvVar2 = *(void **)((long)pvVar6 + 8);
      pvVar4 = *(void **)((long)pvVar6 + 0x10);
      if (pvVar2 != pvVar4) {
        do {
          lVar1 = *(long *)((long)pvVar2 + 0x10);
          if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
            FUN_00f0f6e0(pvVar2);
          }
          pvVar2 = (void *)((long)pvVar2 + 0x20);
        } while (pvVar4 != pvVar2);
        pvVar4 = *(void **)((long)pvVar6 + 8);
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      operator_delete(pvVar6);
    }
  }
  pvVar6 = *(void **)((long)pvVar7 + 0x18);
  while (pvVar6 != (void *)0x0) {
    FUN_00d7151c((long)pvVar7 + 8,*(undefined8 *)((long)pvVar6 + 0x18));
    pvVar2 = *(void **)((long)pvVar6 + 0x28);
    pvVar4 = *(void **)((long)pvVar6 + 0x10);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((long)pvVar2 + 8);
      pvVar5 = *(void **)((long)pvVar2 + 0x10);
      if (pvVar3 != pvVar5) {
        do {
          lVar1 = *(long *)((long)pvVar3 + 0x10);
          if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
            FUN_00f0f6e0(pvVar3);
          }
          pvVar3 = (void *)((long)pvVar3 + 0x20);
        } while (pvVar5 != pvVar3);
        pvVar5 = *(void **)((long)pvVar2 + 8);
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      operator_delete(pvVar2);
    }
    operator_delete(pvVar6);
    pvVar6 = pvVar4;
  }
  operator_delete(pvVar7);
  return;
}

