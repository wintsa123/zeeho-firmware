// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b95bac
// address: 0xb95bac
// body: available
// range: 0xb95bac-0xb9663b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b95bac(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  undefined4 *puVar15;
  uint *puVar16;
  long lVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  int *piVar23;
  int *piVar24;
  ulong uVar25;
  int *piVar26;
  uint *puVar27;
  uint *puVar28;
  int iVar29;
  int *piVar30;
  int *piVar31;
  int iVar32;
  long *plVar33;
  uint *local_38;
  
  if (*(uint *)(param_1 + 0x138) == 0) {
    return;
  }
  plVar33 = *(long **)(param_1 + 0x130);
  plVar2 = plVar33 + (ulong)*(uint *)(param_1 + 0x138) * 3;
  for (; plVar33 != plVar2; plVar33 = plVar33 + 3) {
    while( true ) {
      uVar5 = *(ushort *)((long)plVar33 + 0xc);
      if (uVar5 == 0) break;
      uVar25 = (ulong)(uint)uVar5;
      if ((char)plVar33[2] == '\0') {
LAB_00b95c38:
        if (*plVar33 != 0) {
          lVar22 = *(long *)(*plVar33 + 0x28);
          lVar14 = (ulong)*(ushort *)((long)plVar33 + 0xe) * 0x20;
          lVar17 = lVar22 + lVar14;
          if (((*(byte *)(lVar17 + 3) & 1) == 0) &&
             (((*(char *)(lVar22 + lVar14) != '\0' || ((*(byte *)(lVar17 + 2) & 0xf0) == 0)) &&
              (*(int *)(lVar17 + 4) == (int)uVar25)))) {
            *(byte *)(lVar17 + 3) = *(byte *)(lVar17 + 3) | 4;
            uVar25 = (ulong)*(ushort *)((long)plVar33 + 0xc);
          }
        }
      }
      else {
        *(undefined1 *)(plVar33 + 2) = 0;
        uVar4 = *(uint *)(plVar33 + 1);
        uVar25 = (ulong)(uVar4 & 0x7fffffff);
        lVar17 = *plVar33;
        iVar12 = *(int *)(*(long *)(param_1 + 0x118) + uVar25 * 4);
        if (iVar12 == -1) {
          lVar14 = *(long *)(param_1 + 0x80);
          lVar14 = *(long *)(lVar14 + 0x108) +
                   (ulong)((uint)*(ushort *)
                                  (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18)
                                                       + uVar25 * 0x10) & 0xfffffffffffffff8) + 0x18
                                  ) +
                          *(int *)(lVar14 + 0x110) *
                          (int)(*(long *)(lVar14 + 0xf8) - *(long *)(lVar14 + 0xf0) >> 3)) * 0x18;
          iVar12 = FUN_00a4e7f4(*(undefined8 *)(param_1 + 0x70),*(uint *)(lVar14 + 4) >> 3,
                                *(uint *)(lVar14 + 8) >> 3);
          *(int *)(*(long *)(param_1 + 0x118) + ((ulong)uVar4 & 0x7fffffff) * 4) = iVar12;
        }
        (**(code **)(**(long **)(param_1 + 0x88) + 0x178))
                  (*(long **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x110),param_2,uVar5,
                   lVar17 != param_2,iVar12,
                   *(ulong *)(*(long *)(*(long *)(param_1 + 0x78) + 0x18) + uVar25 * 0x10) &
                   0xfffffffffffffff8,*(undefined8 *)(param_1 + 0x80));
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x13bba78,0x10);
          if (bVar7) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bba78 = DAT_013bba78 + 1;
          }
        } while (cVar6 != '\0');
        if (DAT_013bba7c == '\0') {
          FUN_01002ae4(&PTR_s_regalloc_013bba60);
        }
        uVar21 = *(uint *)(param_1 + 0x220);
        piVar26 = *(int **)(param_1 + 0x210);
        if (uVar21 == 0) {
LAB_00b95eec:
          uVar13 = uVar21 * 2 - 1;
          uVar13 = uVar13 | uVar13 >> 1;
          uVar13 = uVar13 | uVar13 >> 2;
          uVar13 = uVar13 | uVar13 >> 4;
          uVar13 = uVar13 | uVar13 >> 8;
          uVar13 = (uVar13 | uVar13 >> 0x10) + 1;
          if (uVar13 < 0x40) {
            uVar13 = 0x40;
          }
          *(uint *)(param_1 + 0x220) = uVar13;
          puVar15 = operator_new((ulong)uVar13 * 0x28);
          *(undefined4 **)(param_1 + 0x210) = puVar15;
          if (piVar26 == (int *)0x0) {
            uVar21 = *(uint *)(param_1 + 0x220);
            *(undefined4 *)(param_1 + 0x218) = 0;
            *(undefined4 *)(param_1 + 0x21c) = 0;
            puVar3 = puVar15 + (ulong)uVar21 * 10;
            if (puVar15 != puVar3) {
              do {
                if (puVar15 != (undefined4 *)0x0) {
                  *puVar15 = 0xffffffff;
                }
                puVar15 = puVar15 + 10;
              } while (puVar3 != puVar15);
              goto LAB_00b96044;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x218) = 0;
            *(undefined4 *)(param_1 + 0x21c) = 0;
            puVar3 = puVar15 + (ulong)*(uint *)(param_1 + 0x220) * 10;
            for (; puVar15 != puVar3; puVar15 = puVar15 + 10) {
              if (puVar15 != (undefined4 *)0x0) {
                *puVar15 = 0xffffffff;
              }
            }
            piVar10 = piVar26 + 6;
            for (piVar9 = piVar26; piVar9 != piVar26 + (ulong)uVar21 * 10; piVar9 = piVar9 + 10) {
              iVar20 = *piVar9;
              if (1 < iVar20 + 2U) {
                lVar14 = *(long *)(param_1 + 0x210);
                if (*(int *)(param_1 + 0x220) == 0) goto LAB_00b960c4;
                uVar19 = *(int *)(param_1 + 0x220) - 1;
                uVar13 = iVar20 * 0x25 & uVar19;
                piVar24 = (int *)(lVar14 + (ulong)uVar13 * 0x28);
                iVar29 = *(int *)(lVar14 + (ulong)uVar13 * 0x28);
                piVar23 = piVar24;
                if ((iVar20 != iVar29) && (iVar29 != -1)) {
                  iVar32 = 1;
                  piVar31 = (int *)0x0;
                  do {
                    if ((piVar31 == (int *)0x0) && (iVar29 == -2)) {
                      piVar31 = piVar24;
                    }
                    uVar13 = uVar13 + iVar32 & uVar19;
                    iVar32 = iVar32 + 1;
                    piVar24 = (int *)(lVar14 + (ulong)uVar13 * 0x28);
                    iVar29 = *(int *)(lVar14 + (ulong)uVar13 * 0x28);
                    piVar23 = piVar24;
                    if (iVar20 == iVar29) goto LAB_00b95fd0;
                  } while (iVar29 != -1);
                  piVar23 = piVar31;
                  if (piVar31 == (int *)0x0) {
                    piVar23 = piVar24;
                  }
                }
LAB_00b95fd0:
                piVar24 = piVar23 + 6;
                piVar31 = piVar23 + 2;
                *piVar23 = iVar20;
                *(int **)(piVar23 + 2) = piVar24;
                piVar23[4] = 0;
                piVar23[5] = 2;
                uVar13 = piVar9[4];
                if ((uVar13 == 0) || (piVar31 == piVar9 + 2)) {
                  piVar30 = piVar10;
                }
                else {
                  piVar30 = *(int **)(piVar9 + 2);
                  if (piVar30 == piVar10) {
                    uVar25 = (ulong)uVar13;
                    piVar18 = piVar10;
                    if (2 < uVar25) {
                      FUN_00ffe354(piVar31,piVar24,uVar25,8);
                      piVar18 = *(int **)(piVar9 + 2);
                      piVar24 = *(int **)(piVar23 + 2);
                      uVar25 = (ulong)(uint)piVar9[4];
                    }
                    if (uVar25 != 0) {
                      memcpy(piVar24,piVar18,uVar25 << 3);
                    }
                    piVar23[4] = uVar13;
                    piVar9[4] = 0;
                  }
                  else {
                    *(int **)piVar31 = piVar30;
                    piVar23[4] = piVar9[4];
                    piVar23[5] = piVar9[5];
                    *(int **)(piVar9 + 2) = piVar10;
                    piVar9[5] = 0;
                    piVar9[4] = 0;
                    piVar30 = piVar10;
                  }
                }
                *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                if (*(int **)(piVar9 + 2) != piVar30) {
                  free(*(int **)(piVar9 + 2));
                }
              }
              piVar10 = piVar10 + 10;
            }
            operator_delete(piVar26);
LAB_00b96044:
            uVar21 = *(uint *)(param_1 + 0x220);
          }
          lVar14 = *(long *)(param_1 + 0x210);
          if (uVar21 == 0) {
LAB_00b96300:
            *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1000,0xb96318);
            (*pcVar11)();
          }
          uVar13 = uVar4 * 0x25 & uVar21 - 1;
          puVar16 = (uint *)(lVar14 + (ulong)uVar13 * 0x28);
          uVar19 = *(uint *)(lVar14 + (ulong)uVar13 * 0x28);
          if ((uVar4 != uVar19) && (uVar19 != 0xffffffff)) {
            iVar20 = 1;
            puVar28 = (uint *)0x0;
            do {
              if ((puVar28 == (uint *)0x0) && (uVar19 == 0xfffffffe)) {
                puVar28 = puVar16;
              }
              uVar13 = uVar13 + iVar20;
              iVar20 = iVar20 + 1;
              uVar13 = uVar13 & uVar21 - 1;
              puVar16 = (uint *)(lVar14 + (ulong)uVar13 * 0x28);
              uVar19 = *(uint *)(lVar14 + (ulong)uVar13 * 0x28);
              if (uVar4 == uVar19) goto LAB_00b96078;
            } while (uVar19 != 0xffffffff);
            if (puVar28 != (uint *)0x0) {
              iVar20 = *(int *)(param_1 + 0x218) + 1;
              goto LAB_00b95ea8;
            }
          }
