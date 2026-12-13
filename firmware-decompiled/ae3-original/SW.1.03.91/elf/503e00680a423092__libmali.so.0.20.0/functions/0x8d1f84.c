// 功能：功能未能确认；可见将 0 写入 puVar20 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008d1f84
// address: 0x8d1f84
// body: available
// range: 0x8d1f84-0x8d2cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d1f84(undefined8 *param_1,ulong param_2,long *param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 uVar25;
  uint local_38;
  undefined1 auStack_34 [4];
  undefined8 local_30;
  ulong *local_28;
  uint local_20;
  uint local_1c;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  uVar5 = ~(int)*(short *)(param_2 + 0x18);
  for (lVar8 = *(long *)(param_2 + 0x30); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x20)) {
    if ((*(short *)(*(long *)(lVar8 + 0x10) + 0x18) == 0x2f) &&
       (lVar11 = *(long *)(*(long *)(lVar8 + 0x10) + 0x20), param_2 == *(ulong *)(lVar11 + 0x50))) {
      uVar7 = *(uint *)(*(long *)(lVar11 + 0x28) + 0x4c);
      uVar22 = (ulong)uVar7;
      if ((int)uVar7 < 0) goto joined_r0x008d2000;
    }
  }
  uVar22 = 0;
  uVar7 = 0;
