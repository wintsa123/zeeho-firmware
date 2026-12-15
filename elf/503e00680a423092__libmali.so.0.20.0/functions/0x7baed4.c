// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007baed4
// address: 0x7baed4
// body: available
// range: 0x7baed4-0x7bb727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007baed4(long param_1,ulong param_2,long *param_3,ulong *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  undefined8 uVar20;
  long lVar21;
  ulong *puVar22;
  long local_28;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar19 = *(ulong **)(param_2 + 0x20);
  puVar22 = puVar19 + (ulong)*(uint *)(param_2 + 0x28) * 2;
  while( true ) {
    if (puVar19 == puVar22) {
      return;
    }
    uVar9 = *puVar19;
    if ((uVar9 >> 1 & 3) == 0) break;
    puVar19 = puVar19 + 2;
  }
  uVar10 = uVar9 & 0xfffffffffffffff8;
  if (*(long *)(uVar10 + 0x118) != 0) {
    uVar3 = *(uint *)(param_3 + 2);
    lVar13 = *param_3;
    if (uVar3 != 0) {
      uVar9 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar3 - 1);
      lVar21 = lVar13 + uVar9 * 0x10;
      uVar14 = *(ulong *)(lVar13 + uVar9 * 0x10);
      if (uVar10 == uVar14) goto LAB_007baf64;
      if (uVar14 != 0xfffffffffffffff8) {
        iVar18 = 1;
        do {
          uVar8 = (int)uVar9 + iVar18;
          iVar18 = iVar18 + 1;
          uVar9 = (ulong)(uVar8 & uVar3 - 1);
          lVar21 = lVar13 + uVar9 * 0x10;
          uVar14 = *(ulong *)(lVar13 + uVar9 * 0x10);
          if (uVar10 == uVar14) goto LAB_007baf64;
        } while (uVar14 != 0xfffffffffffffff8);
      }
    }
    lVar21 = lVar13 + (ulong)uVar3 * 0x10;
LAB_007baf64:
    puVar19 = *(ulong **)(param_2 + 0x70);
    puVar22 = puVar19 + (ulong)*(uint *)(param_2 + 0x78) * 2;
    for (; puVar19 != puVar22; puVar19 = puVar19 + 2) {
      if (((*puVar19 >> 1 & 3) == 0) && (iVar18 = (int)puVar19[1], iVar18 != 0)) goto LAB_007baf9c;
    }
    iVar18 = 0;