LAB_00b96078:
          puVar28 = puVar16;
          iVar20 = *(int *)(param_1 + 0x218) + 1;
LAB_00b95ea8:
          *(int *)(param_1 + 0x218) = iVar20;
          if (*puVar28 != 0xffffffff) {
            *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
          }
          local_38 = puVar28 + 2;
          *puVar28 = uVar4;
          puVar27 = puVar28 + 6;
          puVar28[4] = 0;
          *(uint **)(puVar28 + 2) = puVar27;
          lVar14 = 0;
          puVar28[5] = 2;
        }
        else {
          uVar8 = uVar21 - 1;
          uVar13 = uVar4 * 0x25 & uVar8;
          puVar28 = (uint *)(piVar26 + (ulong)uVar13 * 10);
          uVar19 = piVar26[(ulong)uVar13 * 10];
          puVar16 = puVar28;
          if (uVar4 != uVar19) {
            if (uVar19 != 0xffffffff) {
              iVar20 = 1;
              puVar28 = (uint *)0x0;
              do {
                if ((puVar28 == (uint *)0x0) && (uVar19 == 0xfffffffe)) {
                  puVar28 = puVar16;
                }
                uVar13 = uVar13 + iVar20;
                iVar20 = iVar20 + 1;
                uVar13 = uVar13 & uVar8;
                puVar16 = (uint *)(piVar26 + (ulong)uVar13 * 10);
                uVar19 = piVar26[(ulong)uVar13 * 10];
                if (uVar4 == uVar19) goto LAB_00b95d54;
              } while (uVar19 != 0xffffffff);
              if (puVar28 == (uint *)0x0) {
                puVar28 = puVar16;
              }
            }
            iVar20 = *(int *)(param_1 + 0x218) + 1;
            if (uVar21 * 3 <= (uint)(iVar20 * 4)) goto LAB_00b95eec;
            if ((uVar21 - *(int *)(param_1 + 0x21c)) - iVar20 <= uVar21 >> 3) {
              uVar8 = uVar8 | uVar8 >> 1;
              uVar8 = uVar8 | uVar8 >> 2;
              uVar8 = uVar8 | uVar8 >> 4;
              uVar8 = uVar8 | uVar8 >> 8;
              uVar13 = (uVar8 | uVar8 >> 0x10) + 1;
              if (uVar13 < 0x40) {
                uVar13 = 0x40;
              }
              *(uint *)(param_1 + 0x220) = uVar13;
              puVar15 = operator_new((ulong)uVar13 * 0x28);
              *(undefined4 **)(param_1 + 0x210) = puVar15;
              if (piVar26 == (int *)0x0) {
                uVar21 = *(uint *)(param_1 + 0x220);
                *(undefined4 *)(param_1 + 0x218) = 0;
                *(undefined4 *)(param_1 + 0x21c) = 0;
                puVar3 = puVar15 + (ulong)uVar21 * 10;
                if (puVar15 != puVar3) {
                  do {
                    if (puVar15 != (undefined4 *)0x0) {
                      *puVar15 = 0xffffffff;
                    }
                    puVar15 = puVar15 + 10;
                  } while (puVar3 != puVar15);
                  uVar21 = *(uint *)(param_1 + 0x220);
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x218) = 0;
                *(undefined4 *)(param_1 + 0x21c) = 0;
                puVar3 = puVar15 + (ulong)*(uint *)(param_1 + 0x220) * 10;
                for (; puVar15 != puVar3; puVar15 = puVar15 + 10) {
                  if (puVar15 != (undefined4 *)0x0) {
                    *puVar15 = 0xffffffff;
                  }
                }
                piVar10 = piVar26 + 6;
                for (piVar9 = piVar26; piVar9 != piVar26 + (ulong)uVar21 * 10; piVar9 = piVar9 + 10)
                {
                  iVar20 = *piVar9;
                  if (1 < iVar20 + 2U) {
                    lVar14 = *(long *)(param_1 + 0x210);
                    if (*(int *)(param_1 + 0x220) == 0) {
LAB_00b960c4:
                      uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                      pcVar11 = (code *)SoftwareBreakpoint(1000,0xb960d0);
                      (*pcVar11)();
                    }
                    uVar19 = *(int *)(param_1 + 0x220) - 1;
                    uVar13 = iVar20 * 0x25 & uVar19;
                    piVar24 = (int *)(lVar14 + (ulong)uVar13 * 0x28);
                    iVar29 = *(int *)(lVar14 + (ulong)uVar13 * 0x28);
                    if ((iVar20 != iVar29) && (iVar29 != -1)) {
                      iVar32 = 1;
                      piVar23 = (int *)0x0;
                      do {
                        if ((piVar23 == (int *)0x0) && (iVar29 == -2)) {
                          piVar23 = piVar24;
                        }
                        uVar13 = uVar13 + iVar32 & uVar19;
                        iVar32 = iVar32 + 1;
                        piVar24 = (int *)(lVar14 + (ulong)uVar13 * 0x28);
                        iVar29 = *(int *)(lVar14 + (ulong)uVar13 * 0x28);
                        if (iVar20 == iVar29) goto LAB_00b961b8;
                      } while (iVar29 != -1);
                      if (piVar23 != (int *)0x0) {
                        piVar24 = piVar23;
                      }
                    }
LAB_00b961b8:
                    piVar23 = piVar24 + 6;
                    piVar31 = piVar24 + 2;
                    *piVar24 = iVar20;
                    *(int **)(piVar24 + 2) = piVar23;
                    piVar24[4] = 0;
                    piVar24[5] = 2;
                    uVar13 = piVar9[4];
                    if ((uVar13 == 0) || (piVar31 == piVar9 + 2)) {
                      piVar30 = piVar10;
                    }
                    else {
                      piVar30 = *(int **)(piVar9 + 2);
                      if (piVar30 == piVar10) {
                        uVar25 = (ulong)uVar13;
                        piVar18 = piVar10;
                        if (2 < uVar25) {
                          FUN_00ffe354(piVar31,piVar23,uVar25,8);
                          piVar18 = *(int **)(piVar9 + 2);
                          piVar23 = *(int **)(piVar24 + 2);
                          uVar25 = (ulong)(uint)piVar9[4];
                        }
                        if (uVar25 != 0) {
                          memcpy(piVar23,piVar18,uVar25 << 3);
                        }
                        piVar24[4] = uVar13;
                        piVar9[4] = 0;
                      }
                      else {
                        *(int **)piVar31 = piVar30;
                        piVar24[4] = piVar9[4];
                        piVar24[5] = piVar9[5];
                        *(int **)(piVar9 + 2) = piVar10;
                        piVar9[5] = 0;
                        piVar9[4] = 0;
                        piVar30 = piVar10;
                      }
                    }
                    *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                    if (*(int **)(piVar9 + 2) != piVar30) {
                      free(*(int **)(piVar9 + 2));
                    }
                  }
                  piVar10 = piVar10 + 10;
                }
                operator_delete(piVar26);
                uVar21 = *(uint *)(param_1 + 0x220);
              }
              lVar14 = *(long *)(param_1 + 0x210);
              if (uVar21 == 0) goto LAB_00b96300;
              uVar13 = uVar4 * 0x25 & uVar21 - 1;
              puVar16 = (uint *)(lVar14 + (ulong)uVar13 * 0x28);
              uVar19 = *(uint *)(lVar14 + (ulong)uVar13 * 0x28);
              if ((uVar4 != uVar19) && (uVar19 != 0xffffffff)) {
                iVar20 = 1;
                puVar28 = (uint *)0x0;
                do {
                  if ((puVar28 == (uint *)0x0) && (uVar19 == 0xfffffffe)) {
                    puVar28 = puVar16;
                  }
                  uVar13 = uVar13 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar13 = uVar13 & uVar21 - 1;
                  puVar16 = (uint *)(lVar14 + (ulong)uVar13 * 0x28);
                  uVar19 = *(uint *)(lVar14 + (ulong)uVar13 * 0x28);
                  if (uVar4 == uVar19) goto LAB_00b96078;
                } while (uVar19 != 0xffffffff);
                if (puVar28 != (uint *)0x0) {
                  iVar20 = *(int *)(param_1 + 0x218) + 1;
                  goto LAB_00b95ea8;
                }
              }
              goto LAB_00b96078;
            }
            goto LAB_00b95ea8;
          }
LAB_00b95d54:
          local_38 = puVar16 + 2;
          puVar27 = *(uint **)local_38;
          lVar14 = (ulong)puVar16[4] << 3;
        }
        puVar28 = (uint *)((long)puVar27 + lVar14);
        for (; puVar28 != puVar27; puVar27 = puVar27 + 2) {
          FUN_00a60c70(*(undefined8 *)(param_1 + 0x110),param_2,*(undefined8 *)puVar27,iVar12);
        }
        local_38[2] = 0;
        if (lVar17 == param_2) {
          uVar25 = (ulong)*(ushort *)((long)plVar33 + 0xc);
          goto LAB_00b95c38;
        }
        *plVar33 = 0;
        uVar25 = (ulong)*(ushort *)((long)plVar33 + 0xc);
      }
      plVar1 = plVar33 + 3;
      *(undefined4 *)(*(long *)(param_1 + 0x228) + uVar25 * 4) = 1;
      *(undefined2 *)((long)plVar33 + 0xc) = 0;
      plVar33 = plVar1;
      if (plVar1 == plVar2) goto LAB_00b95c74;
    }
  }
LAB_00b95c74:
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}

