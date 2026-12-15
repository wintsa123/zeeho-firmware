// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_009cefd8
// address: 0x9cefd8
// body: available
// range: 0x9cefd8-0x9cf893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009cefd8(long param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  int *piVar27;
  long lVar28;
  
  lVar16 = *(long *)(param_1 + 0x10);
  uVar9 = *(uint *)(param_1 + 0x30);
  uVar3 = *(uint *)(*(long *)(param_1 + 0x18) + (ulong)param_2 * 4);
  uVar4 = *(uint *)(*(long *)(param_1 + 0x18) + (ulong)(param_2 + 1) * 4);
  piVar27 = *(int **)(param_1 + 0x20);
  uVar26 = (ulong)uVar3;
  lVar28 = *(long *)(lVar16 + uVar26 * 0x10);
  if (uVar9 != 0) {
    iVar17 = 1;
    lVar12 = CONCAT44(param_2 * 0x25,(int)lVar28 * 0x25);
    uVar13 = (lVar12 - (lVar12 << 0x20)) - 1;
    uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
    uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
    uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
    uVar11 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
    while( true ) {
      uVar11 = uVar9 - 1 & uVar11;
      uVar13 = (ulong)uVar11;
      if ((param_2 == piVar27[uVar13 * 6]) && (lVar28 == *(long *)(piVar27 + uVar13 * 6 + 2))) {
        return;
      }
      if ((piVar27[uVar13 * 6] == 0xffffffff) && (*(long *)(piVar27 + uVar13 * 6 + 2) == -1)) break;
      uVar11 = iVar17 + uVar11;
      iVar17 = iVar17 + 1;
    }
  }
  if (uVar4 <= uVar3) {
    return;
  }
  uVar13 = 0x18;
  uVar11 = 0x18;
joined_r0x009cf0d0:
  if (uVar9 != 0) {
    uVar11 = (uint)uVar13;
    uVar6 = uVar9 - 1;
    iVar17 = 1;
    lVar12 = CONCAT44(param_2 * 0x25,(int)lVar28 * 0x25);
    puVar18 = (uint *)0x0;
    uVar14 = (lVar12 - (lVar12 << 0x20)) - 1;
    uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
    uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
    uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
    uVar25 = (uint)uVar14 ^ (uint)(uVar14 >> 0x1f);
    uVar8 = uVar25;
    do {
      lVar12 = (uVar6 & uVar8) * uVar13;
      puVar19 = (uint *)((long)piVar27 + lVar12);
      uVar5 = *(uint *)((long)piVar27 + lVar12);
      if ((param_2 == uVar5) && (lVar28 == *(long *)(puVar19 + 2))) goto LAB_009cf168;
      if (uVar5 == 0xffffffff) {
        if (*(long *)(puVar19 + 2) == -1) goto LAB_009cf530;
      }
      else if (((uVar5 == 0xfffffffe) && (*(long *)(puVar19 + 2) == -2)) && (puVar18 == (uint *)0x0)
              ) {
        puVar18 = puVar19;
      }
      uVar8 = iVar17 + (uVar6 & uVar8);
      iVar17 = iVar17 + 1;
    } while( true );
  }
  goto LAB_009cf1a0;
code_r0x009cf810:
  if (piVar21 == (int *)0x0) {
    piVar21 = piVar23;
  }
  piVar23 = piVar21;
LAB_009cf490:
  *piVar23 = iVar17;
  *(undefined8 *)(piVar23 + 2) = *(undefined8 *)(piVar15 + 2);
  piVar23[4] = piVar15[4];
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
LAB_009cf410:
  piVar15 = piVar15 + 6;
  if (piVar1 == piVar15) goto LAB_009cf41c;
  goto LAB_009cf24c;
LAB_009cf848:
  puVar18 = puVar19;
  if (puVar19 == (uint *)0x0) {
    puVar18 = puVar20;
  }
LAB_009cf4f0:
  *(int *)(param_1 + 0x28) = iVar17;
  if ((*puVar18 != 0xffffffff) || (*(long *)(puVar18 + 2) != -1)) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  *puVar18 = param_2;
  *(long *)(puVar18 + 2) = lVar28;
  puVar18[4] = 0;
  lVar16 = *(long *)(param_1 + 0x10);
  puVar19 = puVar18;
LAB_009cf168:
  uVar11 = (uint)uVar13;
  uVar3 = uVar3 + 1;
  puVar19[4] = (uint)*(undefined8 *)(lVar16 + uVar26 * 0x10 + 8);
  if (uVar4 <= uVar3) {
    return;
  }
  uVar26 = (ulong)uVar3;
  lVar16 = *(long *)(param_1 + 0x10);
  uVar9 = *(uint *)(param_1 + 0x30);
  piVar27 = *(int **)(param_1 + 0x20);
  lVar28 = *(long *)(lVar16 + uVar26 * 0x10);
  goto joined_r0x009cf0d0;
