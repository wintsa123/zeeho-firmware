// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b94278
// address: 0xb94278
// body: available
// range: 0xb94278-0xb94bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94278(long param_1,long param_2,long *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  long lVar18;
  int *piVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  uint *puVar29;
  int *piVar30;
  
  if ((char)param_3[2] != '\0') {
    *(undefined1 *)(param_3 + 2) = 0;
    uVar3 = *(uint *)(param_3 + 1);
    uVar14 = (ulong)(uVar3 & 0x7fffffff);
    lVar18 = *param_3;
    uVar4 = *(undefined2 *)((long)param_3 + 0xc);
    iVar11 = *(int *)(*(long *)(param_1 + 0x118) + uVar14 * 4);
    if (iVar11 == -1) {
      lVar13 = *(long *)(param_1 + 0x80);
      lVar13 = *(long *)(lVar13 + 0x108) +
               (ulong)((uint)*(ushort *)
                              (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) +
                                                   uVar14 * 0x10) & 0xfffffffffffffff8) + 0x18) +
                      *(int *)(lVar13 + 0x110) *
                      (int)(*(long *)(lVar13 + 0xf8) - *(long *)(lVar13 + 0xf0) >> 3)) * 0x18;
      iVar11 = FUN_00a4e7f4(*(undefined8 *)(param_1 + 0x70),*(uint *)(lVar13 + 4) >> 3,
                            *(uint *)(lVar13 + 8) >> 3);
      *(int *)(*(long *)(param_1 + 0x118) + uVar14 * 4) = iVar11;
    }
    (**(code **)(**(long **)(param_1 + 0x88) + 0x178))
              (*(long **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x110),param_2,uVar4,
               lVar18 != param_2,iVar11,
               *(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) + uVar14 * 0x10) &
               0xfffffffffffffff8,*(undefined8 *)(param_1 + 0x80));
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x13bba78,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_013bba78 = DAT_013bba78 + 1;
      }
    } while (cVar5 != '\0');
    if (DAT_013bba7c == '\0') {
      FUN_01002ae4();
    }
    uVar20 = *(uint *)(param_1 + 0x220);
    piVar30 = *(int **)(param_1 + 0x210);
    if (uVar20 == 0) {
LAB_00b94534:
      uVar12 = uVar20 * 2 - 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
      if (uVar12 < 0x40) {
        uVar12 = 0x40;
      }
      *(uint *)(param_1 + 0x220) = uVar12;
      puVar16 = operator_new((ulong)uVar12 * 0x28);
      *(undefined4 **)(param_1 + 0x210) = puVar16;
      if (piVar30 == (int *)0x0) {
        uVar20 = *(uint *)(param_1 + 0x220);
        *(undefined4 *)(param_1 + 0x218) = 0;
        *(undefined4 *)(param_1 + 0x21c) = 0;
        puVar2 = puVar16 + (ulong)uVar20 * 10;
        if (puVar16 != puVar2) {
          do {
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = 0xffffffff;
            }
            puVar16 = puVar16 + 10;
          } while (puVar2 != puVar16);
          goto LAB_00b94664;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x218) = 0;
        *(undefined4 *)(param_1 + 0x21c) = 0;
        puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x220) * 10;
        for (; puVar16 != puVar2; puVar16 = puVar16 + 10) {
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = 0xffffffff;
          }
        }
        piVar9 = piVar30 + 6;
        for (piVar8 = piVar30; piVar8 != piVar30 + (ulong)uVar20 * 10; piVar8 = piVar8 + 10) {
          iVar22 = *piVar8;
          if (1 < iVar22 + 2U) {
            lVar13 = *(long *)(param_1 + 0x210);
            if (*(int *)(param_1 + 0x220) == 0) goto LAB_00b946e4;
            uVar17 = *(int *)(param_1 + 0x220) - 1;
            uVar12 = iVar22 * 0x25 & uVar17;
            piVar25 = (int *)(lVar13 + (ulong)uVar12 * 0x28);
            iVar26 = *(int *)(lVar13 + (ulong)uVar12 * 0x28);
            if ((iVar22 != iVar26) && (iVar26 != -1)) {
              iVar28 = 1;
              piVar23 = (int *)0x0;
              do {
                if ((piVar23 == (int *)0x0) && (iVar26 == -2)) {
                  piVar23 = piVar25;
                }
                uVar12 = uVar12 + iVar28 & uVar17;
                iVar28 = iVar28 + 1;
                piVar25 = (int *)(lVar13 + (ulong)uVar12 * 0x28);
                iVar26 = *(int *)(lVar13 + (ulong)uVar12 * 0x28);
                if (iVar22 == iVar26) goto LAB_00b94608;
              } while (iVar26 != -1);
              if (piVar23 != (int *)0x0) {
                piVar25 = piVar23;
              }
            }
LAB_00b94608:
            piVar23 = piVar25 + 6;
            piVar15 = piVar25 + 2;
            *piVar25 = iVar22;
            *(int **)(piVar25 + 2) = piVar23;
            piVar25[4] = 0;
            piVar25[5] = 2;
            uVar12 = piVar8[4];
            if ((uVar12 == 0) || (piVar15 == piVar8 + 2)) {
              piVar27 = piVar9;
            }
            else {
              piVar27 = *(int **)(piVar8 + 2);
              if (piVar27 == piVar9) {
                uVar14 = (ulong)uVar12;
                piVar19 = piVar9;
                if (2 < uVar14) {
                  FUN_00ffe354(piVar15,piVar23,uVar14,8);
                  piVar19 = *(int **)(piVar8 + 2);
                  uVar14 = (ulong)(uint)piVar8[4];
                  piVar23 = *(int **)(piVar25 + 2);
                }
                if (uVar14 != 0) {
                  memcpy(piVar23,piVar19,uVar14 << 3);
                }
                piVar25[4] = uVar12;
                piVar8[4] = 0;
              }
              else {
                *(int **)piVar15 = piVar27;
                piVar25[4] = piVar8[4];
                piVar25[5] = piVar8[5];
                *(int **)(piVar8 + 2) = piVar9;
                piVar8[5] = 0;
                piVar8[4] = 0;
                piVar27 = piVar9;
              }
            }
            *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
            if (*(int **)(piVar8 + 2) != piVar27) {
              free(*(int **)(piVar8 + 2));
            }
          }
          piVar9 = piVar9 + 10;
        }
        operator_delete(piVar30);