joined_r0x008d2000:
  if (uVar5 == 7) {
    plVar16 = *(long **)(param_2 + 0x20);
    lVar8 = *(long *)(plVar16[5] + 0x50);
    if (*(uint *)(lVar8 + 0x20) < 0x41) {
      uVar22 = *(ulong *)(lVar8 + 0x18);
    }
    else {
      uVar22 = **(ulong **)(lVar8 + 0x18);
    }
    pcVar15 = *(code **)(*(long *)param_1[4] + 0x130);
    if (pcVar15 == (code *)&LAB_00620a30) {
      uVar24 = ((long *)param_1[4])[(ulong)**(byte **)(param_2 + 0x28) + 0xe];
    }
    else {
      uVar24 = (*pcVar15)();
      plVar16 = *(long **)(param_2 + 0x20);
    }
    if (*(short *)(*plVar16 + 0x18) == 8) {
      uVar5 = *(uint *)(*plVar16 + 0x4c);
      if ((int)uVar5 < 1) goto LAB_008d2210;
    }
    else {
      uVar5 = FUN_008d11a0(param_1,*plVar16,plVar16[1],param_3);
LAB_008d2210:
      lVar8 = FUN_00a80f10(param_1[1],uVar5);
      if (lVar8 != 0) {
        pcVar15 = *(code **)(*(long *)param_1[2] + 0x38);
        if ((((pcVar15 != (code *)&LAB_006615b8) &&
             (cVar4 = (*pcVar15)((long *)param_1[2],lVar8,&local_38,auStack_34,&local_30),
             cVar4 != '\0')) && ((uint)uVar22 == (uint)local_30)) &&
           (uVar24 == (*(ulong *)(*(long *)(param_1[1] + 0x18) +
                                 ((ulong)local_38 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8))) {
          uVar7 = FUN_00a828cc(param_1[1],uVar24,"",0);
          lVar8 = param_1[5];
          uVar25 = *(undefined8 *)(lVar8 + 0x38);
          puVar18 = (ulong *)param_1[6];
          puVar9 = (ulong *)FUN_00a510d4(uVar25,*(long *)(param_1[2] + 8) + 0x3c0,param_2 + 0x40,0);
          FUN_00a240d8(lVar8 + 0x10,puVar9);
          uVar22 = *puVar18;
          puVar9[1] = (ulong)puVar18;
          *puVar9 = *puVar9 & 7 | uVar22 & 0xfffffffffffffff8;
          *(ulong **)((uVar22 & 0xfffffffffffffff8) + 8) = puVar9;
          *puVar18 = (ulong)puVar9 | *puVar18 & 7;
          local_18 = 0;
          local_10 = 0;
          local_8 = 0;
          local_20 = 0x1000000;
          local_1c = uVar7;
          FUN_00a5f49c(puVar9,uVar25,&local_20);
          local_18 = 0;
          local_1c = local_38;
          local_10 = 0;
          local_8 = 0;
          local_20 = 0;
          FUN_00a5f49c(puVar9,uVar25,&local_20);
          FUN_00a810d0(param_1[1],local_38);
          goto LAB_008d2550;
        }
      }
      if ((int)uVar5 < 0) {
        uVar5 = FUN_008d1d4c(param_1,uVar5,uVar22 & 0xffffffff,
                             *(undefined1 *)
                              (*(long *)(**(long **)(param_2 + 0x20) + 0x28) +
                              (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10));
      }
    }
    if (uVar7 == 0) {
      uVar7 = FUN_00a828cc(param_1[1],uVar24,"",0);
    }
    lVar8 = param_1[5];
    puVar18 = (ulong *)param_1[6];
    uVar25 = *(undefined8 *)(lVar8 + 0x38);
    puVar9 = (ulong *)FUN_00a510d4(uVar25,*(long *)(param_1[2] + 8) + 0x3c0,param_2 + 0x40,0);
    FUN_00a240d8(lVar8 + 0x10,puVar9);
    uVar24 = *puVar18;
    puVar9[1] = (ulong)puVar18;
    *puVar9 = *puVar9 & 7 | uVar24 & 0xfffffffffffffff8;
    *(ulong **)((uVar24 & 0xfffffffffffffff8) + 8) = puVar9;
    *puVar18 = (ulong)puVar9 | *puVar18 & 7;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    local_1c = uVar7;
    FUN_00a5f49c(puVar9,uVar25,&local_20);
    if ((int)uVar5 < 0) {
      local_18 = 0;
      local_20 = ((uint)uVar22 & 0xfff) << 8;
      local_10 = 0;
      local_8 = 0;
      local_1c = uVar5;
      FUN_00a5f49c(puVar9,uVar25,&local_20);
      goto LAB_008d2550;
    }
    local_1c = FUN_00f8fb54(param_1[3] + 8,uVar5,uVar22 & 0xffffffff);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(puVar9,uVar25,&local_20);
    uVar5 = *(uint *)(param_3 + 2);
    puVar9 = (ulong *)*param_3;
  }
  else {
    uVar7 = (uint)uVar22;
    plVar16 = *(long **)(param_2 + 0x20);
    lVar12 = plVar16[1];
    lVar13 = *plVar16;
    lVar14 = *(long *)(plVar16[10] + 0x50);
    lVar8 = plVar16[5];
    lVar11 = plVar16[6];
    if (*(uint *)(lVar14 + 0x20) < 0x41) {
      uVar24 = *(ulong *)(lVar14 + 0x18);
    }
    else {
      uVar24 = **(ulong **)(lVar14 + 0x18);
    }
    pcVar15 = *(code **)(*(long *)param_1[4] + 0x130);
    if (pcVar15 == (code *)&LAB_00620a30) {
      lVar14 = ((long *)param_1[4])[(ulong)**(byte **)(param_2 + 0x28) + 0xe];
    }
    else {
      lVar14 = (*pcVar15)();
    }
    pcVar15 = *(code **)(*(long *)param_1[3] + 0x78);
    if (pcVar15 != (code *)&LAB_008c0748) {
      lVar14 = (*pcVar15)((long *)param_1[3],lVar14,uVar24 & 0xffffffff);
    }
    if ((uVar7 == 0) ||
       (uVar2 = *(ushort *)
                 (*(long *)(*(ulong *)(*(long *)(param_1[1] + 0x18) + (uVar22 & 0x7fffffff) * 0x10)
                           & 0xfffffffffffffff8) + 0x18),
       (*(uint *)(*(long *)(lVar14 + 8) + (ulong)(uVar2 >> 5) * 4) >> (ulong)(uVar2 & 0x1f) & 1) ==
       0)) {
      uVar7 = FUN_00a828cc(param_1[1],lVar14,"",0);
    }
    uVar25 = *param_1;
    puVar9 = (ulong *)FUN_00a510d4(uVar25,*(long *)(param_1[2] + 8) + (ulong)uVar5 * 0x40,
                                   param_2 + 0x40,0);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    local_1c = uVar7;
    FUN_00a5f49c(puVar9,uVar25,&local_20);
    local_30 = uVar25;
    local_28 = puVar9;
    if (uVar5 == 10) {
      lVar12 = *(long *)(lVar13 + 0x50);
      if (*(uint *)(lVar12 + 0x20) < 0x41) {
        local_10 = *(undefined8 *)(lVar12 + 0x18);
      }
      else {
        local_10 = **(undefined8 **)(lVar12 + 0x18);
      }
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      FUN_00a5f49c(puVar9,uVar25,&local_20);
    }
    else {
      FUN_008d1744(param_1,&local_30,lVar13,lVar12,0,0,param_3,0,param_4,param_5);
    }
    FUN_008d1744(param_1,&local_30,lVar8,lVar11,0,0,param_3,0,param_4,param_5);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_20 = local_20 & 0xfff000ff;
    local_18 = 0;
    local_10 = uVar24 & 0xffffffff;
    FUN_00a5f49c(local_28,local_30,&local_20);
    puVar9 = local_28;
    puVar18 = (ulong *)param_1[6];
    FUN_00a240d8(param_1[5] + 0x10,local_28);
    uVar22 = *puVar18;
    puVar9[1] = (ulong)puVar18;
    *puVar9 = *puVar9 & 7 | uVar22 & 0xfffffffffffffff8;
    *(ulong **)((uVar22 & 0xfffffffffffffff8) + 8) = puVar9;
    *puVar18 = (ulong)puVar9 | *puVar18 & 7;
LAB_008d2550:
    uVar5 = *(uint *)(param_3 + 2);
    puVar9 = (ulong *)*param_3;
  }
  puVar18 = puVar9;
  if (uVar5 != 0) {
    uVar3 = uVar5 - 1;
    uVar23 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
    iVar21 = 1;
    puVar20 = (ulong *)0x0;
    uVar6 = uVar23;
    while( true ) {
      uVar6 = uVar6 & uVar3;
      puVar17 = puVar9 + (ulong)uVar6 * 3;
      if (param_2 != puVar9[(ulong)uVar6 * 3]) break;
      if ((int)puVar17[1] == 0) {
        return;
      }
LAB_008d2594:
      uVar6 = iVar21 + uVar6;
      iVar21 = iVar21 + 1;
    }
    if (puVar9[(ulong)uVar6 * 3] != 0) goto LAB_008d2594;
    if ((int)puVar17[1] != -1) {
      if (((int)puVar17[1] == -2) && (puVar20 == (ulong *)0x0)) {
        puVar20 = puVar17;
      }
      goto LAB_008d2594;
    }
    iVar21 = (int)param_3[1] + 1;
    if (puVar20 == (ulong *)0x0) {
      puVar20 = puVar17;
    }
    if ((uint)(iVar21 * 4) < uVar5 * 3) {
      if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_3 + 0xc)) - iVar21) {
LAB_008d28d8:
        *(int *)(param_3 + 1) = iVar21;
        if ((*puVar20 != 0) || ((int)puVar20[1] != -1)) {
          *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
        }
        *puVar20 = param_2;
        *(undefined4 *)(puVar20 + 1) = 0;
        *(uint *)(puVar20 + 2) = uVar7;
        return;
      }
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_3 + 2) = uVar6;
      puVar10 = operator_new((ulong)uVar6 * 0x18);
      *param_3 = (long)puVar10;
      if (puVar9 == (ulong *)0x0) {
        uVar5 = *(uint *)(param_3 + 2);
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar10 + (ulong)uVar5 * 3;
        if (puVar10 != puVar1) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0;
              *(undefined4 *)(puVar10 + 1) = 0xffffffff;
            }
            puVar10 = puVar10 + 3;
          } while (puVar1 != puVar10);
          goto LAB_008d2b2c;
        }
        iVar21 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar10 + (ulong)*(uint *)(param_3 + 2) * 3;
        for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0;
            *(undefined4 *)(puVar10 + 1) = 0xffffffff;
          }
        }
        for (; puVar18 != puVar9 + (ulong)uVar5 * 3; puVar18 = puVar18 + 3) {
          uVar22 = *puVar18;
          if ((uVar22 != 0) || (1 < (int)puVar18[1] + 2U)) {
            if ((int)param_3[2] == 0) goto LAB_008d292c;
            iVar21 = 1;
            uVar6 = ((uint)(uVar22 >> 9) ^ (uint)(uVar22 >> 4)) + (int)puVar18[1];
            puVar20 = (ulong *)0x0;
LAB_008d2ac0:
            uVar6 = uVar6 & (int)param_3[2] - 1U;
            lVar8 = (ulong)uVar6 * 0x18;
            puVar17 = (ulong *)(*param_3 + lVar8);
            uVar24 = *(ulong *)(*param_3 + lVar8);
            if ((uVar22 == uVar24) && ((int)puVar18[1] == (int)puVar17[1])) goto LAB_008d2af4;
            if (uVar24 != 0) {
LAB_008d2ad8:
              uVar6 = iVar21 + uVar6;
              iVar21 = iVar21 + 1;
              goto LAB_008d2ac0;
            }
            if ((int)puVar17[1] != -1) {
              if (((int)puVar17[1] == -2) && (puVar20 == (ulong *)0x0)) {
                puVar20 = puVar17;
              }
              goto LAB_008d2ad8;
            }
            if (puVar20 == (ulong *)0x0) {
              puVar20 = puVar17;
            }
            puVar17 = puVar20;
LAB_008d2af4:
            *puVar17 = *puVar18;
            *(int *)(puVar17 + 1) = (int)puVar18[1];
            *(int *)(puVar17 + 2) = (int)puVar18[2];
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        operator_delete(puVar9);
LAB_008d2b2c:
        puVar10 = (undefined8 *)*param_3;
        uVar5 = *(uint *)(param_3 + 2);
        iVar21 = (int)param_3[1] + 1;
      }
      if (uVar5 != 0) {
        uVar23 = uVar5 - 1 & uVar23;
        iVar19 = 1;
        puVar18 = (ulong *)0x0;
        puVar9 = puVar10 + (ulong)uVar23 * 3;
        uVar22 = puVar10[(ulong)uVar23 * 3];
        puVar20 = puVar9;
        if (param_2 == uVar22) goto LAB_008d2b8c;
        do {
          if (uVar22 == 0) {
            if ((int)puVar9[1] == -1) {
              puVar20 = puVar18;
              if (puVar18 == (ulong *)0x0) {
                puVar20 = puVar9;
              }
              goto LAB_008d28d8;
            }
            if (((int)puVar9[1] == -2) && (puVar18 == (ulong *)0x0)) {
              puVar18 = puVar9;
            }
          }
          while( true ) {
            uVar23 = iVar19 + uVar23;
            iVar19 = iVar19 + 1;
            uVar23 = uVar23 & uVar5 - 1;
            puVar9 = puVar10 + (ulong)uVar23 * 3;
            uVar22 = puVar10[(ulong)uVar23 * 3];
            puVar20 = puVar9;
            if (param_2 != uVar22) break;
LAB_008d2b8c:
            if ((int)puVar20[1] == 0) goto LAB_008d28d8;
          }
        } while( true );
      }
      goto LAB_008d291c;
    }
  }
  uVar6 = uVar5 * 2 - 1;
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_3 + 2) = uVar6;
  puVar10 = operator_new((ulong)uVar6 * 0x18);
  *param_3 = (long)puVar10;
  if (puVar9 == (ulong *)0x0) {
    uVar5 = *(uint *)(param_3 + 2);
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)uVar5 * 3;
    if (puVar10 != puVar1) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 1) = 0xffffffff;
        }
        puVar10 = puVar10 + 3;
      } while (puVar1 != puVar10);
      goto LAB_008d2864;
    }
    iVar21 = 1;
  }
  else {
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_3 + 2) * 3;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 3) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0xffffffff;
      }
    }
    for (; puVar18 != puVar9 + (ulong)uVar5 * 3; puVar18 = puVar18 + 3) {
      uVar22 = *puVar18;
      if ((uVar22 != 0) || (1 < (int)puVar18[1] + 2U)) {
        if ((int)param_3[2] == 0) {
LAB_008d292c:
          uRam0000000000000000 = *puVar18;
          _DAT_00000008 = (undefined4)puVar18[1];
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1000,0x8d2944);
          (*pcVar15)();
        }
        iVar21 = 1;
        uVar6 = ((uint)(uVar22 >> 9) ^ (uint)(uVar22 >> 4)) + (int)puVar18[1];
        puVar20 = (ulong *)0x0;
LAB_008d2438:
        uVar6 = uVar6 & (int)param_3[2] - 1U;
        lVar8 = (ulong)uVar6 * 0x18;
        puVar17 = (ulong *)(*param_3 + lVar8);
        uVar24 = *(ulong *)(*param_3 + lVar8);
        if ((uVar22 == uVar24) && ((int)puVar18[1] == (int)puVar17[1])) goto LAB_008d282c;
        if (uVar24 != 0) {
LAB_008d2450:
          uVar6 = iVar21 + uVar6;
          iVar21 = iVar21 + 1;
          goto LAB_008d2438;
        }
        if ((int)puVar17[1] != -1) {
          if (((int)puVar17[1] == -2) && (puVar20 == (ulong *)0x0)) {
            puVar20 = puVar17;
          }
          goto LAB_008d2450;
        }
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar17;
        }
        puVar17 = puVar20;