LAB_009cf530:
  iVar17 = *(int *)(param_1 + 0x28) + 1;
  if (puVar18 == (uint *)0x0) {
    puVar18 = puVar19;
  }
  if ((uint)(iVar17 * 4) < uVar9 * 3) {
    if (uVar9 >> 3 < (uVar9 - *(int *)(param_1 + 0x2c)) - iVar17) goto LAB_009cf4f0;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar11 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_1 + 0x30) = uVar11;
    puVar10 = operator_new(uVar11 * uVar13);
    *(undefined4 **)(param_1 + 0x20) = puVar10;
    uVar11 = *(uint *)(param_1 + 0x30);
    if (piVar27 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      puVar2 = (undefined4 *)((long)puVar10 + uVar11 * uVar13);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if (puVar10 == puVar2) {
        iVar17 = 1;
      }
      else {
        do {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xffffffff;
            *(undefined8 *)(puVar10 + 2) = 0xffffffffffffffff;
          }
          puVar10 = puVar10 + 6;
        } while (puVar2 != puVar10);
        puVar10 = *(undefined4 **)(param_1 + 0x20);
        uVar11 = *(uint *)(param_1 + 0x30);
        iVar17 = *(int *)(param_1 + 0x28) + 1;
      }
    }
    else {
      puVar2 = (undefined4 *)((long)puVar10 + uVar11 * uVar13);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      for (; puVar10 != puVar2; puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
          *(undefined8 *)(puVar10 + 2) = 0xffffffffffffffff;
        }
      }
      for (piVar1 = piVar27; piVar1 != (int *)((long)piVar27 + uVar9 * uVar13); piVar1 = piVar1 + 6)
      {
        iVar17 = *piVar1;
        if (iVar17 == -1) {
          if (*(long *)(piVar1 + 2) != -1) goto LAB_009cf61c;
        }
        else if ((iVar17 != -2) || (*(long *)(piVar1 + 2) != -2)) {
LAB_009cf61c:
          lVar16 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x30) == 0) goto LAB_009cf3f8;
          uVar8 = *(int *)(param_1 + 0x30) - 1;
          iVar22 = 1;
          piVar21 = (int *)0x0;
          lVar12 = CONCAT44(iVar17 * 0x25,(int)*(long *)(piVar1 + 2) * 0x25);
          uVar14 = (lVar12 - (lVar12 << 0x20)) - 1;
          uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
          uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
          uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
          uVar11 = uVar8 & ((uint)uVar14 ^ (uint)(uVar14 >> 0x1f));
          piVar15 = (int *)(lVar16 + uVar11 * uVar13);
          iVar24 = *(int *)(lVar16 + uVar11 * uVar13);
          piVar23 = piVar15;
          if (iVar17 == iVar24) goto LAB_009cf6c0;
          do {
            do {
              if (iVar24 == -1) {
                if (*(long *)(piVar23 + 2) == -1) {
                  piVar15 = piVar21;
                  if (piVar21 == (int *)0x0) {
                    piVar15 = piVar23;
                  }
                  goto LAB_009cf6cc;
                }
              }
              else if (((iVar24 == -2) && (*(long *)(piVar23 + 2) == -2)) && (piVar21 == (int *)0x0)
                      ) {
                piVar21 = piVar23;
              }
              uVar11 = iVar22 + uVar11;
              iVar22 = iVar22 + 1;
              uVar11 = uVar11 & uVar8;
              piVar15 = (int *)(lVar16 + uVar11 * uVar13);
              iVar24 = *(int *)(lVar16 + uVar11 * uVar13);
              piVar23 = piVar15;
            } while (iVar17 != iVar24);
LAB_009cf6c0:
            piVar23 = piVar15;
          } while (*(long *)(piVar15 + 2) != *(long *)(piVar1 + 2));
