// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_008c1d8c
// address: 0x8c1d8c
// body: available
// range: 0x8c1d8c-0x8c2327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c1d8c(long param_1,ulong *param_2,uint param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint local_24;
  ulong *local_20;
  undefined8 *local_18;
  uint local_10;
  uint local_c;
  undefined8 uStack_8;
  
  local_24 = param_3;
  cVar6 = FUN_008c11a4(*(long *)(param_1 + 0x20) + 0x1a8,&local_24,&local_18);
  if (cVar6 != '\0') {
    return;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  uVar10 = (ulong)local_24;
  lVar7 = *(long *)(lVar11 + 0x300);
  if (lVar7 == *(long *)(lVar11 + 0x308)) {
LAB_008c1e18:
    if ((int)local_24 < 0) {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) + (uVar10 & 0x7fffffff) * 0x10 +
                       8);
    }
    else {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x30) + 0xf8) + (ulong)local_24 * 8);
    }
    if (lVar7 == 0) {
LAB_008c1e90:
      if (*(ulong **)(param_1 + 0x90) == param_2) {
        if (param_2 == *(ulong **)(param_2[4] + 0x20)) {
          *(undefined8 *)(param_1 + 0x90) = 0;
        }
        else {
          *(ulong *)(param_1 + 0x90) = *param_2 & 0xfffffffffffffff8;
        }
      }
      local_20 = param_2;
      cVar6 = FUN_008c1248(param_4,&local_20,&local_18);
      if (cVar6 != '\0') {
        *local_18 = 0xfffffffffffffff0;
        *(int *)(param_4 + 1) = (int)param_4[1] + -1;
        *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 1;
      }
      FUN_00a5a078(param_2);
      return;
    }
    bVar5 = false;
    if ((*(byte *)(lVar7 + 3) & 0x81) == 0) goto LAB_008c1f04;
    lVar7 = *(long *)(lVar7 + 0x18);
    if (lVar7 == 0) goto LAB_008c1e90;
    if ((*(byte *)(lVar7 + 3) & 0x81) == 0) goto LAB_008c1f04;
    do {
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 0) goto LAB_008c1e90;
    } while ((*(byte *)(lVar7 + 3) & 0x81) != 0);
    iVar13 = (int)param_4[1];
  }
  else {
    uVar20 = *(uint *)(lVar7 + 8);
    while (local_24 != uVar20) {
      if (*(long *)(lVar11 + 0x308) == lVar7 + 0x10) goto LAB_008c1e18;
      uVar20 = *(uint *)(lVar7 + 0x18);
      lVar7 = lVar7 + 0x10;
    }
    bVar5 = true;
LAB_008c1f04:
    iVar13 = (int)param_4[1];
  }
  if (iVar13 == 0) {
    FUN_008c1b68(param_4,*(undefined8 *)(lVar11 + 0x298),*(undefined8 *)(param_1 + 0x98));
    uVar10 = (ulong)local_24;
  }
  lVar7 = *(long *)(param_1 + 0x30);
  if ((int)uVar10 < 0) {
    lVar11 = *(long *)(*(long *)(lVar7 + 0x18) + (uVar10 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar11 = *(long *)(*(long *)(lVar7 + 0xf8) + uVar10 * 8);
  }
  if (lVar11 == 0) {
LAB_008c228c:
    lVar11 = 0;
  }
  else if ((*(byte *)(lVar11 + 3) & 0x81) != 0) {
    lVar11 = *(long *)(lVar11 + 0x18);
    if (lVar11 == 0) goto LAB_008c228c;
    bVar4 = *(byte *)(lVar11 + 3);
    while (((bVar4 & 0x81) != 0 && (lVar11 = *(long *)(lVar11 + 0x18), lVar11 != 0))) {
      bVar4 = *(byte *)(lVar11 + 3);
    }
  }
  uVar20 = 0xffffffff;
  uVar18 = 0;
  while (lVar11 != 0) {
    uVar3 = *(uint *)(param_4 + 2);
    uVar9 = *(ulong *)(lVar11 + 8);
    lVar12 = *param_4;
    if (uVar3 == 0) {
LAB_008c2214:
      lVar14 = lVar12 + (ulong)uVar3 * 0x10;
    }
    else {
      uVar8 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3 - 1);
      lVar14 = lVar12 + uVar8 * 0x10;
      uVar15 = *(ulong *)(lVar12 + uVar8 * 0x10);
      if (uVar9 != uVar15) {
        if (uVar15 != 0xfffffffffffffff8) {
          iVar13 = 1;
          do {
            uVar1 = (int)uVar8 + iVar13;
            iVar13 = iVar13 + 1;
            uVar8 = (ulong)(uVar1 & uVar3 - 1);
            lVar14 = lVar12 + uVar8 * 0x10;
            uVar15 = *(ulong *)(lVar12 + uVar8 * 0x10);
            if (uVar9 == uVar15) goto LAB_008c1fa8;
          } while (uVar15 != 0xfffffffffffffff8);
        }
        goto LAB_008c2214;
      }
    }
LAB_008c1fa8:
    if (*(uint *)(lVar14 + 8) < uVar20) {
      uVar18 = uVar9;
      uVar20 = *(uint *)(lVar14 + 8);
    }
    do {
      lVar11 = *(long *)(lVar11 + 0x18);
      if (lVar11 == 0) goto LAB_008c1fe4;
    } while (((*(byte *)(lVar11 + 3) & 0x81) != 0) || (uVar9 == *(ulong *)(lVar11 + 8)));
  }
LAB_008c1fe4:
  if ((bVar5) && (*(uint *)(param_4 + 4) < uVar20)) {
    uVar18 = param_4[3];
    uVar20 = *(uint *)(param_4 + 4);
  }
  else if (uVar18 == 0) {
    uVar18 = *(long *)(*(long *)(param_1 + 0x20) + 0x298) + 0x18;
  }
  local_18 = &uStack_8;
  local_10 = 0;
  local_c = 1;
  if ((int)uVar10 < 0) {
    lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + (uVar10 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar7 = *(long *)(*(long *)(lVar7 + 0xf8) + uVar10 * 8);
  }
  if (lVar7 != 0) {
    if ((*(byte *)(lVar7 + 3) & 1) == 0) goto LAB_008c2050;
    lVar7 = *(long *)(lVar7 + 0x18);
    if (lVar7 != 0) {
      bVar4 = *(byte *)(lVar7 + 3);
      while (((bVar4 & 1) != 0 && (lVar7 = *(long *)(lVar7 + 0x18), lVar7 != 0))) {
        bVar4 = *(byte *)(lVar7 + 3);
      }
      goto LAB_008c2050;
    }
  }
  lVar7 = 0;
LAB_008c2050:
  while (lVar7 != 0) {
    puVar17 = *(ulong **)(lVar7 + 8);
    if (*(short *)puVar17[3] == 0xc) {
      local_20 = puVar17;
      lVar11 = FUN_008c1a38(param_4,&local_20);
      if (*(uint *)(lVar11 + 8) < uVar20) {
        local_20 = puVar17;
        if (local_c <= local_10) {
          FUN_00ffe354(&local_18,&uStack_8,0,8);
        }
        local_18[local_10] = local_20;
        local_10 = local_10 + 1;
        puVar17 = *(ulong **)(lVar7 + 8);
      }
      else {
        puVar17 = *(ulong **)(lVar7 + 8);
      }
    }
    do {
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 0) goto LAB_008c2090;
    } while (((*(byte *)(lVar7 + 3) & 1) != 0) || (*(ulong **)(lVar7 + 8) == puVar17));
  }
LAB_008c2090:
  FUN_00a24118(*(long *)(*(long *)(param_1 + 0x20) + 0x298) + 0x10,param_2);
  puVar17 = (ulong *)param_2[1];
  uVar10 = *param_2;
  *puVar17 = *puVar17 & 7 | uVar10 & 0xfffffffffffffff8;
  *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar17;
  param_2[1] = 0;
  *param_2 = *param_2 & 7;
  FUN_00a251c8(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),uVar18,param_2);
  if (uVar18 != *(long *)(*(long *)(param_1 + 0x20) + 0x298) + 0x18U) {
    local_20 = *(ulong **)(uVar18 + 0x48);
    if (local_20 != (ulong *)0x0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    FUN_008c080c(param_2 + 9,&local_20);
    if (local_20 != (ulong *)0x0) {
      FUN_00ef1b74(&local_20);
    }
  }
  puVar2 = local_18 + local_10;
  for (puVar19 = local_18; puVar19 != puVar2; puVar19 = puVar19 + 1) {
    puVar16 = (ulong *)*puVar19;
    FUN_00a24118(*(long *)(*(long *)(param_1 + 0x20) + 0x298) + 0x10,puVar16);
    puVar17 = (ulong *)puVar16[1];
    uVar10 = *puVar16;
    *puVar17 = *puVar17 & 7 | uVar10 & 0xfffffffffffffff8;
    *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar17;
    puVar16[1] = 0;
    *puVar16 = *puVar16 & 7;
    FUN_00a251c8(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),uVar18,puVar16);
  }
  if (local_18 == &uStack_8) {
    return;
  }
  free(local_18);
  return;
}

