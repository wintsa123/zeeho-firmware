// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_00d03030
// address: 0xd03030
// body: available
// range: 0xd03030-0xd03483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d03030(long param_1,long param_2,long *param_3,uint *param_4,undefined8 param_5,
                 int param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  
  if (param_6 == DAT_013f3e50) {
    return 0;
  }
  if (*(byte *)(param_1 + 0x10) < 0x18) {
    if (*(byte *)(param_1 + 0x10) == 5) {
      bVar3 = FUN_00e8eccc();
      return bVar3 ^ 1;
    }
    return 1;
  }
  if (*(long *)(param_1 + 0x28) == param_2) {
    return 0;
  }
  lVar6 = FUN_00e7d0bc();
  if ((*(char *)(lVar6 + 0x10) != '\x1a') || ((*(uint *)(lVar6 + 0x14) & 0xfffffff) == 3)) {
    return 1;
  }
  if (param_2 != *(long *)(lVar6 + -0x18)) {
    return 1;
  }
  plVar11 = (long *)*param_3;
  if (plVar11 == (long *)param_3[1]) {
    plVar7 = plVar11 + *(uint *)((long)param_3 + 0x14);
    plVar9 = plVar11;
    if (plVar11 == plVar7) {
      plVar7 = plVar11;
    }
    else {
      lVar6 = *plVar11;
      while (param_1 != lVar6) {
        plVar9 = plVar9 + 1;
        if (plVar7 == plVar9) {
          plVar9 = plVar7;
          goto LAB_00d031c8;
        }
        lVar6 = *plVar9;
      }
    }
LAB_00d031c8:
    if (plVar9 == plVar7) goto LAB_00d03140;
    lVar6 = *plVar9;
    plVar10 = plVar7;
    plVar12 = plVar11;
    while (plVar7 = plVar9, lVar6 + 2U < 2) {
LAB_00d032a8:
      plVar9 = plVar7 + 1;
      if (plVar9 == plVar10) break;
      lVar6 = *plVar9;
    }
    if (plVar11 == plVar12) {
      plVar7 = plVar11 + *(uint *)((long)param_3 + 0x14);
      goto LAB_00d03140;
    }
    uVar5 = *(uint *)(param_3 + 2);
  }
  else {
    plVar7 = (long *)FUN_00ffdd34(param_3,param_1);
    plVar11 = (long *)*param_3;
    if (param_1 != *plVar7) {
      if (plVar11 != (long *)param_3[1]) {
        plVar7 = (long *)param_3[1] + *(uint *)(param_3 + 2);
        plVar9 = plVar7;
        goto LAB_00d03140;
      }
      plVar7 = plVar11 + *(uint *)((long)param_3 + 0x14);
      plVar9 = plVar11 + *(uint *)((long)param_3 + 0x14);
      goto LAB_00d031c8;
    }
    plVar12 = (long *)param_3[1];
    plVar9 = plVar7;
    if (plVar11 == plVar12) {
      plVar7 = plVar11 + *(uint *)((long)param_3 + 0x14);
      goto LAB_00d031c8;
    }
    uVar5 = *(uint *)(param_3 + 2);
    plVar10 = plVar12 + uVar5;
    if (plVar7 == plVar10) goto LAB_00d03140;
    if (*plVar7 + 2U < 2) goto LAB_00d032a8;
  }
  plVar7 = plVar12 + uVar5;
LAB_00d03140:
  if (plVar7 != plVar9) {
    return 1;
  }
  bVar3 = FUN_00e450a0(param_1,0,0);
  if (bVar3 != 0) {
    uVar5 = FUN_009b7518(param_5,param_1);
    if (*param_4 < uVar5) {
      if (DAT_013f3fc0 == '\0') {
        return 0;
      }
      if (param_6 != 0) {
        return 0;
      }
      if (*(int *)((long)param_3 + 0x14) != (int)param_3[3]) {
        return 0;
      }
      uVar5 = 0;
    }
    else {
      uVar5 = *param_4 - uVar5;
    }
    *param_4 = uVar5;
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      puVar13 = (undefined8 *)(param_1 + uVar2 * -0x18);
    }
    else {
      puVar13 = *(undefined8 **)(param_1 + -8);
      uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    puVar1 = puVar13 + uVar2 * 3;
    do {
      if (puVar13 == puVar1) {
        plVar11 = (long *)*param_3;
        if (plVar11 != (long *)param_3[1]) goto LAB_00d0333c;
        uVar5 = *(uint *)((long)param_3 + 0x14);
        plVar7 = plVar11 + uVar5;
        if (plVar11 == plVar7) goto LAB_00d03438;
        lVar6 = *plVar11;
        plVar9 = (long *)0x0;
        goto joined_r0x00d033d4;
      }
      uVar8 = *puVar13;
      puVar13 = puVar13 + 3;
      cVar4 = FUN_00d03030(uVar8,param_2,param_3,param_4,param_5,param_6 + 1);
    } while (cVar4 != '\0');
  }
  return 0;
joined_r0x00d033d4:
  if (param_1 == lVar6) goto LAB_00d03360;
  if (lVar6 == -2) {
    plVar9 = plVar11;
  }
  plVar11 = plVar11 + 1;
  if (plVar7 == plVar11) {
    if (plVar9 == (long *)0x0) {
LAB_00d03438:
      if (uVar5 < *(uint *)(param_3 + 2)) {
        *(uint *)((long)param_3 + 0x14) = uVar5 + 1;
        *plVar7 = param_1;
        plVar9 = (long *)(*param_3 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
      }
      else {
LAB_00d0333c:
        plVar9 = (long *)FUN_00ffdf30(param_3,param_1);
      }
    }
    else {
      *plVar9 = param_1;
      *(int *)(param_3 + 3) = (int)param_3[3] + -1;
    }
    plVar11 = plVar9;
    if (*param_3 == param_3[1]) {
      plVar7 = (long *)(*param_3 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
    }
    else {
      plVar7 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
    }
LAB_00d03360:
    if (plVar7 == plVar11) {
      return bVar3;
    }
    lVar6 = *plVar11;
    while( true ) {
      if (1 < lVar6 + 2U) {
        return bVar3;
      }
      plVar11 = plVar11 + 1;
      if (plVar11 == plVar7) break;
      lVar6 = *plVar11;
    }
    return bVar3;
  }
  lVar6 = *plVar11;
  goto joined_r0x00d033d4;
}

