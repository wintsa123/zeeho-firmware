// 功能：功能未能确认；通过 *plVar2 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f953dc
// address: 0xf953dc
// body: available
// range: 0xf953dc-0xf95567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf9553c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f953dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  *param_1 = &PTR_LAB_013af700;
  if ((undefined8 *)param_1[0xd] != param_1 + 0xf) {
    free((undefined8 *)param_1[0xd]);
  }
  operator_delete((void *)param_1[10]);
  puVar7 = (undefined8 *)param_1[6];
  puVar8 = (undefined8 *)param_1[7];
  if (puVar7 != puVar8) {
    do {
      pvVar6 = (void *)*puVar7;
      if (pvVar6 != (void *)0x0) {
        pvVar3 = *(void **)((long)pvVar6 + 0x80);
        pvVar4 = *(void **)((long)pvVar6 + 0x88);
        if (pvVar3 != pvVar4) {
          do {
            puVar1 = (undefined8 *)((long)pvVar3 + 8);
            pvVar3 = (void *)((long)pvVar3 + 0x20);
            if ((void *)*puVar1 != (void *)0x0) {
              operator_delete((void *)*puVar1);
            }
          } while (pvVar4 != pvVar3);
          pvVar4 = *(void **)((long)pvVar6 + 0x80);
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
        operator_delete(*(void **)((long)pvVar6 + 0x68));
        if (*(void **)((long)pvVar6 + 0x50) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar6 + 0x50));
        }
        operator_delete(pvVar6);
      }
      puVar7 = puVar7 + 1;
    } while (puVar8 != puVar7);
    puVar8 = (undefined8 *)param_1[6];
  }
  if (puVar8 != (undefined8 *)0x0) {
    operator_delete(puVar8);
  }
  pvVar6 = (void *)param_1[3];
  pvVar3 = (void *)param_1[4];
  if (pvVar6 != pvVar3) {
    do {
      pvVar4 = *(void **)((long)pvVar6 + 0x20);
      pvVar5 = *(void **)((long)pvVar6 + 0x28);
      if (pvVar4 != pvVar5) {
        do {
          puVar7 = (undefined8 *)((long)pvVar4 + 0x18);
          pvVar4 = (void *)((long)pvVar4 + 0x30);
          if ((void *)*puVar7 != (void *)0x0) {
            operator_delete((void *)*puVar7);
          }
        } while (pvVar5 != pvVar4);
        pvVar5 = *(void **)((long)pvVar6 + 0x20);
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar6 = (void *)((long)pvVar6 + 0x58);
    } while (pvVar3 != pvVar6);
    pvVar3 = (void *)param_1[3];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  plVar2 = (long *)param_1[2];
  if (plVar2 == (long *)0x0) {
    return;
  }
  if (*(code **)(*plVar2 + 8) == (code *)&LAB_00f9449c) {
    operator_delete(plVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00f95550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 8))();
  return;
}

