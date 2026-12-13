// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d94074
// address: 0xd94074
// body: available
// range: 0xd94074-0xd94bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d94074(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  ulong *puVar21;
  
  uVar6 = *(uint *)(param_1 + 3);
  uVar20 = (ulong)uVar6;
  puVar21 = (ulong *)param_1[1];
  uVar7 = (uint)param_2;
  if (uVar6 == 0) {
    lVar18 = *(long *)(param_2 + 0x30);
    if (param_2 + 0x28 == lVar18) goto LAB_00d941dc;
  }
  else {
    uVar6 = uVar6 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar7 >> 9;
    uVar12 = (ulong)(uVar6 & uVar5);
    puVar8 = puVar21 + uVar12 * 2;
    uVar10 = puVar21[uVar12 * 2];
    puVar13 = puVar8;
    if (uVar10 != param_2) {
      iVar11 = 1;
      uVar16 = uVar12;
      uVar14 = uVar10;
      do {
        if (uVar14 == 0xfffffffffffffff8) {
          lVar18 = *(long *)(param_2 + 0x30);
          if (param_2 + 0x28 == lVar18) goto LAB_00d942f8;
          goto LAB_00d940ec;
        }
        uVar19 = (int)uVar16 + iVar11;
        iVar11 = iVar11 + 1;
        uVar16 = (ulong)(uVar19 & uVar6);
        puVar13 = puVar21 + uVar16 * 2;
        uVar14 = puVar21[uVar16 * 2];
      } while (uVar14 != param_2);
    }
    *puVar13 = 0xfffffffffffffff0;
    *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + -1;
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
    lVar18 = *(long *)(param_2 + 0x30);
    if (param_2 + 0x28 == lVar18) {
LAB_00d9411c:
      uVar6 = *(uint *)(param_1 + 3);
      uVar20 = (ulong)uVar6;
      puVar21 = (ulong *)param_1[1];
      if (uVar6 == 0) {
LAB_00d941dc:
        uVar6 = (int)uVar20 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 3) = uVar6;
        puVar9 = operator_new((ulong)uVar6 << 4);
        param_1[1] = puVar9;
        if (puVar21 == (ulong *)0x0) {
          uVar6 = *(uint *)(param_1 + 3);
          *(undefined4 *)(param_1 + 2) = 0;
          *(undefined4 *)((long)param_1 + 0x14) = 0;
          puVar2 = puVar9 + (ulong)uVar6 * 2;
          if (puVar9 != puVar2) {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
            goto LAB_00d94740;
          }
          iVar11 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 2) = 0;
          *(undefined4 *)((long)param_1 + 0x14) = 0;
          puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 3) * 2;
          for (; puVar8 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (; puVar8 != puVar21 + uVar20 * 2; puVar8 = puVar8 + 2) {
            uVar10 = *puVar8;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar18 = param_1[1];
              if (*(int *)(param_1 + 3) == 0) goto LAB_00d942cc;
              uVar6 = *(int *)(param_1 + 3) - 1;
              uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
              puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
              if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                iVar11 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                    puVar17 = puVar13;
                  }
                  uVar5 = (int)uVar12 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar12 = (ulong)(uVar5 & uVar6);
                  puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
                  uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
                  if (uVar10 == uVar16) goto LAB_00d94288;
                } while (uVar16 != 0xfffffffffffffff8);
                if (puVar17 != (ulong *)0x0) {
                  puVar13 = puVar17;
                }
              }
LAB_00d94288:
              *puVar13 = uVar10;
              puVar13[1] = puVar8[1];
              *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
            }
          }
          operator_delete(puVar21);
