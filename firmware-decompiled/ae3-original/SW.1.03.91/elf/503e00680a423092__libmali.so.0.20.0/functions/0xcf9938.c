// 功能：功能未能确认；检查 uVar22 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cf9938
// address: 0xcf9938
// body: available
// range: 0xcf9938-0xcfa6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf9938(uint *param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  void *pvVar5;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong *puVar21;
  uint uVar22;
  ulong local_80 [16];
  
  uVar19 = *param_3 - *param_2 >> 4;
  uVar19 = uVar19 | uVar19 >> 1;
  uVar19 = uVar19 | uVar19 >> 2;
  uVar19 = uVar19 | uVar19 >> 4;
  uVar19 = uVar19 | uVar19 >> 8;
  uVar19 = uVar19 | uVar19 >> 0x10;
  lVar11 = (uVar19 | uVar19 >> 0x20) + 1;
  uVar22 = (uint)lVar11;
  if (uVar22 < 9) {
    *(byte *)param_1 = (byte)*param_1 | 1;
  }
  else {
    *(byte *)param_1 = (byte)*param_1 & 0xfe;
    pvVar5 = operator_new(lVar11 * 0x10 & 0xffffffff0);
    param_1[4] = uVar22;
    *(void **)(param_1 + 2) = pvVar5;
  }
  uVar22 = *param_1;
  puVar1 = (ulong *)(param_1 + 2);
  param_1[1] = 0;
  *param_1 = uVar22 & 1;
  if ((uVar22 & 1) == 0) {
    puVar6 = *(ulong **)(param_1 + 2);
    lVar11 = (ulong)param_1[4] << 4;
  }
  else {
    lVar11 = 0x80;
    puVar6 = puVar1;
  }
  puVar20 = (ulong *)((long)puVar6 + lVar11);
  for (; puVar20 != puVar6; puVar6 = puVar6 + 2) {
    if (puVar6 != (ulong *)0x0) {
      *puVar6 = 0xfffffffffffffff8;
    }
  }
  puVar20 = (ulong *)*param_2;
  puVar6 = (ulong *)(param_1 + 0x22);
  puVar21 = (ulong *)*param_3;
  if (puVar20 != puVar21) {
    do {
      if ((*param_1 & 1) == 0) {
        uVar19 = 0;
        if (param_1[4] != 0) {
          uVar22 = param_1[4] - 1;
          puVar10 = (ulong *)*puVar1;
          goto LAB_00cf9ad0;
        }
LAB_00cf9a2c:
        puVar9 = *(ulong **)(param_1 + 2);
        *(byte *)param_1 = (byte)*param_1 | 1;
        puVar10 = puVar9;
        uVar8 = uVar19;
LAB_00cf9a44:
        uVar22 = *param_1;
        param_1[1] = 0;
        *param_1 = uVar22 & 1;
        if ((uVar22 & 1) == 0) {
          lVar11 = uVar8 << 4;
        }
        else {
          lVar11 = 0x80;
          puVar9 = puVar1;
        }
        puVar13 = (ulong *)((long)puVar9 + lVar11);
        for (; puVar13 != puVar9; puVar9 = puVar9 + 2) {
          if (puVar9 != (ulong *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (puVar9 = puVar10; puVar9 != puVar10 + uVar19 * 2; puVar9 = puVar9 + 2) {
          uVar8 = *puVar9;
          if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            if ((*param_1 & 1) == 0) {
              if (param_1[4] == 0) goto LAB_00cf9abc;
              uVar22 = param_1[4] - 1;
              puVar13 = (ulong *)*puVar1;
            }
            else {
              uVar22 = 7;
              puVar13 = puVar1;
            }
            uVar12 = (ulong)(uVar22 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
            puVar15 = puVar13 + uVar12 * 2;
            uVar17 = puVar13[uVar12 * 2];
            puVar14 = puVar15;
            if ((uVar8 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar7 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar18 = puVar15;
                }
                uVar2 = (int)uVar12 + iVar7;
                iVar7 = iVar7 + 1;
                uVar12 = (ulong)(uVar2 & uVar22);
                puVar15 = puVar13 + uVar12 * 2;
                uVar17 = puVar13[uVar12 * 2];
                puVar14 = puVar15;
                if (uVar8 == uVar17) goto LAB_00cf9be0;
              } while (uVar17 != 0xfffffffffffffff8);
              puVar14 = puVar18;
              if (puVar18 == (ulong *)0x0) {
                puVar14 = puVar15;
              }
            }
LAB_00cf9be0:
            *puVar14 = uVar8;
            puVar14[1] = puVar9[1];
            *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
          }
        }
        operator_delete(puVar10);
        uVar22 = (byte)*param_1 & 1;
LAB_00cf9c1c:
        if (uVar22 == 0) {
          if (param_1[4] == 0) {
            iVar7 = (*param_1 >> 1) + 1;
LAB_00cf9c38:
            *param_1 = *param_1 & 1 | iVar7 << 1;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf9c50);
            (*pcVar4)();
          }
          uVar22 = param_1[4] - 1;
          puVar10 = (ulong *)*puVar1;
        }
        else {
          uVar22 = 7;
          puVar10 = puVar1;
        }
        uVar8 = *puVar20;
        uVar19 = (ulong)(uVar22 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
        puVar13 = puVar10 + uVar19 * 2;
        uVar12 = puVar10[uVar19 * 2];
        if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
          iVar7 = 1;
          puVar9 = (ulong *)0x0;
          do {
            if ((puVar9 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar9 = puVar13;
            }
            uVar2 = (int)uVar19 + iVar7;
            iVar7 = iVar7 + 1;
            uVar19 = (ulong)(uVar2 & uVar22);
            puVar13 = puVar10 + uVar19 * 2;
            uVar12 = puVar10[uVar19 * 2];
            if (uVar8 == uVar12) goto LAB_00cf9c7c;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar9 != (ulong *)0x0) {
            iVar7 = (*param_1 >> 1) + 1;
            goto LAB_00cf9b60;
          }
        }
LAB_00cf9c7c:
        iVar7 = (*param_1 >> 1) + 1;
        puVar9 = puVar13;
LAB_00cf9b60:
        *param_1 = *param_1 & 1 | iVar7 << 1;
        if (*puVar9 != 0xfffffffffffffff8) {
          param_1[1] = param_1[1] - 1;
        }
        *puVar9 = *puVar20;
        puVar9[1] = puVar20[1];
      }
      else {
        uVar22 = 7;
        puVar10 = puVar1;
LAB_00cf9ad0:
        uVar8 = *puVar20;
        uVar19 = (ulong)(uVar22 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
        puVar9 = puVar10 + uVar19 * 2;
        uVar12 = puVar10[uVar19 * 2];
        if (uVar8 != uVar12) {
          if (uVar12 != 0xfffffffffffffff8) {
            iVar7 = 1;
            puVar15 = (ulong *)0x0;
            puVar13 = puVar9;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar2 = (int)uVar19 + iVar7;
              iVar7 = iVar7 + 1;
              uVar19 = (ulong)(uVar2 & uVar22);
              puVar13 = puVar10 + uVar19 * 2;
              uVar12 = puVar10[uVar19 * 2];
              if (uVar8 == uVar12) goto LAB_00cf9af4;
            } while (uVar12 != 0xfffffffffffffff8);
            puVar9 = puVar15;
            if (puVar15 == (ulong *)0x0) {
              puVar9 = puVar13;
            }
          }
          iVar7 = (*param_1 >> 1) + 1;
          if ((*param_1 & 1) == 0) {
            uVar22 = param_1[4];
            uVar19 = (ulong)uVar22;
            if (uVar22 * 3 <= (uint)(iVar7 * 4)) {
              if (uVar22 * 2 < 8) goto LAB_00cf9a2c;
              uVar22 = uVar22 * 2 - 1;
              puVar10 = *(ulong **)(param_1 + 2);
              uVar22 = uVar22 | uVar22 >> 1;
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar22 < 0x40) {
                uVar22 = 0x40;
              }
              uVar8 = (ulong)uVar22;
              puVar9 = operator_new(uVar8 << 4);
              param_1[4] = uVar22;
              *(ulong **)(param_1 + 2) = puVar9;
              goto LAB_00cf9a44;
            }
            if ((uVar22 - param_1[1]) - iVar7 <= uVar22 >> 3) {
              if (uVar22 < 8) {
                puVar9 = *(ulong **)(param_1 + 2);
                *(byte *)param_1 = (byte)*param_1 | 1;
                puVar10 = puVar9;
                uVar8 = uVar19;
              }
              else {
                puVar10 = *(ulong **)(param_1 + 2);
                uVar22 = uVar22 - 1 | uVar22 - 1 >> 1;
                uVar22 = uVar22 | uVar22 >> 2;
                uVar22 = uVar22 | uVar22 >> 4;
                uVar22 = uVar22 | uVar22 >> 8;
                uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
                if (uVar22 < 0x40) {
                  uVar22 = 0x40;
                }
                uVar8 = (ulong)uVar22;
                puVar9 = operator_new(uVar8 << 4);
                param_1[4] = uVar22;
                *(ulong **)(param_1 + 2) = puVar9;
              }
              uVar22 = *param_1;
              param_1[1] = 0;
              *param_1 = uVar22 & 1;
              if ((uVar22 & 1) == 0) {
                lVar11 = uVar8 << 4;
              }
              else {
                lVar11 = 0x80;
                puVar9 = puVar1;
              }
              puVar13 = (ulong *)((long)puVar9 + lVar11);
              for (; puVar15 = puVar10, puVar13 != puVar9; puVar9 = puVar9 + 2) {
                if (puVar9 != (ulong *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
              }
              for (; puVar15 != puVar10 + uVar19 * 2; puVar15 = puVar15 + 2) {
                uVar8 = *puVar15;
                if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                  if ((*param_1 & 1) == 0) {
                    puVar9 = (ulong *)*puVar1;
                    if (param_1[4] == 0) {
LAB_00cf9abc:
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf9ac8);
                      uRam0000000000000000 = uVar8;
                      (*pcVar4)();
                    }
                    uVar22 = param_1[4] - 1;
                  }
                  else {
                    uVar22 = 7;
                    puVar9 = puVar1;
                  }
                  uVar12 = (ulong)(uVar22 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
                  puVar13 = puVar9 + uVar12 * 2;
                  uVar17 = puVar9[uVar12 * 2];
                  puVar14 = puVar13;
                  if ((uVar8 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar7 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar18 = puVar13;
                      }
                      uVar2 = (int)uVar12 + iVar7;
                      iVar7 = iVar7 + 1;
                      uVar12 = (ulong)(uVar2 & uVar22);
                      puVar13 = puVar9 + uVar12 * 2;
                      uVar17 = puVar9[uVar12 * 2];
                      puVar14 = puVar13;
                      if (uVar8 == uVar17) goto LAB_00cfa598;
                    } while (uVar17 != 0xfffffffffffffff8);
                    puVar14 = puVar18;
                    if (puVar18 == (ulong *)0x0) {
                      puVar14 = puVar13;
                    }
                  }
LAB_00cfa598:
                  *puVar14 = uVar8;
                  puVar14[1] = puVar15[1];
                  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                }
              }
              operator_delete(puVar10);
              uVar22 = (byte)*param_1 & 1;
              iVar7 = (*param_1 >> 1) + 1;
              goto LAB_00cfa268;
            }
          }
          else {
            if (0x17 < (uint)(iVar7 * 4)) {
              puVar10 = local_80;
              if (puVar1 != puVar6) {
                uVar19 = *(ulong *)(param_1 + 2);
                if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                  local_80[1] = *(ulong *)(param_1 + 4);
                  puVar10 = local_80 + 2;
                  local_80[0] = uVar19;
                }
                if (puVar6 != (ulong *)(param_1 + 6)) {
                  uVar19 = *(ulong *)(param_1 + 6);
                  if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                    if (puVar10 != (ulong *)0x0) {
                      *puVar10 = uVar19;
                    }
                    if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                      puVar10[1] = *(ulong *)(param_1 + 8);
                    }
                    puVar10 = puVar10 + 2;
                  }
                  if (puVar6 != (ulong *)(param_1 + 10)) {
                    uVar19 = *(ulong *)(param_1 + 10);
                    if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                      if (puVar10 != (ulong *)0x0) {
                        *puVar10 = uVar19;
                      }
                      if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                        puVar10[1] = *(ulong *)(param_1 + 0xc);
                      }
                      puVar10 = puVar10 + 2;
                    }
                    if (puVar6 != (ulong *)(param_1 + 0xe)) {
                      uVar19 = *(ulong *)(param_1 + 0xe);
                      if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                        if (puVar10 != (ulong *)0x0) {
                          *puVar10 = uVar19;
                        }
                        if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                          puVar10[1] = *(ulong *)(param_1 + 0x10);
                        }
                        puVar10 = puVar10 + 2;
                      }
                      if (puVar6 != (ulong *)(param_1 + 0x12)) {
                        uVar19 = *(ulong *)(param_1 + 0x12);
                        if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                          if (puVar10 != (ulong *)0x0) {
                            *puVar10 = uVar19;
                          }
                          if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                            puVar10[1] = *(ulong *)(param_1 + 0x14);
                          }
                          puVar10 = puVar10 + 2;
                        }
                        if (puVar6 != (ulong *)(param_1 + 0x16)) {
                          uVar19 = *(ulong *)(param_1 + 0x16);
                          if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                            if (puVar10 != (ulong *)0x0) {
                              *puVar10 = uVar19;
                            }
                            if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                              puVar10[1] = *(ulong *)(param_1 + 0x18);
                            }
                            puVar10 = puVar10 + 2;
                          }
                          if (puVar6 != (ulong *)(param_1 + 0x1a)) {
                            uVar19 = *(ulong *)(param_1 + 0x1a);
                            if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                              if (puVar10 != (ulong *)0x0) {
                                *puVar10 = uVar19;
                              }
                              if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                                puVar10[1] = *(ulong *)(param_1 + 0x1c);
                              }
                              puVar10 = puVar10 + 2;
                            }
                            if (puVar6 != (ulong *)(param_1 + 0x1e)) {
                              uVar19 = *(ulong *)(param_1 + 0x1e);
                              if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0))
                              {
                                if (puVar10 != (ulong *)0x0) {
                                  *puVar10 = uVar19;
                                }
                                if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                                  puVar10[1] = *(ulong *)(param_1 + 0x20);
                                }
                                puVar10 = puVar10 + 2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              lVar11 = 0x400;
              *(byte *)param_1 = (byte)*param_1 & 0xfe;
              puVar9 = operator_new(0x400);
              param_1[4] = 0x40;
              *(ulong **)(param_1 + 2) = puVar9;
              uVar22 = *param_1 & 1;
              param_1[1] = 0;
              *param_1 = uVar22;
              if (uVar22 != 0) {
                lVar11 = 0x80;
                puVar9 = puVar1;
              }
              puVar13 = (ulong *)((long)puVar9 + lVar11);
              if (puVar13 != puVar9) {
                do {
                  if (puVar9 != (ulong *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar13 != puVar9);
                uVar22 = (byte)*param_1 & 1;
              }
              if (puVar10 != local_80) {
                puVar9 = local_80;
                do {
                  uVar19 = *puVar9;
                  if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                    if (uVar22 == 0) {
                      if (param_1[4] == 0) goto LAB_00cf9efc;
                      uVar22 = param_1[4] - 1;
                      puVar13 = (ulong *)*puVar1;
                    }
                    else {
                      uVar22 = 7;
                      puVar13 = puVar1;
                    }
                    uVar8 = (ulong)(uVar22 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
                    puVar15 = puVar13 + uVar8 * 2;
                    uVar12 = puVar13[uVar8 * 2];
                    puVar14 = puVar15;
                    if ((uVar19 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                      iVar7 = 1;
                      puVar18 = (ulong *)0x0;
                      do {
                        if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                          puVar18 = puVar15;
                        }
                        uVar2 = (int)uVar8 + iVar7;
                        iVar7 = iVar7 + 1;
                        uVar8 = (ulong)(uVar2 & uVar22);
                        puVar15 = puVar13 + uVar8 * 2;
                        uVar12 = puVar13[uVar8 * 2];
                        puVar14 = puVar15;
                        if (uVar19 == uVar12) goto LAB_00cf9f44;
                      } while (uVar12 != 0xfffffffffffffff8);
                      puVar14 = puVar18;
                      if (puVar18 == (ulong *)0x0) {
                        puVar14 = puVar15;
                      }
                    }
LAB_00cf9f44:
                    uVar8 = puVar9[1];
                    *puVar14 = uVar19;
                    puVar14[1] = uVar8;
                    uVar22 = *param_1 & 1;
                    *param_1 = uVar22 | ((*param_1 >> 1) + 1) * 2;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar9 != puVar10);
              }
              goto LAB_00cf9c1c;
            }
            if ((7 - (*param_1 >> 1)) - param_1[1] < 2) {
              puVar10 = local_80;
              if (puVar1 != puVar6) {
                uVar19 = *(ulong *)(param_1 + 2);
                if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                  local_80[1] = *(ulong *)(param_1 + 4);
                  puVar10 = local_80 + 2;
                  local_80[0] = uVar19;
                }
                if (puVar6 != (ulong *)(param_1 + 6)) {
                  uVar19 = *(ulong *)(param_1 + 6);
                  if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                    if (puVar10 != (ulong *)0x0) {
                      *puVar10 = uVar19;
                    }
                    if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                      puVar10[1] = *(ulong *)(param_1 + 8);
                    }
                    puVar10 = puVar10 + 2;
                  }
                  if (puVar6 != (ulong *)(param_1 + 10)) {
                    uVar19 = *(ulong *)(param_1 + 10);
                    if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                      if (puVar10 != (ulong *)0x0) {
                        *puVar10 = uVar19;
                      }
                      if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                        puVar10[1] = *(ulong *)(param_1 + 0xc);
                      }
                      puVar10 = puVar10 + 2;
                    }
                    if (puVar6 != (ulong *)(param_1 + 0xe)) {
                      uVar19 = *(ulong *)(param_1 + 0xe);
                      if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                        if (puVar10 != (ulong *)0x0) {
                          *puVar10 = uVar19;
                        }
                        if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                          puVar10[1] = *(ulong *)(param_1 + 0x10);
                        }
                        puVar10 = puVar10 + 2;
                      }
                      if (puVar6 != (ulong *)(param_1 + 0x12)) {
                        uVar19 = *(ulong *)(param_1 + 0x12);
                        if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                          if (puVar10 != (ulong *)0x0) {
                            *puVar10 = uVar19;
                          }
                          if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                            puVar10[1] = *(ulong *)(param_1 + 0x14);
                          }
                          puVar10 = puVar10 + 2;
                        }
                        if (puVar6 != (ulong *)(param_1 + 0x16)) {
                          uVar19 = *(ulong *)(param_1 + 0x16);
                          if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                            if (puVar10 != (ulong *)0x0) {
                              *puVar10 = uVar19;
                            }
                            if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                              puVar10[1] = *(ulong *)(param_1 + 0x18);
                            }
                            puVar10 = puVar10 + 2;
                          }
                          if (puVar6 != (ulong *)(param_1 + 0x1a)) {
                            uVar19 = *(ulong *)(param_1 + 0x1a);
                            if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                              if (puVar10 != (ulong *)0x0) {
                                *puVar10 = uVar19;
                              }
                              if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                                puVar10[1] = *(ulong *)(param_1 + 0x1c);
                              }
                              puVar10 = puVar10 + 2;
                            }
                            if (puVar6 != (ulong *)(param_1 + 0x1e)) {
                              uVar19 = *(ulong *)(param_1 + 0x1e);
                              if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0))
                              {
                                if (puVar10 != (ulong *)0x0) {
                                  *puVar10 = uVar19;
                                }
                                if (puVar10 != (ulong *)&DAT_fffffffffffffff8) {
                                  puVar10[1] = *(ulong *)(param_1 + 0x20);
                                }
                                puVar10 = puVar10 + 2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              *(byte *)param_1 = (byte)*param_1 & 0xfe;
              puVar9 = operator_new(0x400);
              param_1[4] = 0x40;
              lVar11 = 0x400;
              *(ulong **)(param_1 + 2) = puVar9;
              uVar22 = *param_1 & 1;
              param_1[1] = 0;
              *param_1 = uVar22;
              bVar3 = (byte)uVar22;
              if (uVar22 != 0) {
                lVar11 = 0x80;
                puVar9 = puVar1;
              }
              puVar13 = (ulong *)((long)puVar9 + lVar11);
              if (puVar13 != puVar9) {
                do {
                  if (puVar9 != (ulong *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar13 != puVar9);
                uVar22 = (byte)*param_1 & 1;
                bVar3 = (byte)uVar22;
              }
              puVar9 = local_80;
              if (puVar10 == local_80) {
                iVar7 = (*param_1 >> 1) + 1;
                uVar22 = (uint)bVar3;
              }
              else {
                do {
                  uVar19 = *puVar9;
                  if ((uVar19 != 0xfffffffffffffff8) && (uVar19 != 0xfffffffffffffff0)) {
                    if (uVar22 == 0) {
                      puVar13 = (ulong *)*puVar1;
                      if (param_1[4] == 0) {
LAB_00cf9efc:
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcf9f08);
                        uRam0000000000000000 = uVar19;
                        (*pcVar4)();
                      }
                      uVar22 = param_1[4] - 1;
                    }
                    else {
                      uVar22 = 7;
                      puVar13 = puVar1;
                    }
                    uVar8 = (ulong)(uVar22 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
                    puVar15 = puVar13 + uVar8 * 2;
                    uVar12 = puVar13[uVar8 * 2];
                    puVar14 = puVar15;
                    if ((uVar19 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                      iVar7 = 1;
                      puVar18 = (ulong *)0x0;
                      do {
                        if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                          puVar18 = puVar15;
                        }
                        uVar2 = (int)uVar8 + iVar7;
                        iVar7 = iVar7 + 1;
                        uVar8 = (ulong)(uVar2 & uVar22);
                        puVar15 = puVar13 + uVar8 * 2;
                        uVar12 = puVar13[uVar8 * 2];
                        puVar14 = puVar15;
                        if (uVar19 == uVar12) goto LAB_00cfa204;
                      } while (uVar12 != 0xfffffffffffffff8);
                      puVar14 = puVar18;
                      if (puVar18 == (ulong *)0x0) {
                        puVar14 = puVar15;
                      }
                    }
LAB_00cfa204:
                    uVar8 = puVar9[1];
                    *puVar14 = uVar19;
                    puVar14[1] = uVar8;
                    uVar22 = *param_1 & 1;
                    *param_1 = uVar22 | ((*param_1 >> 1) + 1) * 2;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar10 != puVar9);
                iVar7 = (*param_1 >> 1) + 1;
              }
LAB_00cfa268:
              if (uVar22 == 0) {
                if (param_1[4] == 0) goto LAB_00cf9c38;
                uVar22 = param_1[4] - 1;
                puVar10 = (ulong *)*puVar1;
              }
              else {
                uVar22 = 7;
                puVar10 = puVar1;
              }
              uVar8 = *puVar20;
              uVar19 = (ulong)(uVar22 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
              puVar13 = puVar10 + uVar19 * 2;
              uVar12 = puVar10[uVar19 * 2];
              puVar9 = puVar13;
              if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar16 = 1;
                puVar15 = (ulong *)0x0;
                do {
                  if ((puVar15 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                    puVar15 = puVar13;
                  }
                  uVar2 = (int)uVar19 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar19 = (ulong)(uVar2 & uVar22);
                  puVar13 = puVar10 + uVar19 * 2;
                  uVar12 = puVar10[uVar19 * 2];
                  puVar9 = puVar13;
                  if (uVar8 == uVar12) goto LAB_00cf9b60;
                } while (uVar12 != 0xfffffffffffffff8);
                puVar9 = puVar15;
                if (puVar15 == (ulong *)0x0) {
                  puVar9 = puVar13;
                }
              }
            }
            else {
            }
          }
          goto LAB_00cf9b60;
        }
      }
LAB_00cf9af4:
      puVar20 = puVar20 + 2;
    } while (puVar21 != puVar20);
  }
  return;
}

