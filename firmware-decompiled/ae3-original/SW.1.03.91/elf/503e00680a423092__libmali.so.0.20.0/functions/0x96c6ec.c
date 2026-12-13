// 功能：功能未能确认；通过 *plVar2 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0096c6ec
// address: 0x96c6ec
// body: available
// range: 0x96c6ec-0x96ca9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096c6ec(undefined8 *param_1)

{
  int iVar1;
  undefined1 *__ptr;
  long *plVar2;
  void *__ptr_00;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *__ptr_01;
  undefined1 auStack_8 [8];
  
  *param_1 = &PTR_FUN_013a55e0;
  FUN_00966d44(param_1 + 0x2a8);
  FUN_00966d44(param_1 + 0x28f);
  FUN_00966d44(param_1 + 0x276);
  FUN_00966d44(param_1 + 0x25d);
  FUN_00966d44(param_1 + 0x244);
  operator_delete((void *)param_1[0x23f]);
  if ((undefined8 *)(param_1[0x237] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0096372c((undefined8 *)(param_1[0x237] + -0x18),auStack_8);
  }
  if ((undefined8 *)(param_1[0x236] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0096372c((undefined8 *)(param_1[0x236] + -0x18),auStack_8);
  }
  if ((*(int *)((long)param_1 + 0x119c) == 0) || (iVar1 = *(int *)(param_1 + 0x233), iVar1 == 0)) {
    __ptr_00 = (void *)param_1[0x232];
  }
  else {
    __ptr_00 = (void *)param_1[0x232];
    lVar3 = 0;
    do {
      __ptr = *(undefined1 **)((long)__ptr_00 + lVar3);
      if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
        free(__ptr);
        __ptr_00 = (void *)param_1[0x232];
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  free(__ptr_00);
  plVar7 = (long *)param_1[0x21e];
  plVar5 = plVar7 + (ulong)*(uint *)(param_1 + 0x21f) * 6;
  if (plVar7 != plVar5) {
    do {
      while( true ) {
        plVar5 = plVar5 + -6;
        if ((undefined8 *)(*plVar5 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_0096372c((undefined8 *)(*plVar5 + -0x18),auStack_8);
        if (plVar7 == plVar5) goto LAB_0096c810;
      }
    } while (plVar7 != plVar5);
LAB_0096c810:
    plVar7 = (long *)param_1[0x21e];
  }
  if (plVar7 != param_1 + 0x220) {
    free(plVar7);
  }
  plVar7 = (long *)param_1[0x219];
  plVar5 = plVar7 + *(uint *)(param_1 + 0x21a);
  if (plVar7 != plVar5) {
    do {
      while( true ) {
        plVar5 = plVar5 + -1;
        if ((undefined8 *)(*plVar5 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_0096372c((undefined8 *)(*plVar5 + -0x18),auStack_8);
        if (plVar7 == plVar5) goto LAB_0096c86c;
      }
    } while (plVar7 != plVar5);
LAB_0096c86c:
    plVar7 = (long *)param_1[0x219];
  }
  if (plVar7 != param_1 + 0x21b) {
    free(plVar7);
  }
  FUN_0096c4dc(param_1 + 0x1dc);
  __ptr_01 = (undefined8 *)param_1[0x1d6];
  puVar6 = __ptr_01 + (ulong)*(uint *)(param_1 + 0x1d7) * 2;
  if (__ptr_01 != puVar6) {
    do {
      puVar6 = puVar6 + -2;
      puVar4 = (undefined8 *)*puVar6;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_LAB_01384dc0;
        FUN_0097d3fc(puVar4);
        operator_delete(puVar4);
      }
    } while (__ptr_01 != puVar6);
    __ptr_01 = (undefined8 *)param_1[0x1d6];
  }
  if (__ptr_01 != param_1 + 0x1d8) {
    free(__ptr_01);
  }
  operator_delete((void *)param_1[0x1d3]);
  operator_delete((void *)param_1[0x1d0]);
  FUN_0096c4dc(param_1 + 0x194);
  if ((undefined8 *)param_1[0x17e] != param_1 + 0x180) {
    free((undefined8 *)param_1[0x17e]);
  }
  if ((void *)param_1[0x16a] != (void *)param_1[0x16b]) {
    free((void *)param_1[0x16b]);
  }
  plVar7 = (long *)param_1[0x147];
  plVar5 = plVar7 + *(uint *)(param_1 + 0x148);
  if (plVar7 != plVar5) {
    do {
      while( true ) {
        plVar5 = plVar5 + -1;
        if ((undefined8 *)(*plVar5 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
        FUN_0096372c((undefined8 *)(*plVar5 + -0x18),auStack_8);
        if (plVar7 == plVar5) goto LAB_0096c968;
      }
    } while (plVar7 != plVar5);
LAB_0096c968:
    plVar7 = (long *)param_1[0x147];
  }
  if (plVar7 != param_1 + 0x149) {
    free(plVar7);
  }
  if ((undefined8 *)param_1[0x125] != param_1 + 0x127) {
    free((undefined8 *)param_1[0x125]);
  }
  if ((undefined8 *)param_1[0xa3] != param_1 + 0xa5) {
    free((undefined8 *)param_1[0xa3]);
  }
  if ((undefined8 *)param_1[0x95] != param_1 + 0x97) {
    free((undefined8 *)param_1[0x95]);
  }
  plVar7 = (long *)param_1[0x53];
  plVar5 = plVar7 + *(uint *)(param_1 + 0x54);
  if (plVar7 != plVar5) {
    do {
      plVar5 = plVar5 + -1;
      plVar2 = (long *)*plVar5;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
    } while (plVar7 != plVar5);
    plVar7 = (long *)param_1[0x53];
  }
  if (plVar7 != param_1 + 0x55) {
    free(plVar7);
  }
  operator_delete((void *)param_1[0x50]);
  if ((void *)param_1[0x4d] != (void *)0x0) {
    operator_delete((void *)param_1[0x4d]);
  }
  operator_delete((void *)param_1[0x4a]);
  if ((void *)param_1[0x47] != (void *)0x0) {
    operator_delete((void *)param_1[0x47]);
  }
  operator_delete((void *)param_1[0x44]);
  FUN_007d5678(param_1 + 0x37);
  FUN_0096af78(param_1);
  return;
}

