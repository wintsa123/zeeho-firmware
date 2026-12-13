// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00b91be8
// address: 0xb91be8
// body: available
// range: 0xb91be8-0xb92be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b91be8(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  size_t __size;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  uint uVar15;
  long extraout_x1;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong *puVar29;
  ulong *puVar30;
  long *plVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  uint local_d8;
  uint local_c0;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  iVar9 = (int)((long *)*param_1)[2];
  lVar16 = *(long *)*param_1;
  if (iVar9 == 0) {
LAB_00b91e38:
    iVar9 = FUN_00b90434(param_1,param_2);
    return iVar9;
  }
  uVar15 = iVar9 - 1;
  uVar11 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar15);
  uVar17 = *(ulong *)(lVar16 + uVar11 * 0x10);
  if (param_2 != uVar17) {
    if (uVar17 != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar23 = (int)uVar11 + iVar9;
        iVar9 = iVar9 + 1;
        uVar11 = (ulong)(uVar23 & uVar15);
        uVar17 = *(ulong *)(lVar16 + uVar11 * 0x10);
        if (param_2 == uVar17) goto LAB_00b91c38;
      } while (uVar17 != 0xfffffffffffffff8);
    }
    goto LAB_00b91e38;
  }
LAB_00b91c38:
  puVar18 = *(undefined8 **)(param_2 + 0x40);
  puVar32 = *(undefined8 **)(param_2 + 0x48);
  if (puVar18 == puVar32) {
    uVar33 = FUN_00a243c4(param_2);
    FUN_00b8be58(9,param_2,uVar33,param_1[2],param_1[5],param_1[4]);
    return *(int *)(*(long *)(extraout_x1 + 0x28) + 4);
  }
  local_84 = 8;
  local_88 = 0;
  bVar4 = true;
  iVar9 = 0;
  local_90 = local_80;
  do {
    while( true ) {
      uVar33 = *puVar18;
      iVar8 = FUN_00b90434(param_1,uVar33);
      uVar15 = local_88;
      if (local_88 < local_84) {
        lVar16 = (ulong)local_88 << 4;
      }
      else {
        uVar11 = (ulong)local_84 + 2;
        uVar17 = uVar11 | uVar11 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        local_b0 = (uVar17 | uVar17 >> 0x10 | uVar11 >> 0x20) + 1;
        if (local_b0 < 0x100000000) {
          __size = local_b0 * 0x10;
          local_d8 = (uint)local_b0;
        }
        else {
          local_b0 = 0xffffffff;
          local_d8 = 0xffffffff;
          __size = 0xffffffff0;
        }
        puVar12 = malloc(__size);
        if (puVar12 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar15 = local_88;
        }
        lVar16 = (ulong)uVar15 * 0x10;
        puVar5 = puVar12;
        for (puVar6 = local_90; puVar6 != local_90 + (ulong)uVar15 * 2; puVar6 = puVar6 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            uVar2 = puVar6[1];
            *puVar5 = *puVar6;
            puVar5[1] = uVar2;
          }
          puVar5 = puVar5 + 2;
        }
        if (local_90 != local_80) {
          free(local_90);
          lVar16 = (ulong)local_88 << 4;
          uVar15 = local_88;
        }
        local_84 = local_d8;
        local_90 = puVar12;
      }
      if ((long)local_90 + lVar16 != 0) {
        *(undefined8 *)((long)local_90 + lVar16) = uVar33;
        *(int *)((long)local_90 + lVar16 + 8) = iVar8;
        uVar15 = local_88;
      }
      local_88 = uVar15 + 1;
      if (!bVar4) break;
      puVar18 = puVar18 + 1;
      bVar4 = false;
      iVar9 = iVar8;
      if (puVar32 == puVar18) goto LAB_00b91d00;
    }
    puVar18 = puVar18 + 1;
    if (iVar9 != iVar8) {
      iVar9 = 0;
    }
    bVar4 = false;
  } while (puVar32 != puVar18);