LAB_009cf6cc:
          *piVar15 = iVar17;
          *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar1 + 2);
          piVar15[4] = piVar1[4];
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        }
      }
      operator_delete(piVar27);
      puVar10 = *(undefined4 **)(param_1 + 0x20);
      uVar11 = *(uint *)(param_1 + 0x30);
      iVar17 = *(int *)(param_1 + 0x28) + 1;
    }
    if (uVar11 != 0) {
      iVar22 = 1;
      uVar25 = uVar11 - 1 & uVar25;
      puVar19 = (uint *)0x0;
      lVar16 = uVar25 * uVar13;
      uVar9 = *(uint *)((long)puVar10 + lVar16);
      do {
        puVar18 = (uint *)((long)puVar10 + lVar16);
        if ((param_2 == uVar9) && (lVar28 == *(long *)(puVar18 + 2))) goto LAB_009cf4f0;
        if (uVar9 == 0xffffffff) {
          puVar20 = puVar18;
          if (*(long *)(puVar18 + 2) == -1) goto LAB_009cf848;
        }
        else if (((uVar9 == 0xfffffffe) && (*(long *)(puVar18 + 2) == -2)) &&
                (puVar19 == (uint *)0x0)) {
          puVar19 = puVar18;
        }
        uVar25 = iVar22 + uVar25;
        iVar22 = iVar22 + 1;
        uVar25 = uVar25 & uVar11 - 1;
        lVar16 = uVar25 * uVar13;
        uVar9 = *(uint *)((long)puVar10 + lVar16);
      } while( true );
    }
  }
  else {
LAB_009cf1a0:
    uVar8 = uVar9 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x30) = uVar8;
    puVar10 = operator_new((ulong)uVar8 * (ulong)uVar11);
    *(undefined4 **)(param_1 + 0x20) = puVar10;
    uVar13 = (ulong)uVar11;
    if (piVar27 == (int *)0x0) {
      uVar9 = *(uint *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      puVar2 = (undefined4 *)((long)puVar10 + uVar9 * uVar13);
      if (puVar10 == puVar2) {
        iVar17 = 1;
      }
      else {
        do {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xffffffff;
            *(undefined8 *)(puVar10 + 2) = 0xffffffffffffffff;
          }
          puVar10 = puVar10 + 6;
        } while (puVar2 != puVar10);
        puVar10 = *(undefined4 **)(param_1 + 0x20);
        uVar9 = *(uint *)(param_1 + 0x30);
        iVar17 = *(int *)(param_1 + 0x28) + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      piVar1 = (int *)((long)piVar27 + uVar9 * uVar13);
      puVar2 = (undefined4 *)((long)puVar10 + *(uint *)(param_1 + 0x30) * uVar13);
      for (; puVar10 != puVar2; puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
          *(undefined8 *)(puVar10 + 2) = 0xffffffffffffffff;
        }
      }
      piVar15 = piVar27;
      if (piVar1 != piVar27) {
LAB_009cf24c:
        iVar17 = *piVar15;
        if (iVar17 == -1) {
          if (*(long *)(piVar15 + 2) != -1) goto LAB_009cf260;
        }
        else if ((iVar17 != -2) || (*(long *)(piVar15 + 2) != -2)) {
LAB_009cf260:
          if (*(int *)(param_1 + 0x30) != 0) {
            iVar22 = 1;
            piVar21 = (int *)0x0;
            lVar16 = CONCAT44(iVar17 * 0x25,(int)*(long *)(piVar15 + 2) * 0x25);
            uVar14 = (lVar16 - (lVar16 << 0x20)) - 1;
            uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
            uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
            uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
            uVar9 = (uint)uVar14 ^ (uint)(uVar14 >> 0x1f);
            do {
              uVar9 = *(int *)(param_1 + 0x30) - 1U & uVar9;
              lVar16 = uVar9 * uVar13;
              piVar23 = (int *)(*(long *)(param_1 + 0x20) + lVar16);
              iVar24 = *(int *)(*(long *)(param_1 + 0x20) + lVar16);
              if ((iVar17 == iVar24) && (*(long *)(piVar23 + 2) == *(long *)(piVar15 + 2)))
              goto LAB_009cf490;
              if (iVar24 == -1) {
                if (*(long *)(piVar23 + 2) == -1) goto code_r0x009cf810;
              }
              else if (((iVar24 == -2) && (*(long *)(piVar23 + 2) == -2)) && (piVar21 == (int *)0x0)
                      ) {
                piVar21 = piVar23;
              }
              uVar9 = iVar22 + uVar9;
              iVar22 = iVar22 + 1;
            } while( true );
          }
LAB_009cf3f8:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x9cf404);
          (*pcVar7)();
        }
        goto LAB_009cf410;
      }
LAB_009cf41c:
      operator_delete(piVar27);
      puVar10 = *(undefined4 **)(param_1 + 0x20);
      uVar9 = *(uint *)(param_1 + 0x30);
      iVar17 = *(int *)(param_1 + 0x28) + 1;
    }
    uVar13 = (ulong)uVar11;
    if (uVar9 != 0) {
      iVar22 = 1;
      lVar16 = CONCAT44(param_2 * 0x25,(int)lVar28 * 0x25);
      puVar19 = (uint *)0x0;
      uVar14 = (lVar16 - (lVar16 << 0x20)) - 1;
      uVar14 = (uVar14 ^ uVar14 >> 0x16) * -0x1fff - 1;
      uVar14 = (uVar14 ^ uVar14 >> 8) * 9;
      uVar14 = (uVar14 ^ uVar14 >> 0xf) * -0x7ffffff - 1;
      uVar11 = (uint)uVar14 ^ (uint)(uVar14 >> 0x1f);
      do {
        uVar11 = uVar9 - 1 & uVar11;
        lVar16 = uVar11 * uVar13;
        puVar18 = (uint *)((long)puVar10 + lVar16);
        uVar8 = *(uint *)((long)puVar10 + lVar16);
        if ((param_2 == uVar8) && (lVar28 == *(long *)(puVar18 + 2))) goto LAB_009cf4f0;
        if (uVar8 == 0xffffffff) {
          puVar20 = puVar18;
          if (*(long *)(puVar18 + 2) == -1) goto LAB_009cf848;
        }
        else if (((uVar8 == 0xfffffffe) && (*(long *)(puVar18 + 2) == -2)) &&
                (puVar19 == (uint *)0x0)) {
          puVar19 = puVar18;
        }
        uVar11 = iVar22 + uVar11;
        iVar22 = iVar22 + 1;
      } while( true );
    }
  }
  *(int *)(param_1 + 0x28) = iVar17;
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1000,0x9cf3f8);
  (*pcVar7)();
}

