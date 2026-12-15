// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006a0a0c
// address: 0x6a0a0c
// body: available
// range: 0x6a0a0c-0x6a0d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006a0a0c(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar10 = (long *)*param_2;
  if (plVar10 != param_2 + 2) {
    plVar8 = (long *)*param_1;
    plVar10 = plVar8 + (ulong)*(uint *)(param_1 + 1) * 3;
    if (plVar8 != plVar10) {
      do {
        plVar10 = plVar10 + -3;
        operator_delete((void *)*plVar10);
      } while (plVar8 != plVar10);
      plVar8 = (long *)*param_1;
    }
    if (plVar8 != param_1 + 2) {
      free(plVar8);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar2 = *(uint *)(param_2 + 1);
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  uVar11 = (ulong)uVar2;
  if (uVar4 < uVar11) {
    if (*(uint *)((long)param_1 + 0xc) < uVar11) {
      puVar9 = (undefined8 *)*param_1;
      puVar6 = puVar9 + uVar4 * 3;
      while (puVar9 != puVar6) {
        puVar6 = puVar6 + -3;
        operator_delete((void *)*puVar6);
      }
      *(undefined4 *)(param_1 + 1) = 0;
      lVar5 = 0;
      FUN_006a0864(param_1,uVar11);
      plVar10 = (long *)*param_2;
      uVar11 = (ulong)*(uint *)(param_2 + 1);
    }
    else {
      lVar5 = 0;
      if (uVar4 != 0) {
        lVar5 = uVar4 * 0x18;
        FUN_006a07b8(plVar10,plVar10 + uVar4 * 3,*param_1);
        plVar10 = (long *)*param_2;
        uVar11 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    plVar1 = (long *)(*param_1 + lVar5);
    for (plVar8 = (long *)((long)plVar10 + lVar5); plVar8 != plVar10 + uVar11 * 3;
        plVar8 = plVar8 + 3) {
      if (plVar1 != (long *)0x0) {
        *(undefined4 *)(plVar1 + 2) = 0;
        *(undefined4 *)(plVar1 + 1) = 0;
        *(undefined4 *)((long)plVar1 + 0xc) = 0;
        *plVar1 = 0;
        *plVar1 = *plVar8;
        *plVar8 = 0;
        lVar5 = plVar1[1];
        *(int *)(plVar1 + 1) = (int)plVar8[1];
        *(int *)(plVar8 + 1) = (int)lVar5;
        uVar3 = *(undefined4 *)((long)plVar1 + 0xc);
        *(undefined4 *)((long)plVar1 + 0xc) = *(undefined4 *)((long)plVar8 + 0xc);
        *(undefined4 *)((long)plVar8 + 0xc) = uVar3;
        lVar5 = plVar1[2];
        *(int *)(plVar1 + 2) = (int)plVar8[2];
        *(int *)(plVar8 + 2) = (int)lVar5;
      }
      plVar1 = plVar1 + 3;
    }
    *(uint *)(param_1 + 1) = uVar2;
    puVar9 = (undefined8 *)*param_2;
    puVar6 = puVar9 + (ulong)*(uint *)(param_2 + 1) * 3;
    if (puVar9 != puVar6) {
      do {
        puVar6 = puVar6 + -3;
        operator_delete((void *)*puVar6);
      } while (puVar9 != puVar6);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  else {
    plVar8 = (long *)*param_1;
    if (uVar11 == 0) {
      plVar10 = plVar8;
    }
    else {
      plVar1 = plVar8 + (ulong)uVar2 * 3;
      plVar7 = plVar8;
      do {
        plVar8 = plVar7 + 3;
        operator_delete((void *)*plVar7);
        *(undefined4 *)(plVar7 + 2) = 0;
        *(undefined4 *)(plVar7 + 1) = 0;
        *(undefined4 *)((long)plVar7 + 0xc) = 0;
        *plVar7 = 0;
        *plVar7 = *plVar10;
        *plVar10 = 0;
        lVar5 = plVar7[1];
        *(int *)(plVar7 + 1) = (int)plVar10[1];
        *(int *)(plVar10 + 1) = (int)lVar5;
        uVar3 = *(undefined4 *)((long)plVar7 + 0xc);
        *(undefined4 *)((long)plVar7 + 0xc) = *(undefined4 *)((long)plVar10 + 0xc);
        *(undefined4 *)((long)plVar10 + 0xc) = uVar3;
        lVar5 = plVar7[2];
        *(int *)(plVar7 + 2) = (int)plVar10[2];
        *(int *)(plVar10 + 2) = (int)lVar5;
        plVar7 = plVar8;
        plVar10 = plVar10 + 3;
      } while (plVar8 != plVar1);
      plVar10 = (long *)*param_1;
      uVar4 = (ulong)*(uint *)(param_1 + 1);
    }
    plVar10 = plVar10 + uVar4 * 3;
    while (plVar8 != plVar10) {
      plVar10 = plVar10 + -3;
      operator_delete((void *)*plVar10);
    }
    *(uint *)(param_1 + 1) = uVar2;
    puVar9 = (undefined8 *)*param_2;
    puVar6 = puVar9 + (ulong)*(uint *)(param_2 + 1) * 3;
    while (puVar9 != puVar6) {
      puVar6 = puVar6 + -3;
      operator_delete((void *)*puVar6);
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