LAB_00d94740:
          puVar9 = (undefined8 *)param_1[1];
          uVar6 = *(uint *)(param_1 + 3);
          iVar11 = *(int *)(param_1 + 2) + 1;
        }
        if (uVar6 == 0) {
LAB_00d947c8:
          *(int *)(param_1 + 2) = iVar11;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd947d8);
          (*pcVar3)();
        }
        uVar20 = (ulong)(uVar6 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
        puVar8 = puVar9 + uVar20 * 2;
        uVar10 = puVar9[uVar20 * 2];
        if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffff8)) {
          iVar15 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar21 = puVar8;
            }
            uVar7 = (int)uVar20 + iVar15;
            iVar15 = iVar15 + 1;
            uVar20 = (ulong)(uVar7 & uVar6 - 1);
            puVar8 = puVar9 + uVar20 * 2;
            uVar10 = puVar9[uVar20 * 2];
            if (uVar10 == param_2) goto LAB_00d94338;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar21 != (ulong *)0x0) {
            puVar8 = puVar21;
          }
        }
      }
      else {
        uVar6 = uVar6 - 1;
        uVar5 = uVar7 >> 4 ^ uVar7 >> 9;
        uVar12 = (ulong)(uVar6 & uVar5);
        puVar8 = puVar21 + uVar12 * 2;
        uVar10 = puVar21[uVar12 * 2];
        if (param_2 == uVar10) goto LAB_00d9414c;
LAB_00d942f8:
        iVar11 = 1;
        puVar13 = (ulong *)0x0;
        if (uVar10 != 0xfffffffffffffff8) {
          do {
            if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar13 = puVar8;
            }
            uVar19 = (int)uVar12 + iVar11;
            iVar11 = iVar11 + 1;
            uVar12 = (ulong)(uVar19 & uVar6);
            puVar8 = puVar21 + uVar12 * 2;
            uVar10 = puVar21[uVar12 * 2];
            if (uVar10 == param_2) goto LAB_00d9414c;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar13 != (ulong *)0x0) {
            puVar8 = puVar13;
          }
        }
        uVar19 = (uint)uVar20;
        iVar11 = *(int *)(param_1 + 2) + 1;
        if (uVar19 * 3 <= (uint)(iVar11 * 4)) goto LAB_00d941dc;
        if (uVar19 - (iVar11 + *(int *)((long)param_1 + 0x14)) <= uVar19 >> 3) {
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          *(uint *)(param_1 + 3) = uVar6;
          puVar9 = operator_new((ulong)uVar6 << 4);
          param_1[1] = puVar9;
          if (puVar21 == (ulong *)0x0) {
            uVar6 = *(uint *)(param_1 + 3);
            *(undefined4 *)(param_1 + 2) = 0;
            *(undefined4 *)((long)param_1 + 0x14) = 0;
            puVar2 = puVar9 + (ulong)uVar6 * 2;
            if (puVar9 != puVar2) {
              do {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              } while (puVar2 != puVar9);
              goto LAB_00d94868;
            }
            iVar11 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 2) = 0;
            *(undefined4 *)((long)param_1 + 0x14) = 0;
            puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 3) * 2;
            for (; puVar8 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
            }
            for (; puVar8 != puVar21 + uVar20 * 2; puVar8 = puVar8 + 2) {
              uVar10 = *puVar8;
              if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
                lVar18 = param_1[1];
                if (*(int *)(param_1 + 3) == 0) goto LAB_00d942cc;
                uVar6 = *(int *)(param_1 + 3) - 1;
                uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
                puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
                uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
                if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                  iVar11 = 1;
                  puVar17 = (ulong *)0x0;
                  do {
                    if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                      puVar17 = puVar13;
                    }
                    uVar7 = (int)uVar12 + iVar11;
                    iVar11 = iVar11 + 1;
                    uVar12 = (ulong)(uVar7 & uVar6);
                    puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
                    uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
                    if (uVar10 == uVar16) goto LAB_00d94560;
                  } while (uVar16 != 0xfffffffffffffff8);
                  if (puVar17 != (ulong *)0x0) {
                    puVar13 = puVar17;
                  }
                }
LAB_00d94560:
                *puVar13 = uVar10;
                puVar13[1] = puVar8[1];
                *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
              }
            }
            operator_delete(puVar21);
LAB_00d94868:
            puVar9 = (undefined8 *)param_1[1];
            uVar6 = *(uint *)(param_1 + 3);
            iVar11 = *(int *)(param_1 + 2) + 1;
          }
          if (uVar6 == 0) goto LAB_00d947c8;
          uVar10 = (ulong)(uVar6 - 1 & uVar5);
          puVar8 = puVar9 + uVar10 * 2;
          uVar20 = puVar9[uVar10 * 2];
          if ((uVar20 != param_2) && (uVar20 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar21 = puVar8;
              }
              uVar7 = (int)uVar10 + iVar15;
              iVar15 = iVar15 + 1;
              uVar10 = (ulong)(uVar7 & uVar6 - 1);
              puVar8 = puVar9 + uVar10 * 2;
              uVar20 = puVar9[uVar10 * 2];
              if (uVar20 == param_2) goto LAB_00d94338;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar21 != (ulong *)0x0) {
              puVar8 = puVar21;
            }
          }
        }
      }