LAB_007baf9c:
    lVar13 = *(long *)(param_1 + 0x298);
    local_28 = 0;
    uVar20 = *(undefined8 *)(lVar13 + 0x38);
    puVar19 = (ulong *)FUN_00a510d4(uVar20,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x3c0,
                                    &local_28,0);
    FUN_00a240d8(lVar13 + 0x10,puVar19);
    uVar9 = *param_4;
    puVar19[1] = (ulong)param_4;
    *puVar19 = *puVar19 & 7 | uVar9 & 0xfffffffffffffff8;
    *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar19;
    local_18 = 0;
    *param_4 = (ulong)puVar19 | *param_4 & 7;
    local_20 = 0x1000000;
    local_10 = 0;
    local_8 = 0;
    local_1c = iVar18;
    FUN_00a5f49c(puVar19,uVar20,&local_20);
    local_1c = *(undefined4 *)(lVar21 + 8);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    FUN_00a5f49c(puVar19,uVar20,&local_20);
    if (local_28 == 0) {
      return;
    }
    FUN_00ef1b74(&local_28);
    return;
  }
  uVar6 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x118),"",0);
  uVar3 = *(uint *)(param_3 + 2);
  puVar22 = (ulong *)*param_3;
  uVar8 = (uint)param_2;
  if (uVar3 == 0) {
LAB_007bb254:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_3 + 2) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_3 + 1) = 0;
    *param_3 = (long)puVar11;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    uVar7 = *(uint *)(param_3 + 2);
    if (puVar22 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_007bb4ac;
      }
      iVar18 = 1;
    }
    else {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      for (; puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (puVar15 = puVar22; puVar15 != puVar22 + (ulong)uVar3 * 2; puVar15 = puVar15 + 2) {
        uVar9 = *puVar15;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar13 = *param_3;
          if ((int)param_3[2] == 0) goto LAB_007bb344;
          uVar7 = (int)param_3[2] - 1;
          uVar10 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar7);
          puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
          uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
          if ((uVar9 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar18 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar17 = puVar12;
              }
              uVar4 = (int)uVar10 + iVar18;
              iVar18 = iVar18 + 1;
              uVar10 = (ulong)(uVar4 & uVar7);
              puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
              uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
              if (uVar9 == uVar14) goto LAB_007bb300;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar12 = puVar17;
            }
          }
LAB_007bb300:
          *puVar12 = uVar9;
          *(int *)(puVar12 + 1) = (int)puVar15[1];
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
      operator_delete(puVar22);
LAB_007bb4ac:
      puVar11 = (undefined8 *)*param_3;
      uVar7 = *(uint *)(param_3 + 2);
      iVar18 = (int)param_3[1] + 1;
    }
    if (uVar7 == 0) {
LAB_007bb4ec:
      *(int *)(param_3 + 1) = iVar18;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x7bb4fc);
      (*pcVar5)();
    }
    uVar9 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar22 = puVar11 + uVar9 * 2;
    uVar10 = puVar11[uVar9 * 2];
    if ((param_2 == uVar10) || (uVar10 == 0xfffffffffffffff8)) {
LAB_007bb4e4:
      puVar12 = puVar22;
    }
    else {
      iVar16 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar12 = puVar22;
        }
        uVar3 = (int)uVar9 + iVar16;
        iVar16 = iVar16 + 1;
        uVar9 = (ulong)(uVar3 & uVar7 - 1);
        puVar22 = puVar11 + uVar9 * 2;
        uVar10 = puVar11[uVar9 * 2];
        if (param_2 == uVar10) goto LAB_007bb4e4;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar12 == (ulong *)0x0) {
        puVar12 = puVar22;
      }
    }
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar10 = (ulong)(uVar7 & uVar4);
    puVar15 = puVar22 + uVar10 * 2;
    uVar9 = puVar22[uVar10 * 2];
    if (param_2 == uVar9) goto LAB_007bb148;
    if (uVar9 == 0xfffffffffffffff8) {
LAB_007bb358:
      puVar12 = puVar15;
    }
    else {
      iVar18 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar12 = puVar15;
        }
        uVar1 = (int)uVar10 + iVar18;
        iVar18 = iVar18 + 1;
        uVar10 = (ulong)(uVar1 & uVar4);
        puVar15 = puVar22 + uVar10 * 2;
        uVar9 = puVar22[uVar10 * 2];
        if (param_2 == uVar9) goto LAB_007bb148;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar12 == (ulong *)0x0) goto LAB_007bb358;
    }
    iVar18 = (int)param_3[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar18 * 4)) goto LAB_007bb254;
    if ((uVar3 - *(int *)((long)param_3 + 0xc)) - iVar18 <= uVar3 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_3 + 2) = uVar8;
      puVar11 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_3 + 1) = 0;
      *param_3 = (long)puVar11;
      *(undefined4 *)((long)param_3 + 0xc) = 0;
      uVar8 = *(uint *)(param_3 + 2);
      if (puVar22 == (ulong *)0x0) {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        if (puVar11 != puVar2) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          goto LAB_007bb524;
        }
        iVar18 = 1;
      }
      else {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        for (; puVar15 = puVar22, puVar11 != puVar2; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        for (; puVar15 != puVar22 + (ulong)uVar3 * 2; puVar15 = puVar15 + 2) {
          uVar9 = *puVar15;
          if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            lVar13 = *param_3;
            if ((int)param_3[2] == 0) {
LAB_007bb344:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x7bb350);
              uRam0000000000000000 = uVar9;
              (*pcVar5)();
            }
            uVar8 = (int)param_3[2] - 1;
            uVar10 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar8);
            puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
            uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
            if ((uVar9 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar17 = puVar12;
                }
                uVar4 = (int)uVar10 + iVar18;
                iVar18 = iVar18 + 1;
                uVar10 = (ulong)(uVar4 & uVar8);
                puVar12 = (ulong *)(lVar13 + uVar10 * 0x10);
                uVar14 = *(ulong *)(lVar13 + uVar10 * 0x10);
                if (uVar9 == uVar14) goto LAB_007bb45c;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar12 = puVar17;
              }
            }
LAB_007bb45c:
            *puVar12 = uVar9;
            *(int *)(puVar12 + 1) = (int)puVar15[1];
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        operator_delete(puVar22);
LAB_007bb524:
        puVar11 = (undefined8 *)*param_3;
        uVar8 = *(uint *)(param_3 + 2);
        iVar18 = (int)param_3[1] + 1;
      }
      if (uVar8 == 0) goto LAB_007bb4ec;
      uVar10 = (ulong)(uVar8 - 1 & uVar7);
      puVar22 = puVar11 + uVar10 * 2;
      uVar9 = puVar11[uVar10 * 2];
      if ((param_2 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_007bb554:
        puVar12 = puVar22;
      }
      else {
        iVar16 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar12 = puVar22;
          }
          uVar3 = (int)uVar10 + iVar16;
          iVar16 = iVar16 + 1;
          uVar10 = (ulong)(uVar3 & uVar8 - 1);
          puVar22 = puVar11 + uVar10 * 2;
          uVar9 = puVar11[uVar10 * 2];
          if (param_2 == uVar9) goto LAB_007bb554;
        } while (uVar9 != 0xfffffffffffffff8);
        if (puVar12 == (ulong *)0x0) {
          puVar12 = puVar22;
        }
      }
    }
  }
  *(int *)(param_3 + 1) = iVar18;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar12 = param_2;
  *(undefined4 *)(puVar12 + 1) = uVar6;
LAB_007bb148:
  lVar13 = *(long *)(param_1 + 0x298);
  local_28 = 0;
  uVar20 = *(undefined8 *)(lVar13 + 0x38);
  puVar22 = (ulong *)FUN_00a510d4(uVar20,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x3c0,&local_28,
                                  0);
  FUN_00a240d8(lVar13 + 0x10,puVar22);
  uVar9 = *param_4;
  puVar22[1] = (ulong)param_4;
  *puVar22 = *puVar22 & 7 | uVar9 & 0xfffffffffffffff8;
  *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar22;
  local_18 = 0;
  *param_4 = (ulong)puVar22 | *param_4 & 7;
  local_20 = 0x1000000;
  local_10 = 0;
  local_8 = 0;
  local_1c = uVar6;
  FUN_00a5f49c(puVar22,uVar20,&local_20);
  local_1c = (int)puVar19[1];
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0;
  FUN_00a5f49c(puVar22,uVar20,&local_20);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return;
}

