// 功能：功能未能确认；函数体调用了 FUN_00a6f484、FUN_00604f24。
// rea decompile_all
// name: FUN_00a6f560
// address: 0xa6f560
// body: available
// range: 0xa6f560-0xa6f877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6f560(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  ulong *puVar15;
  long *local_18;
  long *local_10;
  ulong local_8;
  
  param_1 = (long *)*param_1;
  lVar13 = *param_1;
  if ((int)param_1[2] == 0) {
    return;
  }
  uVar2 = (int)param_1[2] - 1;
  uVar4 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
  lVar3 = uVar4 * 0x10;
  if (param_2 != *(ulong *)(lVar13 + lVar3)) {
    if (*(ulong *)(lVar13 + lVar3) == 0xfffffffffffffff8) {
      return;
    }
    iVar14 = 1;
    while( true ) {
      uVar1 = (int)uVar4 + iVar14;
      iVar14 = iVar14 + 1;
      uVar4 = (ulong)(uVar1 & uVar2);
      lVar3 = uVar4 * 0x10;
      if (param_2 == *(ulong *)(lVar13 + lVar3)) break;
      if (*(ulong *)(lVar13 + lVar3) == 0xfffffffffffffff8) {
        return;
      }
    }
  }
  local_18 = *(long **)(lVar13 + lVar3 + 8);
  if (local_18 == (long *)0x0) {
    return;
  }
  if (param_2 != *(ulong *)local_18[4]) goto LAB_00a6f5c0;
  lVar13 = *local_18;
  if (lVar13 == 0) {
    plVar5 = param_1 + 3;
    puVar8 = (undefined8 *)param_1[4];
    local_10 = local_18;
    if (puVar8 != (undefined8 *)param_1[5]) goto LAB_00a6f760;
    FUN_00a6f484(plVar5,&local_10);
  }
  else {
    plVar5 = (long *)(lVar13 + 8);
    puVar8 = *(undefined8 **)(lVar13 + 0x10);
    if (puVar8 == *(undefined8 **)(lVar13 + 0x18)) {
      FUN_00a6f484(plVar5,&local_18);
    }
    else {
LAB_00a6f760:
      lVar13 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = local_18;
        lVar13 = plVar5[1];
      }
      plVar5[1] = lVar13 + 8;
    }
  }
  puVar8 = (undefined8 *)(local_18[4] + 8);
  if ((puVar8 != (undefined8 *)local_18[5]) &&
     (puVar7 = (undefined8 *)local_18[5] + -1, puVar8 < puVar7)) {
    do {
      uVar12 = *puVar8;
      puVar6 = puVar8 + 1;
      *puVar8 = *puVar7;
      puVar9 = puVar7 + -1;
      *puVar7 = uVar12;
      puVar8 = puVar6;
      puVar7 = puVar9;
    } while (puVar6 < puVar9);
  }
  puVar8 = (undefined8 *)local_18[1];
  if ((puVar8 != (undefined8 *)local_18[2]) &&
     (puVar7 = (undefined8 *)local_18[2] + -1, puVar8 < puVar7)) {
    do {
      uVar12 = *puVar8;
      puVar9 = puVar8 + 1;
      *puVar8 = *puVar7;
      puVar6 = puVar7 + -1;
      *puVar7 = uVar12;
      puVar7 = puVar6;
      puVar8 = puVar9;
    } while (puVar9 < puVar6);
  }
  local_18 = (long *)*local_18;
  if (local_18 == (long *)0x0) {
    return;
  }
LAB_00a6f5c0:
  do {
    plVar5 = local_18;
    puVar11 = (ulong *)local_18[5];
    local_8 = param_2;
    if (puVar11 == (ulong *)local_18[6]) {
      FUN_00604f24(local_18 + 4,&local_8);
    }
    else {
      if (puVar11 == (ulong *)0x0) {
        lVar13 = 0;
      }
      else {
        *puVar11 = param_2;
        lVar13 = local_18[5];
      }
      local_18[5] = lVar13 + 8;
    }
    puVar11 = (ulong *)plVar5[7];
    if (puVar11 == (ulong *)plVar5[8]) {
      uVar2 = *(uint *)((long)plVar5 + 0x4c);
      puVar10 = puVar11 + uVar2;
      if (puVar11 == puVar10) {
LAB_00a6f5c8:
        if (*(uint *)(plVar5 + 9) <= uVar2) goto LAB_00a6f5d4;
        *(uint *)((long)plVar5 + 0x4c) = uVar2 + 1;
        *puVar10 = local_8;
        lVar13 = plVar5[7];
        puVar15 = (ulong *)(lVar13 + (ulong)(*(int *)((long)plVar5 + 0x4c) - 1) * 8);
        goto LAB_00a6f5e0;
      }
      puVar15 = (ulong *)0x0;
      uVar4 = *puVar11;
      while (uVar4 != local_8) {
        if (uVar4 == 0xfffffffffffffffe) {
          puVar15 = puVar11;
        }
        puVar11 = puVar11 + 1;
        if (puVar10 == puVar11) {
          if (puVar15 == (ulong *)0x0) goto LAB_00a6f5c8;
          *puVar15 = local_8;
          *(int *)(plVar5 + 10) = (int)plVar5[10] + -1;
          lVar13 = plVar5[7];
          goto LAB_00a6f5e0;
        }
        uVar4 = *puVar11;
      }
    }
    else {
LAB_00a6f5d4:
      puVar15 = (ulong *)FUN_00ffdf30(plVar5 + 7);
      lVar13 = plVar5[7];
LAB_00a6f5e0:
      puVar11 = puVar15;
      if (plVar5[8] == lVar13) {
        puVar10 = (ulong *)(lVar13 + (ulong)*(uint *)((long)plVar5 + 0x4c) * 8);
      }
      else {
        puVar10 = (ulong *)(plVar5[8] + (ulong)*(uint *)(plVar5 + 9) * 8);
      }
    }
    if ((puVar10 == puVar11) || (1 < *puVar11 + 2)) {
LAB_00a6f60c:
      local_18 = (long *)*local_18;
      if (local_18 == (long *)0x0) {
        return;
      }
    }
    else {
      do {
        puVar11 = puVar11 + 1;
        if (puVar11 == puVar10) goto LAB_00a6f60c;
      } while (*puVar11 + 2 < 2);
      local_18 = (long *)*local_18;
      if (local_18 == (long *)0x0) {
        return;
      }
    }
  } while( true );
}