LAB_00b91d00:
  if (iVar9 != 0) goto LAB_00b91d04;
  puVar18 = (undefined8 *)(param_2 + 0x18);
  if (puVar18 != (undefined8 *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) {
    puVar32 = *(undefined8 **)(param_2 + 0x20);
    if ((*(short *)puVar32[3] == 0) || (*(short *)puVar32[3] == 0x2d)) {
      if (local_88 == 0) {
        if (puVar18 != puVar32) {
          iVar9 = 0;
          puVar13 = (ulong *)0x0;
          uVar11 = 0;
          iVar8 = 0;
          goto LAB_00b92048;
        }
        puVar13 = (ulong *)0x0;
      }
      else {
        lVar16 = 0;
        uVar11 = 0;
        iVar8 = 0;
        iVar9 = 0;
        puVar12 = local_90;
        puVar19 = (ulong *)0x0;
        do {
          puVar21 = (ulong *)((long)puVar12 + lVar16);
          uVar23 = (uint)uVar11;
          if (uVar23 == 0) {
LAB_00b925d8:
            uVar23 = uVar23 * 2 - 1;
            uVar23 = uVar23 | uVar23 >> 1;
            uVar23 = uVar23 | uVar23 >> 2;
            uVar23 = uVar23 | uVar23 >> 4;
            uVar23 = uVar23 | uVar23 >> 8;
            uVar23 = (uVar23 | uVar23 >> 0x10) + 1;
            if (uVar23 < 0x40) {
              uVar23 = 0x40;
            }
            uVar17 = (ulong)uVar23;
            puVar13 = operator_new(uVar17 * 0x10);
            if (puVar19 == (ulong *)0x0) {
              for (puVar19 = puVar13; puVar19 != puVar13 + uVar17 * 2; puVar19 = puVar19 + 2) {
                if (puVar19 != (ulong *)0x0) {
                  *puVar19 = 0xfffffffffffffff8;
                }
              }
              iVar9 = 1;
            }
            else {
              for (puVar14 = puVar13; puVar14 != puVar13 + uVar17 * 2; puVar14 = puVar14 + 2) {
                if (puVar14 != (ulong *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
              }
              if (puVar19 + uVar11 * 2 == puVar19) {
                iVar9 = 1;
              }
              else {
                iVar9 = 0;
                puVar14 = puVar19;
                do {
                  uVar17 = *puVar14;
                  if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                    uVar20 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) &
                                    uVar23 - 1);
                    puVar30 = puVar13 + uVar20 * 2;
                    uVar22 = puVar13[uVar20 * 2];
                    puVar29 = puVar30;
                    if ((uVar17 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                      iVar8 = 1;
                      puVar28 = (ulong *)0x0;
                      do {
                        uVar20 = (ulong)((int)uVar20 + iVar8 & uVar23 - 1);
                        if ((puVar28 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                          puVar28 = puVar30;
                        }
                        iVar8 = iVar8 + 1;
                        puVar30 = puVar13 + uVar20 * 2;
                        uVar22 = puVar13[uVar20 * 2];
                        puVar29 = puVar30;
                        if (uVar17 == uVar22) goto LAB_00b926a0;
                      } while (uVar22 != 0xfffffffffffffff8);
                      puVar29 = puVar28;
                      if (puVar28 == (ulong *)0x0) {
                        puVar29 = puVar30;
                      }
                    }
LAB_00b926a0:
                    *puVar29 = uVar17;
                    iVar9 = iVar9 + 1;
                    *(int *)(puVar29 + 1) = (int)puVar14[1];
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar19 + uVar11 * 2 != puVar14);
                iVar9 = iVar9 + 1;
              }
              operator_delete(puVar19);
            }
            uVar22 = *puVar21;
            uVar11 = (ulong)(uVar23 - 1 & ((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9));
            puVar14 = puVar13 + uVar11 * 2;
            uVar17 = puVar13[uVar11 * 2];
            if (uVar22 == uVar17) {
LAB_00b9270c:
              uVar11 = (ulong)uVar23;
              iVar8 = 0;
LAB_00b924b4:
              if (uVar17 != 0xfffffffffffffff8) {
                iVar8 = iVar8 + -1;
              }
            }
            else {
              if (uVar17 != 0xfffffffffffffff8) {
                iVar8 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  uVar11 = (ulong)((int)uVar11 + iVar8 & uVar23 - 1);
                  if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar19 = puVar14;
                  }
                  iVar8 = iVar8 + 1;
                  puVar14 = puVar13 + uVar11 * 2;
                  uVar17 = puVar13[uVar11 * 2];
                  if (uVar22 == uVar17) goto LAB_00b9270c;
                } while (uVar17 != 0xfffffffffffffff8);
LAB_00b92a7c:
                if (puVar19 != (ulong *)0x0) {
                  uVar17 = *puVar19;
                  uVar11 = (ulong)uVar23;
                  iVar8 = 0;
                  puVar14 = puVar19;
                  goto LAB_00b924b4;
                }
              }
LAB_00b92854:
              uVar11 = (ulong)uVar23;
              iVar8 = 0;
            }
            *puVar14 = uVar22;
            *(undefined4 *)(puVar14 + 1) = 0;
            puVar21 = (ulong *)((long)local_90 + lVar16);
            puVar12 = local_90;
          }
          else {
            uVar22 = *(ulong *)((long)puVar12 + lVar16);
            uVar10 = uVar23 - 1;
            uVar17 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & uVar10);
            puVar14 = puVar19 + uVar17 * 2;
            uVar20 = puVar19[uVar17 * 2];
            puVar13 = puVar19;
            if (uVar22 != uVar20) {
              if (uVar20 != 0xfffffffffffffff8) {
                iVar26 = 1;
                puVar30 = (ulong *)0x0;
                do {
                  uVar17 = (ulong)((int)uVar17 + iVar26 & uVar10);
                  if ((puVar30 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar30 = puVar14;
                  }
                  iVar26 = iVar26 + 1;
                  puVar14 = puVar19 + uVar17 * 2;
                  uVar20 = puVar19[uVar17 * 2];
                  if (uVar22 == uVar20) goto LAB_00b92014;
                } while (uVar20 != 0xfffffffffffffff8);
                if (puVar30 != (ulong *)0x0) {
                  puVar14 = puVar30;
                }
              }
              iVar9 = iVar9 + 1;
              if (uVar23 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b925d8;
              if (uVar23 >> 3 < (uVar23 - iVar8) - iVar9) {
                uVar17 = *puVar14;
                goto LAB_00b924b4;
              }
              uVar10 = uVar10 | uVar10 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              uVar23 = (uVar10 | uVar10 >> 0x10) + 1;
              if (uVar23 < 0x40) {
                uVar23 = 0x40;
              }
              uVar17 = (ulong)uVar23;
              puVar13 = operator_new(uVar17 * 0x10);
              if (puVar19 == (ulong *)0x0) {
                for (puVar19 = puVar13; puVar19 != puVar13 + uVar17 * 2; puVar19 = puVar19 + 2) {
                  if (puVar19 != (ulong *)0x0) {
                    *puVar19 = 0xfffffffffffffff8;
                  }
                }
                iVar9 = 1;
              }
              else {
                for (puVar14 = puVar13; puVar14 != puVar13 + uVar17 * 2; puVar14 = puVar14 + 2) {
                  if (puVar14 != (ulong *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                }
                if (puVar19 + uVar11 * 2 == puVar19) {
                  iVar9 = 1;
                }
                else {
                  iVar9 = 0;
                  puVar14 = puVar19;
                  do {
                    uVar17 = *puVar14;
                    if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                      uVar20 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) &
                                      uVar23 - 1);
                      puVar30 = puVar13 + uVar20 * 2;
                      uVar22 = puVar13[uVar20 * 2];
                      if ((uVar17 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                        iVar8 = 1;
                        puVar29 = (ulong *)0x0;
                        do {
                          uVar20 = (ulong)((int)uVar20 + iVar8 & uVar23 - 1);
                          if ((puVar29 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                            puVar29 = puVar30;
                          }
                          iVar8 = iVar8 + 1;
                          puVar30 = puVar13 + uVar20 * 2;
                          uVar22 = puVar13[uVar20 * 2];
                          if (uVar17 == uVar22) goto LAB_00b927e0;
                        } while (uVar22 != 0xfffffffffffffff8);
                        if (puVar29 != (ulong *)0x0) {
                          puVar30 = puVar29;
                        }
                      }
LAB_00b927e0:
                      *puVar30 = uVar17;
                      iVar9 = iVar9 + 1;
                      *(int *)(puVar30 + 1) = (int)puVar14[1];
                    }
                    puVar14 = puVar14 + 2;
                  } while (puVar19 + uVar11 * 2 != puVar14);
                  iVar9 = iVar9 + 1;
                }
                operator_delete(puVar19);
              }
              uVar22 = *puVar21;
              uVar11 = (ulong)(uVar23 - 1 & ((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9));
              puVar14 = puVar13 + uVar11 * 2;
              uVar17 = puVar13[uVar11 * 2];
              if (uVar22 != uVar17) {
                if (uVar17 != 0xfffffffffffffff8) {
                  iVar8 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    uVar11 = (ulong)((int)uVar11 + iVar8 & uVar23 - 1);
                    if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                      puVar19 = puVar14;
                    }
                    iVar8 = iVar8 + 1;
                    puVar14 = puVar13 + uVar11 * 2;
                    uVar17 = puVar13[uVar11 * 2];
                    if (uVar22 == uVar17) goto LAB_00b9270c;
                  } while (uVar17 != 0xfffffffffffffff8);
                  goto LAB_00b92a7c;
                }
                goto LAB_00b92854;
              }
              goto LAB_00b9270c;
            }
LAB_00b92014:
          }
          lVar16 = lVar16 + 0x10;
          *(int *)(puVar14 + 1) = (int)puVar21[1];
          puVar19 = puVar13;
        } while (lVar16 != ((ulong)uVar15 + 1) * 0x10);
        if ((puVar18 != puVar32) && ((*(short *)puVar32[3] == 0 || (*(short *)puVar32[3] == 0x2d))))
        {
LAB_00b92048:
          uVar15 = *(uint *)(puVar32 + 6);
          if (uVar15 != 1) {
            uVar17 = 1;
            puVar19 = puVar13;
            do {
              uVar20 = *(ulong *)(puVar32[5] + (ulong)((int)uVar17 + 1) * 0x20 + 0x10);
              iVar26 = *(int *)(puVar32[5] + uVar17 * 0x20 + 4);
              uVar23 = (uint)(uVar20 >> 9) & 0x7fffff;
              local_c0 = (uint)(uVar20 >> 4);
              uVar10 = (uint)uVar11;
              if (uVar10 == 0) {
LAB_00b92190:
                uVar10 = uVar10 * 2 - 1;
                local_c0 = local_c0 & 0xfffffff;
                uVar10 = uVar10 | uVar10 >> 1;
                uVar10 = uVar10 | uVar10 >> 2;
                uVar10 = uVar10 | uVar10 >> 4;
                uVar10 = uVar10 | uVar10 >> 8;
                uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
                if (uVar10 < 0x40) {
                  uVar10 = 0x40;
                }
                uVar22 = (ulong)uVar10;
                puVar13 = operator_new(uVar22 * 0x10);
                if (puVar19 == (ulong *)0x0) {
                  for (puVar19 = puVar13; puVar19 != puVar13 + uVar22 * 2; puVar19 = puVar19 + 2) {
                    if (puVar19 != (ulong *)0x0) {
                      *puVar19 = 0xfffffffffffffff8;
                    }
                  }
                  iVar9 = 1;
                }
                else {
                  for (puVar21 = puVar13; puVar21 != puVar13 + uVar22 * 2; puVar21 = puVar21 + 2) {
                    if (puVar21 != (ulong *)0x0) {
                      *puVar21 = 0xfffffffffffffff8;
                    }
                  }
                  if (puVar19 + uVar11 * 2 == puVar19) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                    puVar21 = puVar19;
                    do {
                      uVar22 = *puVar21;
                      if ((uVar22 != 0xfffffffffffffff8) && (uVar22 != 0xfffffffffffffff0)) {
                        uVar24 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) &
                                        uVar10 - 1);
                        puVar14 = puVar13 + uVar24 * 2;
                        uVar27 = puVar13[uVar24 * 2];
                        if ((uVar22 != uVar27) && (uVar27 != 0xfffffffffffffff8)) {
                          iVar8 = 1;
                          puVar30 = (ulong *)0x0;
                          do {
                            uVar24 = (ulong)((int)uVar24 + iVar8 & uVar10 - 1);
                            if ((puVar30 == (ulong *)0x0) && (uVar27 == 0xfffffffffffffff0)) {
                              puVar30 = puVar14;
                            }
                            iVar8 = iVar8 + 1;
                            puVar14 = puVar13 + uVar24 * 2;
                            uVar27 = puVar13[uVar24 * 2];
                            if (uVar22 == uVar27) goto LAB_00b92268;
                          } while (uVar27 != 0xfffffffffffffff8);
                          if (puVar30 != (ulong *)0x0) {
                            puVar14 = puVar30;
                          }
                        }
LAB_00b92268:
                        *puVar14 = uVar22;
                        iVar9 = iVar9 + 1;
                        *(int *)(puVar14 + 1) = (int)puVar21[1];
                      }
                      puVar21 = puVar21 + 2;
                    } while (puVar19 + uVar11 * 2 != puVar21);
                    iVar9 = iVar9 + 1;
                  }
                  operator_delete(puVar19);
                }
                uVar11 = (ulong)(uVar10 - 1 & (uVar23 ^ local_c0));
                puVar19 = puVar13 + uVar11 * 2;
                uVar22 = puVar13[uVar11 * 2];
                if (uVar20 == uVar22) {
LAB_00b922dc:
                  puVar21 = puVar19;
                  uVar11 = (ulong)uVar10;
                  iVar8 = 0;
LAB_00b92110:
                  puVar19 = puVar21;
                  if (uVar22 != 0xfffffffffffffff8) {
                    iVar8 = iVar8 + -1;
                  }
                }
                else {
                  if (uVar22 != 0xfffffffffffffff8) {
                    iVar8 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      uVar11 = (ulong)((int)uVar11 + iVar8 & uVar10 - 1);
                      if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                        puVar21 = puVar19;
                      }
                      iVar8 = iVar8 + 1;
                      puVar19 = puVar13 + uVar11 * 2;
                      uVar22 = puVar13[uVar11 * 2];
                      if (uVar20 == uVar22) goto LAB_00b922dc;
                    } while (uVar22 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      uVar11 = (ulong)uVar10;
                      uVar22 = *puVar21;
                      iVar8 = 0;
                      goto LAB_00b92110;
                    }
                  }
                  uVar11 = (ulong)uVar10;
                  iVar8 = 0;
                }
LAB_00b9211c:
                *puVar19 = uVar20;
                *(undefined4 *)(puVar19 + 1) = 0;
                if (iVar26 != 0) goto LAB_00b92130;
              }
              else {
                uVar3 = uVar10 - 1;
                uVar1 = uVar23 ^ local_c0 & 0xfffffff;
                uVar24 = (ulong)(uVar1 & uVar3);
                puVar21 = puVar19 + uVar24 * 2;
                uVar22 = puVar19[uVar24 * 2];
                puVar14 = puVar21;
                puVar13 = puVar19;
                if (uVar20 != uVar22) {
                  if (uVar22 != 0xfffffffffffffff8) {
                    iVar25 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      uVar24 = (ulong)((int)uVar24 + iVar25 & uVar3);
                      if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                        puVar21 = puVar14;
                      }
                      iVar25 = iVar25 + 1;
                      puVar14 = puVar19 + uVar24 * 2;
                      uVar22 = puVar19[uVar24 * 2];
                      if (uVar20 == uVar22) goto LAB_00b920a0;
                    } while (uVar22 != 0xfffffffffffffff8);
                    if (puVar21 == (ulong *)0x0) {
                      puVar21 = puVar14;
                    }
                  }
                  iVar9 = iVar9 + 1;
                  if (uVar10 * 3 <= (uint)(iVar9 * 4)) goto LAB_00b92190;
                  if (uVar10 >> 3 < (uVar10 - iVar8) - iVar9) {
                    uVar22 = *puVar21;
                  }
                  else {
                    uVar3 = uVar3 | uVar3 >> 1;
                    uVar3 = uVar3 | uVar3 >> 2;
                    uVar3 = uVar3 | uVar3 >> 4;
                    uVar3 = uVar3 | uVar3 >> 8;
                    uVar23 = (uVar3 | uVar3 >> 0x10) + 1;
                    if (uVar23 < 0x40) {
                      uVar23 = 0x40;
                    }
                    puVar13 = operator_new((ulong)uVar23 * 0x10);
                    puVar21 = puVar13;
                    if (puVar19 == (ulong *)0x0) {
                      for (; puVar21 != puVar13 + (ulong)uVar23 * 2; puVar21 = puVar21 + 2) {
                        if (puVar21 != (ulong *)0x0) {
                          *puVar21 = 0xfffffffffffffff8;
                        }
                      }
                      iVar9 = 1;
                    }
                    else {
                      for (; puVar21 != puVar13 + (ulong)uVar23 * 2; puVar21 = puVar21 + 2) {
                        if (puVar21 != (ulong *)0x0) {
                          *puVar21 = 0xfffffffffffffff8;
                        }
                      }
                      if (puVar19 + uVar11 * 2 == puVar19) {
                        iVar9 = 1;
                      }
                      else {
                        iVar9 = 0;
                        puVar21 = puVar19;
                        do {
                          uVar22 = *puVar21;
                          if ((uVar22 != 0xfffffffffffffff8) && (uVar22 != 0xfffffffffffffff0)) {
                            uVar24 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) &
                                            uVar23 - 1);
                            puVar14 = puVar13 + uVar24 * 2;
                            uVar27 = puVar13[uVar24 * 2];
                            puVar30 = puVar14;
                            if ((uVar22 != uVar27) && (uVar27 != 0xfffffffffffffff8)) {
                              iVar8 = 1;
                              puVar29 = (ulong *)0x0;
                              do {
                                uVar24 = (ulong)((int)uVar24 + iVar8 & uVar23 - 1);
                                if ((puVar29 == (ulong *)0x0) && (uVar27 == 0xfffffffffffffff0)) {
                                  puVar29 = puVar14;
                                }
                                iVar8 = iVar8 + 1;
                                puVar14 = puVar13 + uVar24 * 2;
                                uVar27 = puVar13[uVar24 * 2];
                                puVar30 = puVar14;
                                if (uVar22 == uVar27) goto LAB_00b923b4;
                              } while (uVar27 != 0xfffffffffffffff8);
                              puVar30 = puVar29;
                              if (puVar29 == (ulong *)0x0) {
                                puVar30 = puVar14;
                              }
                            }
LAB_00b923b4:
                            *puVar30 = uVar22;
                            iVar9 = iVar9 + 1;
                            *(int *)(puVar30 + 1) = (int)puVar21[1];
                          }
                          puVar21 = puVar21 + 2;
                        } while (puVar19 + uVar11 * 2 != puVar21);
                        iVar9 = iVar9 + 1;
                      }
                      operator_delete(puVar19);
                    }
                    uVar11 = (ulong)(uVar23 - 1 & uVar1);
                    puVar19 = puVar13 + uVar11 * 2;
                    uVar22 = puVar13[uVar11 * 2];
                    if (uVar20 != uVar22) {
                      if (uVar22 != 0xfffffffffffffff8) {
                        iVar8 = 1;
                        puVar21 = (ulong *)0x0;
                        do {
                          uVar11 = (ulong)((int)uVar11 + iVar8 & uVar23 - 1);
                          if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                            puVar21 = puVar19;
                          }
                          iVar8 = iVar8 + 1;
                          puVar19 = puVar13 + uVar11 * 2;
                          uVar22 = puVar13[uVar11 * 2];
                          if (uVar20 == uVar22) goto LAB_00b9241c;
                        } while (uVar22 != 0xfffffffffffffff8);
                        if (puVar21 != (ulong *)0x0) {
                          uVar22 = *puVar21;
                          uVar11 = (ulong)uVar23;
                          iVar8 = 0;
                          goto LAB_00b92110;
                        }
                      }
                      uVar11 = (ulong)uVar23;
                      iVar8 = 0;
                      goto LAB_00b9211c;
                    }
LAB_00b9241c:
                    puVar21 = puVar19;
                    uVar11 = (ulong)uVar23;
                    iVar8 = 0;
                  }
                  goto LAB_00b92110;
                }
