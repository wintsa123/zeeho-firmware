// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d727dc
// address: 0xd727dc
// body: available
// range: 0xd727dc-0xd72927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d727dc(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  
  plVar1 = operator_new(0x48);
  *plVar1 = param_2;
  *(undefined4 *)(plVar1 + 2) = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[4] = (long)(plVar1 + 2);
  plVar1[5] = (long)(plVar1 + 2);
  lVar2 = FUN_00d72228(plVar1,0);
  plVar1[7] = lVar2;
  puVar3 = operator_new(0x28);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  plVar1[8] = (long)puVar3;
  for (lVar2 = *(long *)(param_2 + 0x20); lVar2 != param_2 + 0x18; lVar2 = *(long *)(lVar2 + 8)) {
    if (lVar2 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = lVar2 + -0x38;
    }
    FUN_00d72428(plVar1,lVar4);
  }
  pvVar7 = *(void **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar1;
  if (pvVar7 != (void *)0x0) {
    if (*(long *)((long)pvVar7 + 0x40) != 0) {
      *(undefined4 *)(*(long *)((long)pvVar7 + 0x40) + 0x20) = 0;
      pvVar8 = *(void **)((long)pvVar7 + 0x40);
      if (pvVar8 != (void *)0x0) {
        pvVar5 = *(void **)((long)pvVar8 + 8);
        pvVar6 = *(void **)((long)pvVar8 + 0x10);
        if (pvVar5 != pvVar6) {
          do {
            lVar2 = *(long *)((long)pvVar5 + 0x10);
            if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
              FUN_00f0f6e0(pvVar5);
            }
            pvVar5 = (void *)((long)pvVar5 + 0x20);
          } while (pvVar6 != pvVar5);
          pvVar6 = *(void **)((long)pvVar8 + 8);
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
        operator_delete(pvVar8);
      }
    }
    FUN_00d7151c((long)pvVar7 + 8,*(undefined8 *)((long)pvVar7 + 0x18));
    operator_delete(pvVar7);
  }
  return 0;
}

