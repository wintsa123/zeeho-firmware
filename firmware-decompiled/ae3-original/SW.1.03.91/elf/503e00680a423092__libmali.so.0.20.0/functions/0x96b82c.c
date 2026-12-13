// 功能：功能未能确认；通过 *plVar2 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0096b82c
// address: 0x96b82c
// body: available
// range: 0x96b82c-0x96ba07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x96b9e8 to 0x97d3fc FUN_0097d3fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096b82c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  undefined1 *puVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  *param_1 = &PTR_FUN_013a5900;
  if (*(uint *)(param_1 + 0x45) == 0) {
LAB_0096b8a0:
    plVar7 = (long *)param_1[0x43];
  }
  else {
    plVar5 = (long *)param_1[0x43];
    plVar7 = plVar5 + (ulong)*(uint *)(param_1 + 0x45) * 2;
    if (plVar5 != plVar7) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) &&
           (plVar2 = (long *)plVar5[1], plVar2 != (long *)0x0)) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
        plVar5 = plVar5 + 2;
      } while (plVar7 != plVar5);
      goto LAB_0096b8a0;
    }
  }
  operator_delete(plVar7);
  operator_delete((void *)param_1[0x40]);
  if ((undefined8 *)param_1[0x39] != param_1 + 0x3b) {
    free((undefined8 *)param_1[0x39]);
  }
  if (*(int *)((long)param_1 + 0x1b4) == 0) {
LAB_0096b9ec:
    free((void *)param_1[0x35]);
    if (*(int *)((long)param_1 + 0x194) == 0) goto LAB_0096ba00;
LAB_0096b928:
    iVar1 = *(int *)(param_1 + 0x32);
    if (iVar1 == 0) goto LAB_0096ba00;
    pvVar4 = (void *)param_1[0x31];
    lVar6 = 0;
    do {
      puVar3 = *(undefined1 **)((long)pvVar4 + lVar6);
      if ((puVar3 != (undefined1 *)0x0) && (puVar3 != &DAT_fffffffffffffff8)) {
        free(puVar3);
        pvVar4 = (void *)param_1[0x31];
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x36);
    if (iVar1 == 0) goto LAB_0096b9ec;
    pvVar4 = (void *)param_1[0x35];
    lVar6 = 0;
    do {
      puVar3 = *(undefined1 **)((long)pvVar4 + lVar6);
      if ((puVar3 != (undefined1 *)0x0) && (puVar3 != &DAT_fffffffffffffff8)) {
        free(puVar3);
        pvVar4 = (void *)param_1[0x35];
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 8);
    free(pvVar4);
    if (*(int *)((long)param_1 + 0x194) != 0) goto LAB_0096b928;
LAB_0096ba00:
    pvVar4 = (void *)param_1[0x31];
  }
  free(pvVar4);
  if (*(uint *)(param_1 + 0x30) != 0) {
    plVar5 = (long *)param_1[0x2e];
    plVar7 = plVar5 + (ulong)*(uint *)(param_1 + 0x30) * 0xb;
    if (plVar5 == plVar7) goto LAB_0096b9d0;
    do {
      if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((long *)plVar5[1] != plVar5 + 3)) {
        free((long *)plVar5[1]);
      }
      plVar5 = plVar5 + 0xb;
    } while (plVar7 != plVar5);
  }
  plVar7 = (long *)param_1[0x2e];
LAB_0096b9d0:
  operator_delete(plVar7);
  FUN_0097d3fc(param_1);
  return;
}