LAB_00b920a0:
                if (iVar26 != (int)puVar14[1]) goto LAB_00b92130;
              }
              uVar23 = (int)uVar17 + 2;
              uVar17 = (ulong)uVar23;
              puVar19 = puVar13;
              if (uVar15 == uVar23) break;
            } while( true );
          }
          iVar9 = *(int *)(puVar32[5] + 4);
          operator_delete(puVar13);
          if (iVar9 == 0) goto LAB_00b92174;
          if (local_90 == local_80) {
            return iVar9;
          }
          goto LAB_00b91d14;
        }
      }
LAB_00b9216c:
      operator_delete(puVar13);
LAB_00b92174:
      if (puVar18 == (undefined8 *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8))
      goto LAB_00b91ea0;
      puVar32 = *(undefined8 **)(param_2 + 0x20);
    }
    puVar18 = puVar32;
  }
LAB_00b91ea0:
  auVar34 = FUN_00b8be58(0,param_2,puVar18,param_1[2],param_1[5],param_1[4]);
  uVar11 = auVar34._8_8_;
  if (local_88 != 0) {
    uVar15 = local_88 - 1;
    lVar16 = 0;
    do {
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_b0 = (ulong)*(uint *)((long)local_90 + lVar16 + 8) << 0x20;
      FUN_00a5f49c(uVar11,auVar34._0_8_,&local_b0);
      lVar7 = local_b0;
      local_a0 = *(undefined8 *)((long)local_90 + lVar16);
      lVar16 = lVar16 + 0x10;
      local_b0 = CONCAT71(local_b0._1_7_,4);
      local_a8 = 0;
      local_b0._4_4_ = SUB84(lVar7,4);
      local_b0 = CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff;
      FUN_00a5f49c(uVar11,auVar34._0_8_,&local_b0);
    } while (lVar16 != ((ulong)uVar15 + 1) * 0x10);
  }
  iVar9 = FUN_00a5bb54(uVar11);
  if (iVar9 == 0) {
    plVar31 = (long *)param_1[3];
    if (plVar31 != (long *)0x0) {
      uVar15 = *(uint *)(plVar31 + 1);
      local_b0 = uVar11;
      if (*(uint *)((long)plVar31 + 0xc) <= uVar15) {
        FUN_00ffe354(plVar31,plVar31 + 2,0,8);
        uVar15 = *(uint *)(plVar31 + 1);
      }
      *(ulong *)(*plVar31 + (ulong)uVar15 * 8) = local_b0;
      *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
    }
    iVar9 = *(int *)(*(long *)(uVar11 + 0x28) + 4);
  }
  else {
    FUN_00a5a078(uVar11);
  }
LAB_00b91d04:
  if (local_90 != local_80) {
LAB_00b91d14:
    free(local_90);
  }
  return iVar9;
LAB_00b92130:
  if (((uint)*puVar32 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar32 + 0x36) >> 3 & 1) != 0) {
      puVar32 = (undefined8 *)puVar32[1];
    }
  }
  puVar32 = (undefined8 *)puVar32[1];
  if ((puVar18 == puVar32) || ((*(short *)puVar32[3] != 0 && (*(short *)puVar32[3] != 0x2d))))
  goto LAB_00b9216c;
  goto LAB_00b92048;
}

