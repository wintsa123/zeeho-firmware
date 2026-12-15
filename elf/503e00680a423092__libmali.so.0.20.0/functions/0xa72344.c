// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6b8 处的操作。
// rea decompile_all
// name: FUN_00a72344
// address: 0xa72344
// body: available
// range: 0xa72344-0xa72503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a72344(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  pvVar4 = *(void **)(param_1 + 0x6b8);
  *(undefined8 *)(param_1 + 0x6a0) = *(undefined8 *)(param_1 + 0x698);
  if (pvVar4 == (void *)0x0) goto LAB_00a724a0;
  if (*(uint *)((long)pvVar4 + 0x48) == 0) {
LAB_00a723b0:
    plVar5 = *(long **)((long)pvVar4 + 0x38);
  }
  else {
    plVar2 = *(long **)((long)pvVar4 + 0x38);
    plVar5 = plVar2 + (ulong)*(uint *)((long)pvVar4 + 0x48) * 4;
    if (plVar2 != plVar5) {
      do {
        if (((*plVar2 != -8) && (*plVar2 != -0x10)) && ((void *)plVar2[1] != (void *)0x0)) {
          operator_delete((void *)plVar2[1]);
        }
        plVar2 = plVar2 + 4;
      } while (plVar5 != plVar2);
      goto LAB_00a723b0;
    }
  }
  operator_delete(plVar5);
  puVar3 = *(undefined8 **)((long)pvVar4 + 0x20);
  puVar6 = *(undefined8 **)((long)pvVar4 + 0x28);
  if (puVar3 != puVar6) {
    do {
      lVar1 = puVar3[3];
      *puVar3 = &PTR_LAB_01395280;
      if ((lVar1 != 0 && lVar1 != -8) && (lVar1 != -0x10)) {
        FUN_00f0f6e0(puVar3 + 1);
      }
      puVar3 = puVar3 + 5;
    } while (puVar6 != puVar3);
    puVar6 = *(undefined8 **)((long)pvVar4 + 0x20);
  }
  if (puVar6 != (undefined8 *)0x0) {
    operator_delete(puVar6);
  }
  if (*(uint *)((long)pvVar4 + 0x18) == 0) {
LAB_00a7248c:
    plVar5 = *(long **)((long)pvVar4 + 8);
  }
  else {
    plVar2 = *(long **)((long)pvVar4 + 8);
    plVar5 = plVar2 + (ulong)*(uint *)((long)pvVar4 + 0x18) * 4;
    if (plVar2 != plVar5) {
      do {
        if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
          puVar3 = (undefined8 *)(plVar2[1] & 0xfffffffffffffff8);
          if ((((uint)plVar2[1] >> 2 & 1) != 0) && (puVar3 != (undefined8 *)0x0)) {
            if ((undefined8 *)*puVar3 != puVar3 + 2) {
              free((undefined8 *)*puVar3);
            }
            operator_delete(puVar3);
          }
        }
        plVar2 = plVar2 + 4;
      } while (plVar5 != plVar2);
      goto LAB_00a7248c;
    }
  }
  operator_delete(plVar5);
  operator_delete(pvVar4);
LAB_00a724a0:
  *(undefined8 *)(param_1 + 0x6b8) = 0;
  FUN_00f6f7b0(param_1 + 0x30);
  plVar2 = *(long **)(param_1 + 0x690);
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 8) != (code *)&LAB_00a71fd8) {
      (**(code **)(*plVar2 + 8))();
      *(undefined8 *)(param_1 + 0x690) = 0;
      return 0;
    }
    operator_delete(plVar2);
  }
  *(undefined8 *)(param_1 + 0x690) = 0;
  return 0;
}

