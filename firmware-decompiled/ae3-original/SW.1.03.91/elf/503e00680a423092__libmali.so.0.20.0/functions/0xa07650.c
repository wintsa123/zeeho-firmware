// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a07650
// address: 0xa07650
// body: available
// range: 0xa07650-0xa07be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00a07650(ulong *param_1,long param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  ushort uVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  size_t __size;
  undefined4 *puVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined4 uVar22;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  undefined4 *local_8;
  
  uVar1 = param_3 & 0x7fffffff;
  uVar21 = uVar1 + 1;
  if (*(uint *)(param_2 + 0x120) < uVar21) {
    uVar20 = (ulong)uVar21;
    uVar5 = (ulong)*(uint *)(param_2 + 0x120);
    if (uVar20 < uVar5) {
      *(uint *)(param_2 + 0x120) = uVar21;
      goto LAB_00a07690;
    }
    if (uVar20 <= uVar5) goto LAB_00a07690;
    if (*(uint *)(param_2 + 0x124) < uVar20) {
      FUN_00ffe354(param_2 + 0x118,param_2 + 0x128,uVar20,8);
      uVar5 = (ulong)*(uint *)(param_2 + 0x120);
    }
    lVar19 = *(long *)(param_2 + 0x118);
    uVar16 = *(undefined8 *)(param_2 + 0x128);
    puVar10 = (undefined8 *)(lVar19 + uVar5 * 8);
    puVar7 = (undefined8 *)(lVar19 + uVar20 * 8);
    if (puVar10 != puVar7) {
      uVar12 = (ulong)puVar10 >> 3 & 1;
      uVar9 = (ulong)((long)puVar7 - (long)(puVar10 + 1)) >> 3;
      uVar20 = uVar9 + 1;
      uVar13 = uVar20;
      if (uVar12 < uVar20) {
        uVar13 = uVar12;
      }
      if (uVar20 < 7) {
        uVar13 = uVar20;
LAB_00a079c8:
        *puVar10 = uVar16;
        puVar7 = puVar10 + 1;
        if (uVar13 == 1) {
LAB_00a07b74:
          puVar10 = puVar7;
        }
        else {
          puVar10[1] = uVar16;
          puVar7 = puVar10 + 2;
          if (uVar13 == 2) goto LAB_00a07b74;
          puVar10[2] = uVar16;
          puVar7 = puVar10 + 3;
          if (uVar13 == 3) goto LAB_00a07b74;
          puVar10[3] = uVar16;
          puVar7 = puVar10 + 4;
          if (uVar13 == 4) goto LAB_00a07b74;
          puVar10[4] = uVar16;
          puVar7 = puVar10 + 5;
          if (uVar13 != 6) goto LAB_00a07b74;
          puVar10[5] = uVar16;
          puVar10 = puVar10 + 6;
        }
        if (uVar20 != uVar13) goto LAB_00a07a24;
      }
      else {
        if (uVar13 != 0) goto LAB_00a079c8;
LAB_00a07a24:
        uVar12 = ((uVar20 - uVar13) - 2 >> 1) + 1;
        if (uVar9 != uVar13) {
          uVar9 = 0;
          puVar7 = (undefined8 *)(lVar19 + (uVar13 + uVar5) * 8);
          do {
            puVar7[1] = uVar16;
            *puVar7 = uVar16;
            uVar9 = uVar9 + 1;
            puVar7 = puVar7 + 2;
          } while (uVar9 < uVar12);
          puVar10 = puVar10 + uVar12 * 2;
          if (uVar12 * 2 == uVar20 - uVar13) goto LAB_00a07a70;
        }
        *puVar10 = uVar16;
      }
LAB_00a07a70:
      lVar19 = *(long *)(param_2 + 0x118);
    }
    *(uint *)(param_2 + 0x120) = uVar21;
  }
  else {
LAB_00a07690:
    lVar19 = *(long *)(param_2 + 0x118);
  }
  if ((int)param_3 < 1) {
    uVar22 = 0;
  }
  else {
    uVar22 = 0x7f800000;
  }
  plVar3 = operator_new(0x78);
  *(undefined4 *)(plVar3 + 1) = 0;
  *(undefined4 *)((long)plVar3 + 0x74) = uVar22;
  *(undefined4 *)(plVar3 + 9) = 0;
  plVar3[0xc] = 0;
  plVar3[0xd] = 0;
  *(undefined4 *)((long)plVar3 + 0xc) = 2;
  *(undefined4 *)((long)plVar3 + 0x4c) = 2;
  *plVar3 = (long)(plVar3 + 2);
  plVar3[8] = (long)(plVar3 + 10);
  *(uint *)(plVar3 + 0xe) = param_3;
  *(long **)(lVar19 + (ulong)uVar1 * 8) = plVar3;
  lVar19 = *(long *)(*(long *)(param_2 + 0x118) + (ulong)uVar1 * 8);
  puVar8 = param_4;
  uVar2 = *(ushort *)((long)param_4 + 0x36);
  while ((uVar2 >> 2 & 1) != 0) {
    puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
    uVar2 = *(ushort *)((long)puVar8 + 0x36);
  }
  puVar4 = param_4;
  if ((*(ushort *)((long)param_4 + 0x36) >> 3 & 1) != 0) {
    do {
      puVar4 = (ulong *)puVar4[1];
    } while ((*(ushort *)((long)puVar4 + 0x36) >> 3 & 1) != 0);
  }
  while (((ulong *)puVar4[1] != puVar8 && ((ushort)(*(short *)puVar8[3] - 0xcU) < 2))) {
    puVar8 = (ulong *)puVar8[1];
  }
  uVar21 = *(uint *)(*(long *)(param_2 + 0x98) + 0x100);
  lVar11 = *(long *)(*(long *)(param_2 + 0x98) + 0xf0);
  if (uVar21 == 0) {
LAB_00a07b04:
    lVar17 = lVar11 + (ulong)uVar21 * 0x10;
  }
  else {
    uVar5 = (ulong)(((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9) & uVar21 - 1);
    lVar17 = lVar11 + uVar5 * 0x10;
    puVar4 = *(ulong **)(lVar11 + uVar5 * 0x10);
    if (puVar4 != puVar8) {
      if (puVar4 != (ulong *)&DAT_fffffffffffffff8) {
        iVar14 = 1;
        do {
          uVar1 = (int)uVar5 + iVar14;
          iVar14 = iVar14 + 1;
          uVar5 = (ulong)(uVar1 & uVar21 - 1);
          lVar17 = lVar11 + uVar5 * 0x10;
          puVar4 = *(ulong **)(lVar11 + uVar5 * 0x10);
          if (puVar4 == puVar8) goto LAB_00a07790;
        } while (puVar4 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00a07b04;
    }
  }
LAB_00a07790:
  uVar5 = *(ulong *)(lVar17 + 8);
  uVar22 = *(undefined4 *)(lVar19 + 0x48);
  *(long *)(param_2 + 0x100) = *(long *)(param_2 + 0x100) + 0x10;
  uVar5 = uVar5 & 0xfffffffffffffff8 | 4;
  lVar17 = *(long *)(param_2 + 0xb0);
  lVar11 = (lVar17 + 0xfU & 0xfffffffffffffff0) - lVar17;
  if ((ulong)(*(long *)(param_2 + 0xb8) - lVar17) < lVar11 + 0x10U) {
    uVar21 = *(uint *)(param_2 + 200);
    __size = 0x40000000000;
    if (uVar21 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar21 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar21 = *(uint *)(param_2 + 200);
    }
    local_8 = pvVar6;
    if (*(uint *)(param_2 + 0xcc) <= uVar21) {
      FUN_00ffe354(param_2 + 0xc0,param_2 + 0xd0,0,8);
      uVar21 = *(uint *)(param_2 + 200);
    }
    puVar18 = (undefined4 *)((long)pvVar6 + 0xfU & 0xfffffffffffffff0);
    *(undefined4 **)(*(long *)(param_2 + 0xc0) + (ulong)uVar21 * 8) = local_8;
    *(int *)(param_2 + 200) = *(int *)(param_2 + 200) + 1;
    *(size_t *)(param_2 + 0xb8) = (long)pvVar6 + __size;
    *(undefined4 **)(param_2 + 0xb0) = puVar18 + 4;
    *puVar18 = uVar22;
    *(ulong *)(puVar18 + 2) = uVar5;
    uVar21 = *(uint *)(lVar19 + 0x48);
    local_8 = puVar18;
    if (*(uint *)(lVar19 + 0x4c) <= uVar21) goto LAB_00a07b38;
  }
  else {
    puVar18 = (undefined4 *)(lVar17 + lVar11);
    *(undefined4 **)(param_2 + 0xb0) = puVar18 + 4;
    *puVar18 = uVar22;
    *(ulong *)(puVar18 + 2) = uVar5;
    uVar21 = *(uint *)(lVar19 + 0x48);
    local_8 = puVar18;
    if (*(uint *)(lVar19 + 0x4c) <= uVar21) {
LAB_00a07b38:
      puVar18 = local_8;
      FUN_00ffe354(lVar19 + 0x40,lVar19 + 0x50,0,8);
      uVar21 = *(uint *)(lVar19 + 0x48);
    }
  }
  *(undefined4 **)(*(long *)(lVar19 + 0x40) + (ulong)uVar21 * 8) = local_8;
  *(int *)(lVar19 + 0x48) = *(int *)(lVar19 + 0x48) + 1;
  uVar2 = *(ushort *)((long)param_4 + 0x36);
  lVar11 = *(long *)(param_2 + 0x98);
  puVar8 = param_4;
  puVar4 = param_4;
  if ((uVar2 >> 2 & 1) != 0) {
    do {
      puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar2 >> 3 & 1) != 0) {
    uVar2 = *(ushort *)((long)puVar8[1] + 0x36);
    puVar8 = (ulong *)puVar8[1];
  }
  while (((ulong *)puVar8[1] != puVar4 && ((ushort)(*(short *)puVar4[3] - 0xcU) < 2))) {
    puVar4 = (ulong *)puVar4[1];
  }
  uVar21 = *(uint *)(lVar11 + 0x100);
  lVar17 = *(long *)(lVar11 + 0xf0);
  if (uVar21 != 0) {
    uVar5 = (ulong)(((uint)((ulong)puVar4 >> 4) & 0xfffffff ^ (uint)puVar4 >> 9) & uVar21 - 1);
    lVar15 = lVar17 + uVar5 * 0x10;
    puVar8 = *(ulong **)(lVar17 + uVar5 * 0x10);
    if (puVar4 == puVar8) goto LAB_00a078fc;
    if (puVar8 != (ulong *)&DAT_fffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar1 = (int)uVar5 + iVar14;
        iVar14 = iVar14 + 1;
        uVar5 = (ulong)(uVar1 & uVar21 - 1);
        lVar15 = lVar17 + uVar5 * 0x10;
        puVar8 = *(ulong **)(lVar17 + uVar5 * 0x10);
        if (puVar4 == puVar8) goto LAB_00a078fc;
      } while (puVar8 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar15 = lVar17 + (ulong)uVar21 * 0x10;
LAB_00a078fc:
  lVar11 = *(long *)(lVar11 + 0x108);
  uVar21 = *(uint *)(param_4[4] + 0x30);
  *param_1 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8 | 4;
  param_1[2] = (ulong)puVar18;
  param_1[1] = *(ulong *)(lVar11 + (ulong)uVar21 * 0x10 + 8);
  local_30 = *param_1;
  uStack_28 = param_1[1];
  local_20 = param_1[2];
  FUN_009fe35c(lVar19,&local_30);
  return param_1;
}