LAB_00b94664:
        uVar20 = *(uint *)(param_1 + 0x220);
      }
      lVar13 = *(long *)(param_1 + 0x210);
      if (uVar20 == 0) {
LAB_00b948e8:
        *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0xb94900);
        (*pcVar10)();
      }
      uVar12 = uVar20 - 1 & uVar3 * 0x25;
      puVar29 = (uint *)(lVar13 + (ulong)uVar12 * 0x28);
      uVar17 = *(uint *)(lVar13 + (ulong)uVar12 * 0x28);
      if ((uVar3 != uVar17) && (uVar17 != 0xffffffff)) {
        iVar22 = 1;
        puVar24 = (uint *)0x0;
        do {
          if ((puVar24 == (uint *)0x0) && (uVar17 == 0xfffffffe)) {
            puVar24 = puVar29;
          }
          uVar12 = uVar12 + iVar22;
          iVar22 = iVar22 + 1;
          uVar12 = uVar12 & uVar20 - 1;
          puVar29 = (uint *)(lVar13 + (ulong)uVar12 * 0x28);
          uVar17 = *(uint *)(lVar13 + (ulong)uVar12 * 0x28);
          if (uVar3 == uVar17) goto LAB_00b94698;
        } while (uVar17 != 0xffffffff);
        if (puVar24 != (uint *)0x0) {
          iVar22 = *(int *)(param_1 + 0x218) + 1;
          goto LAB_00b944f4;
        }
      }
LAB_00b94698:
      puVar24 = puVar29;
      iVar22 = *(int *)(param_1 + 0x218) + 1;