LAB_008d282c:
        *puVar17 = *puVar18;
        *(int *)(puVar17 + 1) = (int)puVar18[1];
        *(int *)(puVar17 + 2) = (int)puVar18[2];
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
    }
    operator_delete(puVar9);
LAB_008d2864:
    puVar10 = (undefined8 *)*param_3;
    uVar5 = *(uint *)(param_3 + 2);
    iVar21 = (int)param_3[1] + 1;
  }
  if (uVar5 != 0) {
    uVar6 = uVar5 - 1 & ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4));
    iVar19 = 1;
    puVar18 = (ulong *)0x0;
    puVar9 = puVar10 + (ulong)uVar6 * 3;
    uVar22 = puVar10[(ulong)uVar6 * 3];
    puVar20 = puVar9;
    if (param_2 == uVar22) goto LAB_008d28d0;
    do {
      if (uVar22 == 0) {
        if ((int)puVar9[1] == -1) {
          puVar20 = puVar18;
          if (puVar18 == (ulong *)0x0) {
            puVar20 = puVar9;
          }
          goto LAB_008d28d8;
        }
        if (((int)puVar9[1] == -2) && (puVar18 == (ulong *)0x0)) {
          puVar18 = puVar9;
        }
      }
      while( true ) {
        uVar6 = iVar19 + uVar6;
        iVar19 = iVar19 + 1;
        uVar6 = uVar6 & uVar5 - 1;
        puVar9 = puVar10 + (ulong)uVar6 * 3;
        uVar22 = puVar10[(ulong)uVar6 * 3];
        puVar20 = puVar9;
        if (param_2 != uVar22) break;
LAB_008d28d0:
        if ((int)puVar20[1] == 0) goto LAB_008d28d8;
      }
    } while( true );
  }
LAB_008d291c:
  *(int *)(param_3 + 1) = iVar21;
                    /* WARNING: Does not return */
  pcVar15 = (code *)SoftwareBreakpoint(1000,0x8d292c);
  (*pcVar15)();
}

