// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00219570
// address: 0x219570
// body: available
// range: 0x219570-0x219967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00219570(void *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  void *local_38;
  uint local_30;
  void *local_28;
  uint local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  lVar13 = *(long *)((long)param_1 + 0x28);
  lVar7 = FUN_00e7d0bc(lVar13);
  if ((*(char *)(lVar7 + 0x10) == '\x1c') && (cVar3 = FUN_0021802c(param_1), cVar3 != '\0')) {
    plVar12 = *(long **)((long)param_1 +
                        ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    plVar1 = plVar12 + 3;
    iVar5 = FUN_00e3b358(param_2,plVar1,*plVar12);
    if ((iVar5 < 2) &&
       ((lVar7 = *(long *)((long)param_1 +
                          ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -0x18),
        0x17 < *(byte *)(lVar7 + 0x10) && (lVar15 = *(long *)(lVar7 + 0x28), lVar15 == lVar13)))) {
      for (lVar13 = *(long *)((long)param_1 + 8); lVar13 != 0; lVar13 = *(long *)(lVar13 + 8)) {
        lVar8 = FUN_00f0b6b8(lVar13);
        if ((0x17 < *(byte *)(lVar8 + 0x10)) && (*(long *)(lVar8 + 0x28) != lVar15)) {
          local_10 = (long *)0x0;
          local_8 = (long *)0x0;
          local_18 = (long *)0x0;
          lVar13 = *(long *)(lVar7 + 8);
          goto LAB_00219670;
        }
      }
    }
  }
  return '\0';
LAB_00219670:
  plVar10 = local_10;
  if (lVar13 == 0) goto LAB_00219730;
  pvVar9 = (void *)FUN_00f0b6b8(lVar13);
  if (param_1 != pvVar9) {
    if (*(byte *)((long)pvVar9 + 0x10) < 0x18) goto LAB_00219924;
    if (*(long *)((long)pvVar9 + 0x28) != lVar15) {
      if ((*(byte *)((long)pvVar9 + 0x10) != 0x39) ||
         (local_28 = pvVar9, cVar4 = FUN_0021802c(), cVar4 == '\0')) goto LAB_00219924;
      plVar10 = (long *)((long)local_28 +
                        ((ulong)*(uint *)((long)local_28 + 0x14) & 0xfffffff) * -0x18);
      lVar8 = *plVar10;
      if ((lVar7 != lVar8) ||
         (((lVar8 == 0 || (plVar10 = (long *)plVar10[3], *plVar12 != *plVar10)) ||
          (iVar5 = FUN_00e3b358(param_2,plVar10 + 3), 1 < iVar5)))) goto LAB_00219924;
      if (local_10 == local_8) {
        FUN_009be794(&local_18,&local_28);
      }
      else {
        if (local_10 != (long *)0x0) {
          *local_10 = (long)local_28;
        }
        local_10 = local_10 + 1;
      }
    }
  }
  lVar13 = *(long *)(lVar13 + 8);
  goto LAB_00219670;
LAB_00219730:
  if ((long)local_10 - (long)local_18 >> 3 == 0) {
LAB_00219924:
    cVar3 = '\0';
  }
  else {
    plVar14 = local_18;
    while (plVar2 = local_10, plVar10 != plVar14) {
      lVar7 = *(long *)(*plVar14 + ((ulong)*(uint *)(*plVar14 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      local_20 = *(uint *)(lVar7 + 0x20);
      if (local_20 < 0x41) {
        local_28 = *(void **)(lVar7 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_28);
      }
      plVar14 = plVar14 + 1;
      FUN_00fd90d4(&local_28,plVar1);
      local_30 = local_20;
      local_38 = local_28;
      uVar6 = FUN_00e3b358(param_2,&local_38,*plVar12);
      if (1 < uVar6) {
        if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
          operator_delete__(local_38);
        }
        goto LAB_00219924;
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
    }
    for (plVar10 = local_18; plVar2 != plVar10; plVar10 = plVar10 + 1) {
      lVar13 = *plVar10;
      FUN_00780f44(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18,param_1);
      lVar15 = *plVar12;
      lVar7 = *(long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      local_30 = *(uint *)(lVar7 + 0x20);
      if (local_30 < 0x41) {
        local_38 = *(void **)(lVar7 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_38);
      }
      FUN_00fd90d4(&local_38,plVar1);
      local_20 = local_30;
      local_28 = local_38;
      local_30 = 0;
      uVar11 = FUN_00e9919c(lVar15,&local_28);
      if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
      FUN_00780f44(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18 + 0x18,uVar11);
      cVar4 = FUN_00ed3574(param_1);
      if (cVar4 == '\0') {
        FUN_00ed3554(lVar13,0);
      }
    }
  }
  if (local_18 != (long *)0x0) {
    operator_delete(local_18);
  }
  return cVar3;
}

