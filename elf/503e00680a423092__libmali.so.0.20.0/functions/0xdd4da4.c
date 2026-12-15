// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00dd4da4
// address: 0xdd4da4
// body: available
// range: 0xdd4da4-0xdd5427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd4da4(uint *param_1,ulong *param_2,long param_3)

{
  ulong *****pppppuVar1;
  uint *puVar2;
  ulong *****pppppuVar3;
  ulong *puVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong *****pppppuVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *****pppppuVar14;
  ulong ***pppuVar15;
  int iVar16;
  ulong *****pppppuVar17;
  ulong ****ppppuVar18;
  ulong ****local_c8;
  ulong local_c0;
  ulong *local_b8;
  uint local_b0;
  uint local_ac;
  ulong local_a8 [8];
  ulong ****local_68;
  ulong *****local_60;
  uint local_58;
  
  param_1[1] = 0;
  *(byte *)param_1 = (byte)*param_1 | 1;
  uVar7 = *param_1;
  *param_1 = uVar7 & 1;
  if ((uVar7 & 1) == 0) {
    puVar5 = *(uint **)(param_1 + 2);
    lVar8 = (ulong)param_1[4] * 0x28;
  }
  else {
    puVar5 = param_1 + 2;
    lVar8 = 0xa0;
  }
  puVar2 = (uint *)((long)puVar5 + lVar8);
  for (; puVar2 != puVar5; puVar5 = puVar5 + 10) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  param_1[0x2b] = 0;
  *(byte *)(param_1 + 0x2a) = (byte)param_1[0x2a] | 1;
  uVar7 = param_1[0x2a];
  param_1[0x2a] = uVar7 & 1;
  if ((uVar7 & 1) == 0) {
    puVar5 = *(uint **)(param_1 + 0x2c);
    lVar8 = (ulong)param_1[0x2e] * 0x28;
  }
  else {
    puVar5 = param_1 + 0x2c;
    lVar8 = 0xa0;
  }
  puVar2 = (uint *)((long)puVar5 + lVar8);
  for (; puVar2 != puVar5; puVar5 = puVar5 + 10) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  param_1[0x55] = 0;
  *(byte *)(param_1 + 0x54) = (byte)param_1[0x54] | 1;
  uVar7 = param_1[0x54];
  param_1[0x54] = uVar7 & 1;
  if ((uVar7 & 1) == 0) {
    puVar5 = *(uint **)(param_1 + 0x56);
    lVar8 = (ulong)param_1[0x58] * 0x28;
  }
  else {
    puVar5 = param_1 + 0x56;
    lVar8 = 0xa0;
  }
  puVar2 = (uint *)((long)puVar5 + lVar8);
  for (; puVar2 != puVar5; puVar5 = puVar5 + 10) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  param_1[0x7f] = 0;
  puVar5 = param_1 + 0x80;
  *(byte *)(param_1 + 0x7e) = (byte)param_1[0x7e] | 1;
  uVar7 = param_1[0x7e];
  param_1[0x7e] = uVar7 & 1;
  if ((uVar7 & 1) == 0) {
    puVar5 = *(uint **)(param_1 + 0x80);
    lVar8 = (ulong)param_1[0x82] * 0x28;
  }
  else {
    lVar8 = 0xa0;
  }
  puVar2 = (uint *)((long)puVar5 + lVar8);
  for (; puVar2 != puVar5; puVar5 = puVar5 + 10) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  param_1[0xaa] = 0;
  *(uint **)(param_1 + 0xa8) = param_1 + 0xac;
  local_68 = (ulong ****)((ulong)local_68 | 1);
  param_1[0xab] = 1;
  local_b8 = local_a8;
  local_b0 = 0;
  local_ac = 4;
  FUN_00dd063c(&local_68);
  if ((int)param_3 == 0) {
    uVar7 = 0;
    if (((ulong)local_68 & 1) != 0) goto LAB_00dd4fa0;
LAB_00dd50cc:
    uVar9 = local_58;
  }
  else {
    uVar7 = (uint)((int)param_3 << 2) / 3 + 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    uVar9 = 4;
    if (((ulong)local_68 & 1) == 0) goto LAB_00dd50cc;
  }
  if (uVar9 < uVar7) {
    FUN_00dd13b4(&local_68);
  }
LAB_00dd4fa0:
  if (param_2 + param_3 * 2 != param_2) {
    puVar12 = param_2;
    do {
      local_c8 = (ulong ****)*puVar12;
      local_c0 = puVar12[1] & 0xfffffffffffffff8;
      iVar16 = 1;
      if ((puVar12[1] & 4) != 0) {
        iVar16 = -1;
      }
      lVar8 = FUN_00dd1634(&local_68,&local_c8);
      puVar12 = puVar12 + 2;
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + iVar16;
    } while (param_2 + param_3 * 2 != puVar12);
  }
  uVar7 = (uint)local_68 >> 1;
  local_b0 = 0;
  if (local_ac < uVar7) {
    FUN_00ffe354(&local_b8,local_a8);
    uVar7 = (uint)local_68 >> 1;
  }
  if (uVar7 == 0) {
    if (((ulong)local_68 & 1) == 0) {
      pppppuVar10 = local_60 + (ulong)local_58 * 3;
      pppppuVar14 = pppppuVar10;
    }
    else {
      pppppuVar10 = (ulong *****)register0x00000008;
      pppppuVar14 = (ulong *****)register0x00000008;
    }
  }
  else {
    if (((ulong)local_68 & 1) == 0) {
      lVar8 = (ulong)local_58 * 0x18;
      pppppuVar10 = local_60;
    }
    else {
      lVar8 = 0x60;
      pppppuVar10 = (ulong *****)&local_60;
    }
    pppppuVar14 = (ulong *****)((long)pppppuVar10 + lVar8);
    for (; pppppuVar14 != pppppuVar10; pppppuVar10 = pppppuVar10 + 3) {
      while (*pppppuVar10 == (ulong ****)0xfffffffffffffff8) {
        if ((pppppuVar10[1] != (ulong ****)0xfffffffffffffff8) ||
           (pppppuVar10 = pppppuVar10 + 3, pppppuVar14 == pppppuVar10)) goto LAB_00dd5054;
      }
      if ((*pppppuVar10 != (ulong ****)0xfffffffffffffff0) ||
         (pppppuVar10[1] != (ulong ****)0xfffffffffffffff0)) break;
    }
  }
LAB_00dd5054:
  pppppuVar17 = (ulong *****)register0x00000008;
  if (((ulong)local_68 & 1) == 0) {
    pppppuVar17 = local_60 + (ulong)local_58 * 3;
  }
joined_r0x00dd507c:
  if (pppppuVar17 != pppppuVar10) {
    pppppuVar3 = pppppuVar10;
    if (*(int *)(pppppuVar10 + 2) != 0) {
      local_c8 = *pppppuVar10;
      local_c0 = (ulong)pppppuVar10[1] & 0xfffffffffffffffb |
                 (ulong)(*(int *)(pppppuVar10 + 2) < 1) << 2;
      if (local_ac <= local_b0) {
        FUN_00ffe354(&local_b8,local_a8,0,0x10);
      }
      local_b8[(ulong)local_b0 * 2] = (ulong)local_c8;
      (local_b8 + (ulong)local_b0 * 2)[1] = local_c0;
      local_b0 = local_b0 + 1;
    }
    do {
      while( true ) {
        pppppuVar10 = pppppuVar3 + 3;
        if (pppppuVar14 == pppppuVar10) goto joined_r0x00dd507c;
        if (*pppppuVar10 == (ulong ****)0xfffffffffffffff8) break;
        if ((*pppppuVar10 != (ulong ****)0xfffffffffffffff0) ||
           (pppppuVar1 = pppppuVar3 + 4, pppppuVar3 = pppppuVar10,
           *pppppuVar1 != (ulong ****)0xfffffffffffffff0)) goto joined_r0x00dd507c;
      }
      pppppuVar1 = pppppuVar3 + 4;
      pppppuVar3 = pppppuVar10;
    } while (*pppppuVar1 == (ulong ****)0xfffffffffffffff8);
    goto joined_r0x00dd507c;
  }
  if (param_3 != 0) {
    lVar8 = 0;
    do {
      local_c8 = (ulong ****)*param_2;
      local_c0 = param_2[1] & 0xfffffffffffffff8;
      lVar6 = FUN_00dd1634(&local_68,&local_c8);
      *(int *)(lVar6 + 0x10) = (int)lVar8;
      lVar8 = lVar8 + 1;
      param_2 = param_2 + 2;
    } while (lVar8 != param_3);
  }
  puVar13 = local_b8;
  uVar11 = (ulong)local_b0 * 0x10;
  puVar12 = local_b8 + (ulong)local_b0 * 2;
  if (local_b8 != puVar12) {
    FUN_00dd4b80(local_b8,puVar12,(0x3f - LZCOUNT((long)uVar11 >> 4)) * 2,&local_68);
    if (uVar11 < 0x110) {
      FUN_00dd4754(puVar13,puVar12,&local_68);
    }
    else {
      puVar4 = puVar13 + 0x20;
      FUN_00dd4754(puVar13,puVar4,&local_68);
      for (; puVar12 != puVar4; puVar4 = puVar4 + 2) {
        FUN_00dd45b8(puVar4,&local_68);
      }
    }
  }
  if (((ulong)local_68 & 1) == 0) {
    operator_delete(local_60);
  }
  puVar12 = local_b8 + (ulong)local_b0 * 2;
  if (local_b8 != puVar12) {
    puVar13 = local_b8;
    do {
      while( true ) {
        pppuVar15 = (ulong ***)*puVar13;
        ppppuVar18 = (ulong ****)(puVar13[1] & 0xfffffffffffffff8);
        local_c8 = (ulong ****)pppuVar15;
        if (((uint)puVar13[1] >> 2 & 1) == 0) break;
        puVar13 = puVar13 + 2;
        lVar8 = FUN_00dd279c(param_1 + 0x2a,&local_c8);
        local_68 = ppppuVar18;
        FUN_00bbdcf8(lVar8 + 8,&local_68);
        local_c8 = ppppuVar18;
        lVar8 = FUN_00dd279c(param_1 + 0x7e,&local_c8);
        local_68 = (ulong ****)pppuVar15;
        FUN_00bbdcf8(lVar8 + 8,&local_68);
        if (puVar12 == puVar13) goto LAB_00dd5364;
      }
      lVar8 = FUN_00dd279c(param_1,&local_c8);
      puVar13 = puVar13 + 2;
      local_68 = ppppuVar18;
      FUN_00bbdcf8(lVar8 + 8,&local_68);
      local_c8 = ppppuVar18;
      lVar8 = FUN_00dd279c(param_1 + 0x54,&local_c8);
      local_68 = (ulong ****)pppuVar15;
      FUN_00bbdcf8(lVar8 + 8,&local_68);
    } while (puVar12 != puVar13);
  }
LAB_00dd5364:
  if (local_b8 != local_a8) {
    free(local_b8);
  }
  return;
}