LAB_00d94338:
      *(int *)(param_1 + 2) = iVar11;
      if (*puVar8 != 0xfffffffffffffff8) {
        *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
      }
      *puVar8 = param_2;
      puVar8[1] = 0;
LAB_00d9414c:
      puVar8[1] = 0;
      return;
    }
  }
LAB_00d940ec:
  if (lVar18 == 0) {
    uVar20 = 0;
    cVar4 = (**(code **)*param_1)(param_1,0);
  }
  else {
    uVar20 = lVar18 - 0x18;
    cVar4 = (**(code **)*param_1)(param_1,uVar20);
  }
  if (cVar4 == '\0') {
    lVar18 = *(long *)(lVar18 + 8);
    if (param_2 + 0x28 == lVar18) goto LAB_00d9411c;
    goto LAB_00d940ec;
  }
  uVar6 = *(uint *)(param_1 + 3);
  puVar21 = (ulong *)param_1[1];
  if (uVar6 == 0) goto LAB_00d943c4;
  uVar19 = uVar6 - 1;
  uVar5 = uVar7 >> 4 ^ uVar7 >> 9;
  uVar12 = (ulong)(uVar19 & uVar5);
  puVar8 = puVar21 + uVar12 * 2;
  uVar10 = puVar21[uVar12 * 2];
  if (uVar10 == param_2) goto LAB_00d941b4;
  if (uVar10 != 0xfffffffffffffff8) {
    iVar11 = 1;
    puVar13 = (ulong *)0x0;
    do {
      if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar13 = puVar8;
      }
      uVar1 = (int)uVar12 + iVar11;
      iVar11 = iVar11 + 1;
      uVar12 = (ulong)(uVar1 & uVar19);
      puVar8 = puVar21 + uVar12 * 2;
      uVar10 = puVar21[uVar12 * 2];
      if (uVar10 == param_2) {
LAB_00d941b4:
        puVar8[1] = uVar20;
        return;
      }
    } while (uVar10 != 0xfffffffffffffff8);
    if (puVar13 != (ulong *)0x0) {
      puVar8 = puVar13;
    }
  }
  iVar11 = *(int *)(param_1 + 2) + 1;
  if ((uint)(iVar11 * 4) < uVar6 * 3) {
    if (uVar6 >> 3 < (uVar6 - *(int *)((long)param_1 + 0x14)) - iVar11) goto LAB_00d94398;
    uVar19 = uVar19 | uVar19 >> 1;
    uVar19 = uVar19 | uVar19 >> 2;
    uVar19 = uVar19 | uVar19 >> 4;
    uVar19 = uVar19 | uVar19 >> 8;
    uVar7 = (uVar19 | uVar19 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 3) = uVar7;
    puVar9 = operator_new((ulong)uVar7 << 4);
    param_1[1] = puVar9;
    if (puVar21 == (ulong *)0x0) {
      uVar6 = *(uint *)(param_1 + 3);
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      puVar2 = puVar9 + (ulong)uVar6 * 2;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        } while (puVar2 != puVar9);
        goto LAB_00d947e0;
      }
      iVar11 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 3) * 2;
      for (; puVar8 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar21 + (ulong)uVar6 * 2; puVar8 = puVar8 + 2) {
        uVar10 = *puVar8;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar18 = param_1[1];
          if (*(int *)(param_1 + 3) == 0) goto LAB_00d942cc;
          uVar7 = *(int *)(param_1 + 3) - 1;
          uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
          puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
          uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
          if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar11 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar13;
              }
              uVar19 = (int)uVar12 + iVar11;
              iVar11 = iVar11 + 1;
              uVar12 = (ulong)(uVar19 & uVar7);
              puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
              if (uVar10 == uVar16) goto LAB_00d94650;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar13 = puVar17;
            }
          }
LAB_00d94650:
          *puVar13 = uVar10;
          puVar13[1] = puVar8[1];
          *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        }
      }
      operator_delete(puVar21);
