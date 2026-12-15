// 功能：功能未能确认；通过 *plVar1 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0096c4dc
// address: 0x96c4dc
// body: available
// range: 0x96c4dc-0x96c6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x96c6d8 to 0x7d5678 FUN_007d5678 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096c4dc(long param_1)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  void *__ptr;
  undefined8 *puVar6;
  undefined8 *__ptr_00;
  
  operator_delete(*(void **)(param_1 + 0x1c8));
  if (*(uint *)(param_1 + 0x1c0) == 0) {
LAB_0096c548:
    plVar5 = *(long **)(param_1 + 0x1b0);
  }
  else {
    plVar2 = *(long **)(param_1 + 0x1b0);
    plVar5 = plVar2 + (ulong)*(uint *)(param_1 + 0x1c0) * 2;
    if (plVar2 != plVar5) {
      do {
        if (((*plVar2 != -8) && (*plVar2 != -0x10)) &&
           (plVar1 = (long *)plVar2[1], plVar1 != (long *)0x0)) {
          (**(code **)(*plVar1 + 8))(plVar1);
        }
        plVar2 = plVar2 + 2;
      } while (plVar5 != plVar2);
      goto LAB_0096c548;
    }
  }
  operator_delete(plVar5);
  operator_delete(*(void **)(param_1 + 0x198));
  if (*(uint *)(param_1 + 400) == 0) {
LAB_0096c5b0:
    plVar5 = *(long **)(param_1 + 0x180);
  }
  else {
    plVar2 = *(long **)(param_1 + 0x180);
    plVar5 = plVar2 + (ulong)*(uint *)(param_1 + 400) * 7;
    if (plVar2 != plVar5) {
      do {
        if (((*plVar2 != -8) && (*plVar2 != -0x10)) && ((long *)plVar2[1] != plVar2 + 3)) {
          free((long *)plVar2[1]);
        }
        plVar2 = plVar2 + 7;
      } while (plVar5 != plVar2);
      goto LAB_0096c5b0;
    }
  }
  operator_delete(plVar5);
  if (*(uint *)(param_1 + 0x178) != 0) {
    plVar2 = *(long **)(param_1 + 0x168);
    plVar5 = plVar2 + (ulong)*(uint *)(param_1 + 0x178) * 0x11;
    if (plVar2 == plVar5) goto LAB_0096c620;
    do {
      if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
        if ((long *)plVar2[7] != plVar2 + 9) {
          free((long *)plVar2[7]);
        }
        FUN_0096c37c(plVar2 + 1,plVar2[3]);
      }
      plVar2 = plVar2 + 0x11;
    } while (plVar5 != plVar2);
  }
  plVar5 = *(long **)(param_1 + 0x168);
LAB_0096c620:
  operator_delete(plVar5);
  __ptr = *(void **)(param_1 + 0x100);
  pvVar4 = (void *)((long)__ptr + (ulong)*(uint *)(param_1 + 0x108) * 0x40);
  if (__ptr != pvVar4) {
    do {
      pvVar3 = (void *)((long)pvVar4 + -0x40);
      if (*(void **)((long)pvVar4 + -0x30) != (void *)((long)pvVar4 + -0x20)) {
        free(*(void **)((long)pvVar4 + -0x30));
      }
      pvVar4 = pvVar3;
    } while (__ptr != pvVar3);
    __ptr = *(void **)(param_1 + 0x100);
  }
  if (__ptr != (void *)(param_1 + 0x110)) {
    free(__ptr);
  }
  free(*(void **)(param_1 + 0xc0));
  __ptr_00 = *(undefined8 **)(param_1 + 0xa8);
  puVar6 = __ptr_00 + *(uint *)(param_1 + 0xb0);
  if (__ptr_00 != puVar6) {
    do {
      puVar6 = puVar6 + -1;
      pvVar4 = (void *)*puVar6;
      if (pvVar4 != (void *)0x0) {
        FUN_0096b82c(pvVar4);
        operator_delete(pvVar4);
      }
    } while (__ptr_00 != puVar6);
    __ptr_00 = *(undefined8 **)(param_1 + 0xa8);
  }
  if (__ptr_00 != (undefined8 *)(param_1 + 0xb8)) {
    free(__ptr_00);
  }
  FUN_00960dec(param_1 + 0x70);
  FUN_007d5678(param_1 + 8);
  return;
}

