// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0094afe4
// address: 0x94afe4
// body: available
// range: 0x94afe4-0x94b30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094afe4(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  ulong uVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = &PTR_LAB_013a4f00;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar2 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = param_1;
  plVar6 = *(long **)(*(long *)(param_2 + 0x88) + 0x10);
  pcVar4 = *(code **)(*plVar6 + 0x80);
  if (pcVar4 != (code *)&LAB_005c4140) {
    uVar2 = (*pcVar4)(plVar6);
  }
  param_1[0x13] = uVar2;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uVar2 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  plVar6 = *(long **)(*(long *)(param_2 + 0x88) + 0x10);
  if (*(code **)(*plVar6 + 0x70) != (code *)&LAB_005bb30c) {
    uVar2 = (**(code **)(*plVar6 + 0x70))(plVar6);
  }
  param_1[0x10] = uVar2;
  param_1[0x11] = *(undefined8 *)(param_2 + 200);
  if (*(code **)(*plVar6 + 0x28) == (code *)&LAB_005bb2fc) {
    param_1[0x12] = 0;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x94b0dc);
    (*pcVar4)();
  }
  plVar3 = (long *)(**(code **)(*plVar6 + 0x28))(plVar6);
  param_1[0x12] = plVar3;
  uVar2 = 0;
  if (*(code **)(*plVar3 + 0x390) != (code *)&LAB_006617cc) {
    uVar2 = (**(code **)(*plVar3 + 0x390))(plVar3,plVar6);
  }
  pvVar7 = (void *)param_1[0x14];
  param_1[0x14] = uVar2;
  if (pvVar7 != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar7 + 0x20));
    operator_delete(pvVar7);
  }
  pvVar7 = (void *)param_1[0xd];
  uVar5 = (long)pvVar7 - param_1[0xc] >> 2;
  uVar8 = (ulong)(*(long *)(param_1[0x10] + 0xf8) - *(long *)(param_1[0x10] + 0xf0)) >> 3 &
          0xffffffff;
  if (uVar5 < uVar8) {
    uVar5 = uVar8 - uVar5;
    if (uVar5 != 0) {
      if ((ulong)(param_1[0xe] - (long)pvVar7 >> 2) < uVar5) {
        FUN_0094ae78(param_1 + 0xc);
      }
      else {
        memset(pvVar7,0,uVar5 * 4);
        param_1[0xd] = param_1[0xd] + uVar5 * 4;
      }
    }
  }
  else if (uVar8 < uVar5) {
    param_1[0xd] = param_1[0xc] + uVar8 * 4;
  }
  pvVar7 = (void *)param_1[10];
  uVar5 = (long)pvVar7 - param_1[9] >> 2;
  if (uVar5 < uVar8) {
    uVar8 = uVar8 - uVar5;
    if (uVar8 != 0) {
      if ((ulong)(param_1[0xb] - (long)pvVar7 >> 2) < uVar8) {
        FUN_0094ae78(param_1 + 9);
      }
      else {
        memset(pvVar7,0,uVar8 * 4);
        param_1[10] = param_1[10] + uVar8 * 4;
      }
    }
  }
  else if (uVar8 < uVar5) {
    param_1[10] = param_1[9] + uVar8 * 4;
  }
  pvVar7 = (void *)param_1[0xc];
  if ((void *)param_1[0xd] != pvVar7) {
    memset(pvVar7,0,((long)param_1[0xd] - ((long)pvVar7 + 4) & 0xfffffffffffffffcU) + 4);
  }
  pvVar7 = (void *)param_1[9];
  if (pvVar7 != (void *)param_1[10]) {
    memset(pvVar7,0,((long)param_1[10] - ((long)pvVar7 + 4) & 0xfffffffffffffffcU) + 4);
  }
  plVar6 = (long *)param_1[0x10];
  puVar11 = (undefined8 *)plVar6[0x1f];
  puVar9 = (undefined8 *)plVar6[0x1e];
  if (puVar9 != puVar11) {
    while( true ) {
      lVar10 = param_1[0xc];
      uVar8 = (ulong)*(ushort *)(*(long *)*puVar9 + 0x18);
      if (*(code **)(*plVar6 + 0xb0) == (code *)&LAB_005bb268) {
        *(undefined4 *)(lVar10 + uVar8 * 4) = 0;
      }
      else {
        uVar1 = (**(code **)(*plVar6 + 0xb0))
                          (plVar6,(long *)*puVar9,*(undefined8 *)(param_2 + 0x88));
        *(undefined4 *)(lVar10 + uVar8 * 4) = uVar1;
      }
      if (puVar11 == puVar9 + 1) break;
      puVar9 = puVar9 + 1;
      plVar6 = (long *)param_1[0x10];
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  return;
}