LAB_00b944f4:
      *(int *)(param_1 + 0x218) = iVar22;
      if (*puVar24 != 0xffffffff) {
        *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
      }
      *puVar24 = uVar3;
      puVar29 = puVar24 + 6;
      *(uint **)(puVar24 + 2) = puVar29;
      lVar13 = 0;
      puVar24[4] = 0;
      puVar24[5] = 2;
    }
    else {
      uVar7 = uVar20 - 1;
      uVar12 = uVar7 & uVar3 * 0x25;
      puVar24 = (uint *)(piVar30 + (ulong)uVar12 * 10);
      uVar17 = piVar30[(ulong)uVar12 * 10];
      if (uVar3 != uVar17) {
        if (uVar17 != 0xffffffff) {
          iVar22 = 1;
          puVar29 = (uint *)0x0;
          do {
            if ((puVar29 == (uint *)0x0) && (uVar17 == 0xfffffffe)) {
              puVar29 = puVar24;
            }
            uVar12 = uVar12 + iVar22;
            iVar22 = iVar22 + 1;
            uVar12 = uVar12 & uVar7;
            puVar24 = (uint *)(piVar30 + (ulong)uVar12 * 10);
            uVar17 = piVar30[(ulong)uVar12 * 10];
            if (uVar3 == uVar17) goto LAB_00b943e8;
          } while (uVar17 != 0xffffffff);
          if (puVar29 != (uint *)0x0) {
            puVar24 = puVar29;
          }
        }
        iVar22 = *(int *)(param_1 + 0x218) + 1;
        if (uVar20 * 3 <= (uint)(iVar22 * 4)) goto LAB_00b94534;
        if ((uVar20 - *(int *)(param_1 + 0x21c)) - iVar22 <= uVar20 >> 3) {
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar12 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar12 < 0x40) {
            uVar12 = 0x40;
          }
          *(uint *)(param_1 + 0x220) = uVar12;
          puVar16 = operator_new((ulong)uVar12 * 0x28);
          *(undefined4 **)(param_1 + 0x210) = puVar16;
          if (piVar30 == (int *)0x0) {
            uVar20 = *(uint *)(param_1 + 0x220);
            *(undefined4 *)(param_1 + 0x218) = 0;
            *(undefined4 *)(param_1 + 0x21c) = 0;
            puVar2 = puVar16 + (ulong)uVar20 * 10;
            if (puVar16 != puVar2) {
              do {
                if (puVar16 != (undefined4 *)0x0) {
                  *puVar16 = 0xffffffff;
                }
                puVar16 = puVar16 + 10;
              } while (puVar2 != puVar16);
              goto LAB_00b94824;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x218) = 0;
            *(undefined4 *)(param_1 + 0x21c) = 0;
            puVar2 = puVar16 + (ulong)*(uint *)(param_1 + 0x220) * 10;
            for (; puVar16 != puVar2; puVar16 = puVar16 + 10) {
              if (puVar16 != (undefined4 *)0x0) {
                *puVar16 = 0xffffffff;
              }
            }
            piVar9 = piVar30 + 6;
            for (piVar8 = piVar30; piVar8 != piVar30 + (ulong)uVar20 * 10; piVar8 = piVar8 + 10) {
              iVar22 = *piVar8;
              if (1 < iVar22 + 2U) {
                lVar13 = *(long *)(param_1 + 0x210);
                if (*(int *)(param_1 + 0x220) == 0) {
LAB_00b946e4:
                  uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xb946f0);
                  (*pcVar10)();
                }
                uVar17 = *(int *)(param_1 + 0x220) - 1;
                uVar12 = iVar22 * 0x25 & uVar17;
                piVar25 = (int *)(lVar13 + (ulong)uVar12 * 0x28);
                iVar26 = *(int *)(lVar13 + (ulong)uVar12 * 0x28);
                if ((iVar22 != iVar26) && (iVar26 != -1)) {
                  iVar28 = 1;
                  piVar23 = (int *)0x0;
                  do {
                    if ((piVar23 == (int *)0x0) && (iVar26 == -2)) {
                      piVar23 = piVar25;
                    }
                    uVar12 = uVar12 + iVar28 & uVar17;
                    iVar28 = iVar28 + 1;
                    piVar25 = (int *)(lVar13 + (ulong)uVar12 * 0x28);
                    iVar26 = *(int *)(lVar13 + (ulong)uVar12 * 0x28);
                    if (iVar22 == iVar26) goto LAB_00b947c0;
                  } while (iVar26 != -1);
                  if (piVar23 != (int *)0x0) {
                    piVar25 = piVar23;
                  }
                }
LAB_00b947c0:
                piVar23 = piVar25 + 6;
                piVar15 = piVar25 + 2;
                *piVar25 = iVar22;
                *(int **)(piVar25 + 2) = piVar23;
                piVar25[4] = 0;
                piVar25[5] = 2;
                uVar12 = piVar8[4];
                if ((uVar12 == 0) || (piVar15 == piVar8 + 2)) {
                  piVar27 = piVar9;
                }
                else {
                  piVar27 = *(int **)(piVar8 + 2);
                  if (piVar27 == piVar9) {
                    uVar14 = (ulong)uVar12;
                    piVar19 = piVar9;
                    if (2 < uVar14) {
                      FUN_00ffe354(piVar15,piVar23,uVar14,8);
                      piVar19 = *(int **)(piVar8 + 2);
                      uVar14 = (ulong)(uint)piVar8[4];
                      piVar23 = *(int **)(piVar25 + 2);
                    }
                    if (uVar14 != 0) {
                      memcpy(piVar23,piVar19,uVar14 << 3);
                    }
                    piVar25[4] = uVar12;
                    piVar8[4] = 0;
                  }
                  else {
                    *(int **)piVar15 = piVar27;
                    piVar25[4] = piVar8[4];
                    piVar25[5] = piVar8[5];
                    *(int **)(piVar8 + 2) = piVar9;
                    piVar8[5] = 0;
                    piVar8[4] = 0;
                    piVar27 = piVar9;
                  }
                }
                *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                if (*(int **)(piVar8 + 2) != piVar27) {
                  free(*(int **)(piVar8 + 2));
                }
              }
              piVar9 = piVar9 + 10;
            }
            operator_delete(piVar30);
LAB_00b94824:
            uVar20 = *(uint *)(param_1 + 0x220);
          }
          lVar13 = *(long *)(param_1 + 0x210);
          if (uVar20 == 0) goto LAB_00b948e8;
          uVar12 = uVar20 - 1 & uVar3 * 0x25;
          puVar29 = (uint *)(lVar13 + (ulong)uVar12 * 0x28);
          uVar17 = *(uint *)(lVar13 + (ulong)uVar12 * 0x28);
          if ((uVar3 != uVar17) && (uVar17 != 0xffffffff)) {
            iVar22 = 1;
            puVar24 = (uint *)0x0;
            do {
              if ((puVar24 == (uint *)0x0) && (uVar17 == 0xfffffffe)) {
                puVar24 = puVar29;
              }
              uVar12 = uVar12 + iVar22;
              iVar22 = iVar22 + 1;
              uVar12 = uVar12 & uVar20 - 1;
              puVar29 = (uint *)(lVar13 + (ulong)uVar12 * 0x28);
              uVar17 = *(uint *)(lVar13 + (ulong)uVar12 * 0x28);
              if (uVar3 == uVar17) goto LAB_00b94698;
            } while (uVar17 != 0xffffffff);
            if (puVar24 != (uint *)0x0) {
              iVar22 = *(int *)(param_1 + 0x218) + 1;
              goto LAB_00b944f4;
            }
          }
          goto LAB_00b94698;
        }
        goto LAB_00b944f4;
      }
