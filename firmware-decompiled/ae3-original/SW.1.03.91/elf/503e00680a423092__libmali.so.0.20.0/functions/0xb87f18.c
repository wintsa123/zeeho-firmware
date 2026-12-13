// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b87f18
// address: 0xb87f18
// body: available
// range: 0xb87f18-0xb88153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb880cc to 0xb87e08 FUN_00b87e08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b87f18(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  void *pvVar11;
  void *pvVar12;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    lVar6 = *param_3;
    iVar9 = 0;
    uVar3 = (int)param_3[4] * (int)(param_3[1] - lVar6 >> 7);
    for (; lVar6 != param_3[1]; lVar6 = lVar6 + 0x80) {
      iVar9 = iVar9 + *(int *)(lVar6 + 0x20);
    }
    iVar8 = 0;
    lVar6 = *param_1;
    uVar2 = (int)param_3[4] + *(int *)((long)param_3 + 0x24) + iVar9;
    uVar4 = uVar3 - uVar2;
    if (uVar3 < uVar2) {
      uVar4 = 0;
    }
    uVar3 = (int)param_1[4] * (int)(param_1[1] - lVar6 >> 7);
    for (; lVar6 != param_1[1]; lVar6 = lVar6 + 0x80) {
      iVar8 = iVar8 + *(int *)(lVar6 + 0x20);
    }
    pvVar12 = (void *)*param_5;
    pvVar11 = (void *)param_5[1];
    uVar2 = (int)param_1[4] + *(int *)((long)param_1 + 0x24) + iVar8;
    param_5[2] = 0;
    uVar5 = uVar3 - uVar2;
    if (uVar3 < uVar2) {
      uVar5 = 0;
    }
    *param_5 = 0;
    param_5[1] = 0;
    if (uVar5 < uVar4) {
      *param_5 = *param_3;
      *param_3 = 0;
      lVar6 = param_5[1];
      param_5[1] = param_3[1];
      param_3[1] = lVar6;
      lVar6 = param_5[2];
      param_5[2] = param_3[2];
      param_3[2] = lVar6;
      for (pvVar1 = pvVar12; pvVar1 != pvVar11; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
        free(*(void **)((long)pvVar1 + 0x58));
        free(*(void **)((long)pvVar1 + 0x38));
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      param_5[3] = param_3[3];
      *(int *)(param_5 + 4) = (int)param_3[4];
      *(undefined4 *)((long)param_5 + 0x24) = *(undefined4 *)((long)param_3 + 0x24);
      *(int *)(param_5 + 5) = (int)param_3[5];
      plVar10 = param_1;
      param_3 = param_3 + 6;
    }
    else {
      *param_5 = *param_1;
      *param_1 = 0;
      lVar6 = param_5[1];
      param_5[1] = param_1[1];
      param_1[1] = lVar6;
      lVar6 = param_5[2];
      param_5[2] = param_1[2];
      param_1[2] = lVar6;
      for (pvVar1 = pvVar12; pvVar1 != pvVar11; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
        free(*(void **)((long)pvVar1 + 0x58));
        free(*(void **)((long)pvVar1 + 0x38));
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      plVar10 = param_1 + 6;
      param_5[3] = param_1[3];
      *(int *)(param_5 + 4) = (int)param_1[4];
      *(undefined4 *)((long)param_5 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
      *(int *)(param_5 + 5) = (int)param_1[5];
    }
    param_5 = param_5 + 6;
    param_1 = plVar10;
  }
  uVar7 = FUN_00b87e08(param_1,param_2,param_5);
  FUN_00b87e08(param_3,param_4,uVar7);
  return;
}