LAB_00d947e0:
      puVar9 = (undefined8 *)param_1[1];
      uVar6 = *(uint *)(param_1 + 3);
      iVar11 = *(int *)(param_1 + 2) + 1;
    }
    if (uVar6 == 0) goto LAB_00d94728;
    uVar12 = (ulong)(uVar6 - 1 & uVar5);
    puVar8 = puVar9 + uVar12 * 2;
    uVar10 = puVar9[uVar12 * 2];
    if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar21 = (ulong *)0x0;
      do {
        if ((puVar21 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar21 = puVar8;
        }
        uVar7 = (int)uVar12 + iVar15;
        iVar15 = iVar15 + 1;
        uVar12 = (ulong)(uVar7 & uVar6 - 1);
        puVar8 = puVar9 + uVar12 * 2;
        uVar10 = puVar9[uVar12 * 2];
        if (uVar10 == param_2) goto LAB_00d94398;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar21 != (ulong *)0x0) {
        puVar8 = puVar21;
      }
    }
    goto LAB_00d94398;
  }
LAB_00d943c4:
  uVar5 = uVar6 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 3) = uVar5;
  puVar9 = operator_new((ulong)uVar5 << 4);
  param_1[1] = puVar9;
  if (puVar21 == (ulong *)0x0) {
    uVar6 = *(uint *)(param_1 + 3);
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    puVar2 = puVar9 + (ulong)uVar6 * 2;
    if (puVar9 != puVar2) {
      do {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
        puVar9 = puVar9 + 2;
      } while (puVar2 != puVar9);
      goto LAB_00d946a0;
    }
    iVar11 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 3) * 2;
    for (; puVar8 = puVar21, puVar9 != puVar2; puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    for (; puVar8 != puVar21 + (ulong)uVar6 * 2; puVar8 = puVar8 + 2) {
      uVar10 = *puVar8;
      if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
        lVar18 = param_1[1];
        if (*(int *)(param_1 + 3) == 0) {
LAB_00d942cc:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd942d8);
          uRam0000000000000000 = uVar10;
          (*pcVar3)();
        }
        uVar5 = *(int *)(param_1 + 3) - 1;
        uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
        puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
        uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
        if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar11 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar17 = puVar13;
            }
            uVar19 = (int)uVar12 + iVar11;
            iVar11 = iVar11 + 1;
            uVar12 = (ulong)(uVar19 & uVar5);
            puVar13 = (ulong *)(lVar18 + uVar12 * 0x10);
            uVar16 = *(ulong *)(lVar18 + uVar12 * 0x10);
            if (uVar10 == uVar16) goto LAB_00d94470;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar17 != (ulong *)0x0) {
            puVar13 = puVar17;
          }
        }
LAB_00d94470:
        *puVar13 = uVar10;
        puVar13[1] = puVar8[1];
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
      }
    }
    operator_delete(puVar21);
LAB_00d946a0:
    puVar9 = (undefined8 *)param_1[1];
    uVar6 = *(uint *)(param_1 + 3);
    iVar11 = *(int *)(param_1 + 2) + 1;
  }
  if (uVar6 == 0) {
LAB_00d94728:
    *(int *)(param_1 + 2) = iVar11;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd94738);
    (*pcVar3)();
  }
  uVar10 = (ulong)(uVar6 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
  puVar21 = puVar9 + uVar10 * 2;
  uVar12 = puVar9[uVar10 * 2];
  puVar8 = puVar21;
  if ((uVar12 != param_2) && (uVar12 != 0xfffffffffffffff8)) {
    iVar15 = 1;
    puVar13 = (ulong *)0x0;
    do {
      if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar13 = puVar21;
      }
      uVar7 = (int)uVar10 + iVar15;
      iVar15 = iVar15 + 1;
      uVar10 = (ulong)(uVar7 & uVar6 - 1);
      puVar21 = puVar9 + uVar10 * 2;
      uVar12 = puVar9[uVar10 * 2];
      puVar8 = puVar21;
      if (uVar12 == param_2) goto LAB_00d94398;
    } while (uVar12 != 0xfffffffffffffff8);
    puVar8 = puVar13;
    if (puVar13 == (ulong *)0x0) {
      puVar8 = puVar21;
    }
  }
LAB_00d94398:
  *(int *)(param_1 + 2) = iVar11;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
  }
  puVar8[1] = 0;
  *puVar8 = param_2;
  puVar8[1] = uVar20;
  return;
}

