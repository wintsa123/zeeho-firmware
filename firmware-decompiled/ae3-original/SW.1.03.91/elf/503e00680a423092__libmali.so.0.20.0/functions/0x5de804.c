// 功能：功能未能确认；通过 *plVar4 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005de804
// address: 0x5de804
// body: available
// range: 0x5de804-0x5dead7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5deacc to 0xae14c4 FUN_00ae14c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005de804(undefined8 *param_1)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *__ptr;
  void *pvVar10;
  
  *param_1 = &PTR_FUN_0139e050;
  if ((long *)param_1[299] != (long *)0x0) {
    (**(code **)(*(long *)param_1[299] + 8))();
  }
  __ptr = (undefined8 *)param_1[0x17a];
  puVar3 = __ptr + (ulong)*(uint *)(param_1 + 0x17b) * 10;
  if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 0x17b) * 10) {
    do {
      puVar8 = puVar3 + -10;
      if ((undefined8 *)*puVar8 != puVar3 + -8) {
        free((undefined8 *)*puVar8);
      }
      puVar3 = puVar8;
    } while (__ptr != puVar8);
    __ptr = (undefined8 *)param_1[0x17a];
  }
  if (__ptr != param_1 + 0x17c) {
    free(__ptr);
  }
  if ((undefined8 *)param_1[0x174] != param_1 + 0x176) {
    free((undefined8 *)param_1[0x174]);
  }
  if ((undefined8 *)param_1[0x162] != param_1 + 0x164) {
    free((undefined8 *)param_1[0x162]);
  }
  if ((void *)param_1[0x155] != (void *)param_1[0x156]) {
    free((void *)param_1[0x156]);
  }
  if ((void *)param_1[0x141] != (void *)param_1[0x142]) {
    free((void *)param_1[0x142]);
  }
  lVar6 = param_1[0x136];
  uVar7 = 0;
  uVar2 = 0;
  lVar5 = param_1[0x137] - lVar6;
  if (lVar5 >> 3 != 0) {
    do {
      plVar4 = *(long **)(lVar6 + uVar2 * 8);
      uVar7 = uVar7 + 1;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        lVar6 = param_1[0x136];
        lVar5 = param_1[0x137] - lVar6;
      }
      uVar2 = (ulong)uVar7;
    } while (uVar2 < (ulong)(lVar5 >> 3));
  }
  operator_delete((void *)param_1[0x13c]);
  operator_delete((void *)param_1[0x139]);
  if ((void *)param_1[0x136] != (void *)0x0) {
    operator_delete((void *)param_1[0x136]);
  }
  free((void *)param_1[0x131]);
  if ((void *)param_1[0x12d] != (void *)0x0) {
    operator_delete((void *)param_1[0x12d]);
  }
  param_1[0x10a] = &PTR_LAB_0139dfb0;
  operator_delete((void *)param_1[0x126]);
  if ((void *)param_1[0x123] != (void *)0x0) {
    operator_delete((void *)param_1[0x123]);
  }
  if ((void *)param_1[0x11c] != (void *)0x0) {
    operator_delete((void *)param_1[0x11c]);
  }
  if ((void *)param_1[0x119] != (void *)0x0) {
    operator_delete((void *)param_1[0x119]);
  }
  if ((void *)param_1[0x116] != (void *)0x0) {
    operator_delete((void *)param_1[0x116]);
  }
  pvVar9 = (void *)param_1[0x113];
  pvVar10 = (void *)param_1[0x114];
  if (pvVar9 != pvVar10) {
    do {
      puVar3 = (undefined8 *)((long)pvVar9 + 8);
      pvVar1 = (void *)((long)pvVar9 + 0x18);
      pvVar9 = (void *)((long)pvVar9 + 0xd8);
      if ((void *)*puVar3 != pvVar1) {
        free((void *)*puVar3);
      }
    } while (pvVar10 != pvVar9);
    pvVar10 = (void *)param_1[0x113];
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  puVar3 = (undefined8 *)param_1[0x111];
  while (puVar3 != (undefined8 *)0x0) {
    param_1[0x111] = *puVar3;
    free(puVar3);
    puVar3 = (undefined8 *)param_1[0x111];
  }
  *param_1 = &DAT_013a8800;
  free((void *)param_1[0x108]);
  if ((undefined8 *)param_1[0x104] != param_1 + 0x106) {
    free((undefined8 *)param_1[0x104]);
  }
  if ((void *)param_1[0xff] != (void *)0x0) {
    operator_delete((void *)param_1[0xff]);
  }
  free((void *)param_1[0xf9]);
  if ((undefined8 *)param_1[0xd7] != param_1 + 0xd9) {
    free((undefined8 *)param_1[0xd7]);
  }
  free((void *)param_1[0xd4]);
  if ((undefined8 *)param_1[0xba] != param_1 + 0xbc) {
    free((undefined8 *)param_1[0xba]);
  }
  free((void *)param_1[0xb7]);
  if ((undefined8 *)param_1[0x9d] != param_1 + 0x9f) {
    free((undefined8 *)param_1[0x9d]);
  }
  free((void *)param_1[0x9a]);
  if ((undefined8 *)param_1[0x80] != param_1 + 0x82) {
    free((undefined8 *)param_1[0x80]);
  }
  operator_delete((void *)param_1[0x7d]);
  if ((undefined8 *)param_1[0x6d] != param_1 + 0x6f) {
    free((undefined8 *)param_1[0x6d]);
  }
  FUN_00ae14c4(param_1);
  return;
}