LAB_00b943e8:
      puVar29 = *(uint **)(puVar24 + 2);
      lVar13 = (ulong)puVar24[4] << 3;
    }
    puVar1 = (uint *)((long)puVar29 + lVar13);
    for (; puVar1 != puVar29; puVar29 = puVar29 + 2) {
      FUN_00a60c70(*(undefined8 *)(param_1 + 0x110),param_2,*(undefined8 *)puVar29,iVar11);
    }
    puVar24[4] = 0;
    if (lVar18 != param_2) {
      *param_3 = 0;
      uVar14 = (ulong)*(ushort *)((long)param_3 + 0xc);
      goto LAB_00b942c8;
    }
  }
  if (*param_3 != 0) {
    lVar21 = *(long *)(*param_3 + 0x28);
    lVar13 = (ulong)*(ushort *)((long)param_3 + 0xe) * 0x20;
    lVar18 = lVar21 + lVar13;
    if (((*(byte *)(lVar18 + 3) & 1) == 0) &&
       ((*(char *)(lVar21 + lVar13) != '\0' || ((*(byte *)(lVar18 + 2) & 0xf0) == 0)))) {
      uVar14 = (ulong)*(ushort *)((long)param_3 + 0xc);
      if (*(uint *)(lVar18 + 4) != (uint)*(ushort *)((long)param_3 + 0xc)) goto LAB_00b942c8;
      *(byte *)(lVar18 + 3) = *(byte *)(lVar18 + 3) | 4;
    }
  }
  uVar14 = (ulong)*(ushort *)((long)param_3 + 0xc);
LAB_00b942c8:
  *(undefined4 *)(*(long *)(param_1 + 0x228) + uVar14 * 4) = 1;
  *(undefined2 *)((long)param_3 + 0xc) = 0;
  return;
}

