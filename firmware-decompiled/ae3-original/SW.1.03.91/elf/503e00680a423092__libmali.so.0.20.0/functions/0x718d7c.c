// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00718d7c
// address: 0x718d7c
// body: available
// range: 0x718d7c-0x719e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00718d7c(ulong param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  uint uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong *puVar24;
  uint uVar25;
  ulong *puVar26;
  ulong *puVar27;
  
  uVar5 = *(uint *)(param_2 + 2);
  puVar22 = (ulong *)*param_2;
  if (uVar5 == 0) {
    puVar24 = puVar22;
LAB_00718e04:
    uVar5 = uVar5 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar5;
    puVar8 = operator_new((ulong)uVar5 << 3);
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = (long)puVar8;
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    uVar5 = *(uint *)(param_2 + 2);
    if (puVar22 == (ulong *)0x0) {
      puVar2 = puVar8 + uVar5;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 1;
        } while (puVar2 != puVar8);
        goto LAB_00719420;
      }
    }
    else {
      puVar2 = puVar8 + uVar5;
      for (; puVar26 = puVar22, puVar8 != puVar2; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar26 != puVar24; puVar26 = puVar26 + 1) {
        uVar7 = *puVar26;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar13 = *param_2;
          if ((int)param_2[2] == 0) goto LAB_00718ee4;
          uVar5 = (int)param_2[2] - 1;
          uVar12 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
          puVar14 = (ulong *)(lVar13 + uVar12 * 8);
          uVar23 = *(ulong *)(lVar13 + uVar12 * 8);
          puVar27 = puVar14;
          if ((uVar7 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
            iVar11 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar16 = puVar14;
              }
              uVar25 = (int)uVar12 + iVar11;
              iVar11 = iVar11 + 1;
              uVar12 = (ulong)(uVar25 & uVar5);
              puVar14 = (ulong *)(lVar13 + uVar12 * 8);
              uVar23 = *(ulong *)(lVar13 + uVar12 * 8);
              puVar27 = puVar14;
              if (uVar7 == uVar23) goto LAB_00718ea8;
            } while (uVar23 != 0xfffffffffffffff8);
            puVar27 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar27 = puVar14;
            }
          }
LAB_00718ea8:
          *puVar27 = uVar7;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
      }
      operator_delete(puVar22);
LAB_00719420:
      uVar5 = *(uint *)(param_2 + 2);
    }
    lVar13 = *param_2;
    if (uVar5 == 0) {
LAB_00719494:
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x7194ac);
      (*pcVar4)();
    }
    uVar7 = (ulong)(uVar5 - 1 & ((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9));
    puVar22 = (ulong *)(lVar13 + uVar7 * 8);
    uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
    if ((uVar12 != param_1) && (uVar12 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar14 = puVar22;
        }
        uVar25 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar25 & uVar5 - 1);
        puVar22 = (ulong *)(lVar13 + uVar7 * 8);
        uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
        if (uVar12 == param_1) goto LAB_00719450;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        iVar11 = (int)param_2[1] + 1;
        goto LAB_00719458;
      }
    }
LAB_00719450:
    puVar14 = puVar22;
    iVar11 = (int)param_2[1] + 1;
  }
  else {
    uVar25 = (uint)(param_1 >> 9) & 0x7fffff;
    uVar15 = (uint)(param_1 >> 4) & 0xfffffff;
    uVar3 = uVar5 - 1;
    uVar7 = (ulong)(uVar3 & (uVar25 ^ uVar15));
    if (puVar22[uVar7] == param_1) {
LAB_00718dd0:
      puVar24 = puVar22 + uVar7;
      if (puVar24 != puVar22 + uVar5) {
        return 0;
      }
    }
    else {
      if (puVar22[uVar7] != 0xfffffffffffffff8) {
        iVar11 = 1;
        do {
          uVar1 = (int)uVar7 + iVar11;
          iVar11 = iVar11 + 1;
          uVar7 = (ulong)(uVar1 & uVar3);
          if (puVar22[uVar7] == param_1) goto LAB_00718dd0;
        } while (puVar22[uVar7] != 0xfffffffffffffff8);
      }
      puVar24 = puVar22 + uVar5;
    }
    uVar25 = uVar25 ^ uVar15;
    uVar7 = (ulong)(uVar3 & uVar25);
    puVar26 = puVar22 + uVar7;
    uVar12 = puVar22[uVar7];
    if (uVar12 == param_1) goto LAB_00718f44;
    if (uVar12 == 0xfffffffffffffff8) {
LAB_0071977c:
      puVar14 = puVar26;
    }
    else {
      iVar11 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar14 = puVar26;
        }
        uVar15 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar15 & uVar3);
        puVar26 = puVar22 + uVar7;
        uVar12 = puVar22[uVar7];
        if (uVar12 == param_1) goto LAB_00718f44;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar14 == (ulong *)0x0) goto LAB_0071977c;
    }
    iVar11 = (int)param_2[1] + 1;
    if (uVar5 * 3 <= (uint)(iVar11 * 4)) goto LAB_00718e04;
    if ((uVar5 - *(int *)((long)param_2 + 0xc)) - iVar11 <= uVar5 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_2 + 2) = uVar5;
      puVar8 = operator_new((ulong)uVar5 << 3);
      *(undefined4 *)(param_2 + 1) = 0;
      *param_2 = (long)puVar8;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      uVar5 = *(uint *)(param_2 + 2);
      if (puVar22 == (ulong *)0x0) {
        puVar2 = puVar8 + uVar5;
        if (puVar8 != puVar2) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 1;
          } while (puVar2 != puVar8);
          goto LAB_00719a18;
        }
      }
      else {
        puVar2 = puVar8 + uVar5;
        for (; puVar26 = puVar22, puVar8 != puVar2; puVar8 = puVar8 + 1) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar26 != puVar24; puVar26 = puVar26 + 1) {
          uVar7 = *puVar26;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            lVar13 = *param_2;
            if ((int)param_2[2] == 0) {
LAB_00718ee4:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x718ef0);
              uRam0000000000000000 = uVar7;
              (*pcVar4)();
            }
            uVar5 = (int)param_2[2] - 1;
            uVar12 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
            puVar14 = (ulong *)(lVar13 + uVar12 * 8);
            uVar23 = *(ulong *)(lVar13 + uVar12 * 8);
            if ((uVar7 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                  puVar27 = puVar14;
                }
                uVar3 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar3 & uVar5);
                puVar14 = (ulong *)(lVar13 + uVar12 * 8);
                uVar23 = *(ulong *)(lVar13 + uVar12 * 8);
                if (uVar7 == uVar23) goto LAB_00719850;
              } while (uVar23 != 0xfffffffffffffff8);
              if (puVar27 != (ulong *)0x0) {
                puVar14 = puVar27;
              }
            }
LAB_00719850:
            *puVar14 = uVar7;
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
        }
        operator_delete(puVar22);
LAB_00719a18:
        uVar5 = *(uint *)(param_2 + 2);
      }
      lVar13 = *param_2;
      if (uVar5 == 0) goto LAB_00719494;
      uVar12 = (ulong)(uVar5 - 1 & uVar25);
      puVar22 = (ulong *)(lVar13 + uVar12 * 8);
      uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
      if ((uVar7 != param_1) && (uVar7 != 0xfffffffffffffff8)) {
        iVar11 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar14 = puVar22;
          }
          uVar25 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar25 & uVar5 - 1);
          puVar22 = (ulong *)(lVar13 + uVar12 * 8);
          uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
          if (uVar7 == param_1) goto LAB_00719450;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar14 != (ulong *)0x0) {
          iVar11 = (int)param_2[1] + 1;
          goto LAB_00719458;
        }
      }
      goto LAB_00719450;
    }
  }
LAB_00719458:
  *(int *)(param_2 + 1) = iVar11;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar14 = param_1;
LAB_00718f44:
  puVar22 = *(ulong **)(param_1 + 0x20);
  puVar24 = puVar22 + (ulong)*(uint *)(param_1 + 0x28) * 2;
  if (puVar22 == puVar24) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
    do {
      uVar5 = *(uint *)(param_2 + 2);
      uVar12 = *puVar22;
      puVar26 = (ulong *)*param_2;
      uVar23 = uVar12 & 0xfffffffffffffff8;
      if (uVar5 == 0) {
        puVar14 = puVar26;
LAB_00718fc4:
        uVar5 = uVar5 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(param_2 + 2) = uVar5;
        puVar8 = operator_new((ulong)uVar5 << 3);
        *(undefined4 *)(param_2 + 1) = 0;
        *param_2 = (long)puVar8;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        uVar5 = *(uint *)(param_2 + 2);
        if (puVar26 == (ulong *)0x0) {
          puVar2 = puVar8 + uVar5;
          if (puVar8 != puVar2) {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 1;
            } while (puVar2 != puVar8);
            goto LAB_007193a0;
          }
        }
        else {
          puVar2 = puVar8 + uVar5;
          for (; puVar27 = puVar26, puVar8 != puVar2; puVar8 = puVar8 + 1) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          for (; puVar27 != puVar14; puVar27 = puVar27 + 1) {
            uVar7 = *puVar27;
            if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
              lVar13 = *param_2;
              if ((int)param_2[2] == 0) goto LAB_00718ee4;
              uVar5 = (int)param_2[2] - 1;
              uVar17 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
              puVar16 = (ulong *)(lVar13 + uVar17 * 8);
              uVar20 = *(ulong *)(lVar13 + uVar17 * 8);
              puVar19 = puVar16;
              if ((uVar7 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                    puVar18 = puVar16;
                  }
                  uVar25 = (int)uVar17 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar17 = (ulong)(uVar25 & uVar5);
                  puVar16 = (ulong *)(lVar13 + uVar17 * 8);
                  uVar20 = *(ulong *)(lVar13 + uVar17 * 8);
                  puVar19 = puVar16;
                  if (uVar7 == uVar20) goto LAB_00719068;
                } while (uVar20 != 0xfffffffffffffff8);
                puVar19 = puVar18;
                if (puVar18 == (ulong *)0x0) {
                  puVar19 = puVar16;
                }
              }
LAB_00719068:
              *puVar19 = uVar7;
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
            }
          }
          operator_delete(puVar26);
LAB_007193a0:
          uVar5 = *(uint *)(param_2 + 2);
        }
        lVar13 = *param_2;
        if (uVar5 == 0) goto LAB_00719494;
        uVar7 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar5 - 1);
        puVar26 = (ulong *)(lVar13 + uVar7 * 8);
        uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
        if ((uVar23 == uVar12) || (uVar12 == 0xfffffffffffffff8)) {
LAB_007193d0:
          puVar16 = puVar26;
          iVar9 = (int)param_2[1] + 1;
        }
        else {
          iVar9 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
              puVar16 = puVar26;
            }
            uVar25 = (int)uVar7 + iVar9;
            iVar9 = iVar9 + 1;
            uVar7 = (ulong)(uVar25 & uVar5 - 1);
            puVar26 = (ulong *)(lVar13 + uVar7 * 8);
            uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
            if (uVar23 == uVar12) goto LAB_007193d0;
          } while (uVar12 != 0xfffffffffffffff8);
          if (puVar16 == (ulong *)0x0) goto LAB_007193d0;
          iVar9 = (int)param_2[1] + 1;
        }
LAB_007193d8:
        *(int *)(param_2 + 1) = iVar9;
        if (*puVar16 != 0xfffffffffffffff8) {
          *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
        }
        *puVar16 = uVar23;
LAB_00719104:
        puVar26 = *(ulong **)(uVar23 + 0x20);
        puVar14 = puVar26 + (ulong)*(uint *)(uVar23 + 0x28) * 2;
        if (puVar26 == puVar14) {
          iVar9 = 1;
        }
        else {
          iVar9 = 0;
          do {
            uVar5 = *(uint *)(param_2 + 2);
            uVar12 = *puVar26;
            puVar27 = (ulong *)*param_2;
            uVar23 = uVar12 & 0xfffffffffffffff8;
            if (uVar5 == 0) {
              puVar16 = puVar27;
LAB_00719184:
              uVar5 = uVar5 * 2 - 1;
              uVar5 = uVar5 | uVar5 >> 1;
              uVar5 = uVar5 | uVar5 >> 2;
              uVar5 = uVar5 | uVar5 >> 4;
              uVar5 = uVar5 | uVar5 >> 8;
              uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
              if (uVar5 < 0x40) {
                uVar5 = 0x40;
              }
              *(uint *)(param_2 + 2) = uVar5;
              puVar8 = operator_new((ulong)uVar5 << 3);
              *(undefined4 *)(param_2 + 1) = 0;
              *param_2 = (long)puVar8;
              *(undefined4 *)((long)param_2 + 0xc) = 0;
              uVar5 = *(uint *)(param_2 + 2);
              if (puVar27 == (ulong *)0x0) {
                puVar2 = puVar8 + uVar5;
                if (puVar8 != puVar2) {
                  do {
                    if (puVar8 != (undefined8 *)0x0) {
                      *puVar8 = 0xfffffffffffffff8;
                    }
                    puVar8 = puVar8 + 1;
                  } while (puVar2 != puVar8);
                  goto LAB_00719320;
                }
              }
              else {
                puVar2 = puVar8 + uVar5;
                for (; puVar19 = puVar27, puVar8 != puVar2; puVar8 = puVar8 + 1) {
                  if (puVar8 != (undefined8 *)0x0) {
                    *puVar8 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar19 != puVar16; puVar19 = puVar19 + 1) {
                  uVar7 = *puVar19;
                  if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                    lVar13 = *param_2;
                    if ((int)param_2[2] == 0) goto LAB_00718ee4;
                    uVar5 = (int)param_2[2] - 1;
                    uVar17 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
                    puVar18 = (ulong *)(lVar13 + uVar17 * 8);
                    uVar20 = *(ulong *)(lVar13 + uVar17 * 8);
                    if ((uVar7 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                      iVar10 = 1;
                      puVar21 = (ulong *)0x0;
                      do {
                        if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                          puVar21 = puVar18;
                        }
                        uVar25 = (int)uVar17 + iVar10;
                        iVar10 = iVar10 + 1;
                        uVar17 = (ulong)(uVar25 & uVar5);
                        puVar18 = (ulong *)(lVar13 + uVar17 * 8);
                        uVar20 = *(ulong *)(lVar13 + uVar17 * 8);
                        if (uVar7 == uVar20) goto LAB_00719228;
                      } while (uVar20 != 0xfffffffffffffff8);
                      if (puVar21 != (ulong *)0x0) {
                        puVar18 = puVar21;
                      }
                    }
LAB_00719228:
                    *puVar18 = uVar7;
                    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                  }
                }
                operator_delete(puVar27);
LAB_00719320:
                uVar5 = *(uint *)(param_2 + 2);
              }
              lVar13 = *param_2;
              if (uVar5 == 0) goto LAB_00719494;
              uVar7 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar5 - 1);
              puVar27 = (ulong *)(lVar13 + uVar7 * 8);
              uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
              if ((uVar23 == uVar12) || (uVar12 == 0xfffffffffffffff8)) {
LAB_00719350:
                puVar18 = puVar27;
                iVar10 = (int)param_2[1] + 1;
              }
              else {
                iVar10 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                    puVar18 = puVar27;
                  }
                  uVar25 = (int)uVar7 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar7 = (ulong)(uVar25 & uVar5 - 1);
                  puVar27 = (ulong *)(lVar13 + uVar7 * 8);
                  uVar12 = *(ulong *)(lVar13 + uVar7 * 8);
                  if (uVar23 == uVar12) goto LAB_00719350;
                } while (uVar12 != 0xfffffffffffffff8);
                if (puVar18 == (ulong *)0x0) goto LAB_00719350;
                iVar10 = (int)param_2[1] + 1;
              }
LAB_00719358:
              *(int *)(param_2 + 1) = iVar10;
              if (*puVar18 != 0xfffffffffffffff8) {
                *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
              }
              *puVar18 = uVar23;
LAB_007192c0:
              uVar5 = *(uint *)(uVar23 + 0x28);
              puVar27 = *(ulong **)(uVar23 + 0x20);
              if (puVar27 == puVar27 + (ulong)uVar5 * 2) {
                iVar10 = 1;
              }
              else {
                iVar10 = 0;
                puVar16 = puVar27;
                do {
                  puVar19 = puVar16 + 2;
                  iVar6 = FUN_00718d7c(*puVar16 & 0xfffffffffffffff8,param_2);
                  iVar10 = iVar6 + iVar10;
                  puVar16 = puVar19;
                } while (puVar27 + (ulong)uVar5 * 2 != puVar19);
                iVar10 = iVar10 + 1;
              }
            }
            else {
              uVar25 = (uint)(uVar12 >> 9) & 0x7fffff;
              uVar15 = (uint)(uVar12 >> 4) & 0xfffffff;
              uVar3 = uVar5 - 1;
              uVar7 = (ulong)((uVar25 ^ uVar15) & uVar3);
              if (uVar23 != puVar27[uVar7]) {
                if (puVar27[uVar7] != 0xfffffffffffffff8) {
                  iVar10 = 1;
                  do {
                    uVar1 = (int)uVar7 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar7 = (ulong)(uVar1 & uVar3);
                    if (uVar23 == puVar27[uVar7]) goto LAB_00719148;
                  } while (puVar27[uVar7] != 0xfffffffffffffff8);
                }
                puVar16 = puVar27 + uVar5;
LAB_007192a4:
                uVar25 = uVar25 ^ uVar15;
                uVar7 = (ulong)(uVar25 & uVar3);
                puVar19 = puVar27 + uVar7;
                uVar17 = puVar27[uVar7];
                if (uVar23 == uVar17) goto LAB_007192c0;
                if (uVar17 == 0xfffffffffffffff8) {
LAB_007194b4:
                  puVar18 = puVar19;
                }
                else {
                  iVar10 = 1;
                  puVar18 = (ulong *)0x0;
                  do {
                    if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                      puVar18 = puVar19;
                    }
                    uVar15 = (int)uVar7 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar7 = (ulong)(uVar15 & uVar3);
                    puVar19 = puVar27 + uVar7;
                    uVar17 = puVar27[uVar7];
                    if (uVar23 == uVar17) goto LAB_007192c0;
                  } while (uVar17 != 0xfffffffffffffff8);
                  if (puVar18 == (ulong *)0x0) goto LAB_007194b4;
                }
                iVar10 = (int)param_2[1] + 1;
                if (uVar5 * 3 <= (uint)(iVar10 * 4)) goto LAB_00719184;
                if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_2 + 0xc)) - iVar10)
                goto LAB_00719358;
                uVar3 = uVar3 | uVar3 >> 1;
                uVar3 = uVar3 | uVar3 >> 2;
                uVar3 = uVar3 | uVar3 >> 4;
                uVar3 = uVar3 | uVar3 >> 8;
                uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
                if (uVar5 < 0x40) {
                  uVar5 = 0x40;
                }
                *(uint *)(param_2 + 2) = uVar5;
                puVar8 = operator_new((ulong)uVar5 << 3);
                *(undefined4 *)(param_2 + 1) = 0;
                *param_2 = (long)puVar8;
                *(undefined4 *)((long)param_2 + 0xc) = 0;
                uVar5 = *(uint *)(param_2 + 2);
                if (puVar27 == (ulong *)0x0) {
                  puVar2 = puVar8 + uVar5;
                  if (puVar8 != puVar2) {
                    do {
                      if (puVar8 != (undefined8 *)0x0) {
                        *puVar8 = 0xfffffffffffffff8;
                      }
                      puVar8 = puVar8 + 1;
                    } while (puVar2 != puVar8);
                    uVar5 = *(uint *)(param_2 + 2);
                  }
                }
                else {
                  puVar2 = puVar8 + uVar5;
                  for (; puVar19 = puVar27, puVar8 != puVar2; puVar8 = puVar8 + 1) {
                    if (puVar8 != (undefined8 *)0x0) {
                      *puVar8 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar19 != puVar16; puVar19 = puVar19 + 1) {
                    uVar7 = *puVar19;
                    if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                      lVar13 = *param_2;
                      if ((int)param_2[2] == 0) goto LAB_00718ee4;
                      uVar5 = (int)param_2[2] - 1;
                      uVar12 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
                      puVar18 = (ulong *)(lVar13 + uVar12 * 8);
                      uVar17 = *(ulong *)(lVar13 + uVar12 * 8);
                      if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                        iVar10 = 1;
                        puVar21 = (ulong *)0x0;
                        do {
                          if ((puVar21 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                            puVar21 = puVar18;
                          }
                          uVar3 = (int)uVar12 + iVar10;
                          iVar10 = iVar10 + 1;
                          uVar12 = (ulong)(uVar3 & uVar5);
                          puVar18 = (ulong *)(lVar13 + uVar12 * 8);
                          uVar17 = *(ulong *)(lVar13 + uVar12 * 8);
                          if (uVar7 == uVar17) goto LAB_00719590;
                        } while (uVar17 != 0xfffffffffffffff8);
                        if (puVar21 != (ulong *)0x0) {
                          puVar18 = puVar21;
                        }
                      }
LAB_00719590:
                      *puVar18 = uVar7;
                      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    }
                  }
                  operator_delete(puVar27);
                  uVar5 = *(uint *)(param_2 + 2);
                }
                lVar13 = *param_2;
                if (uVar5 != 0) {
                  uVar12 = (ulong)(uVar25 & uVar5 - 1);
                  puVar27 = (ulong *)(lVar13 + uVar12 * 8);
                  uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
                  if ((uVar23 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
                    iVar10 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                        puVar18 = puVar27;
                      }
                      uVar25 = (int)uVar12 + iVar10;
                      iVar10 = iVar10 + 1;
                      uVar12 = (ulong)(uVar25 & uVar5 - 1);
                      puVar27 = (ulong *)(lVar13 + uVar12 * 8);
                      uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
                      if (uVar23 == uVar7) goto LAB_00719350;
                    } while (uVar7 != 0xfffffffffffffff8);
                    if (puVar18 != (ulong *)0x0) {
                      iVar10 = (int)param_2[1] + 1;
                      goto LAB_00719358;
                    }
                  }
                  goto LAB_00719350;
                }
                goto LAB_00719494;
              }
LAB_00719148:
              puVar16 = puVar27 + uVar7;
              iVar10 = 0;
              if (puVar16 == puVar27 + uVar5) goto LAB_007192a4;
            }
            puVar26 = puVar26 + 2;
            iVar9 = iVar10 + iVar9;
          } while (puVar14 != puVar26);
          iVar9 = iVar9 + 1;
        }
      }
      else {
        uVar25 = (uint)(uVar12 >> 9) & 0x7fffff;
        uVar15 = (uint)(uVar12 >> 4) & 0xfffffff;
        uVar3 = uVar5 - 1;
        uVar7 = (ulong)((uVar25 ^ uVar15) & uVar3);
        if (uVar23 != puVar26[uVar7]) {
          if (puVar26[uVar7] != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar1 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar1 & uVar3);
              if (uVar23 == puVar26[uVar7]) goto LAB_00718f88;
            } while (puVar26[uVar7] != 0xfffffffffffffff8);
          }
          puVar14 = puVar26 + uVar5;
LAB_007190e8:
          uVar25 = uVar25 ^ uVar15;
          uVar7 = (ulong)(uVar25 & uVar3);
          puVar27 = puVar26 + uVar7;
          uVar17 = puVar26[uVar7];
          if (uVar23 == uVar17) goto LAB_00719104;
          if (uVar17 == 0xfffffffffffffff8) {
LAB_0071961c:
            puVar16 = puVar27;
          }
          else {
            iVar9 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar16 = puVar27;
              }
              uVar15 = (int)uVar7 + iVar9;
              iVar9 = iVar9 + 1;
              uVar7 = (ulong)(uVar15 & uVar3);
              puVar27 = puVar26 + uVar7;
              uVar17 = puVar26[uVar7];
              if (uVar23 == uVar17) goto LAB_00719104;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar16 == (ulong *)0x0) goto LAB_0071961c;
          }
          iVar9 = (int)param_2[1] + 1;
          if (uVar5 * 3 <= (uint)(iVar9 * 4)) goto LAB_00718fc4;
          if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_2 + 0xc)) - iVar9) goto LAB_007193d8;
          uVar3 = uVar3 | uVar3 >> 1;
          uVar3 = uVar3 | uVar3 >> 2;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 8;
          uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          *(uint *)(param_2 + 2) = uVar5;
          puVar8 = operator_new((ulong)uVar5 << 3);
          *(undefined4 *)(param_2 + 1) = 0;
          *param_2 = (long)puVar8;
          *(undefined4 *)((long)param_2 + 0xc) = 0;
          uVar5 = *(uint *)(param_2 + 2);
          if (puVar26 == (ulong *)0x0) {
            puVar2 = puVar8 + uVar5;
            if (puVar8 != puVar2) {
              do {
                if (puVar8 != (undefined8 *)0x0) {
                  *puVar8 = 0xfffffffffffffff8;
                }
                puVar8 = puVar8 + 1;
              } while (puVar2 != puVar8);
              goto LAB_00719900;
            }
          }
          else {
            puVar2 = puVar8 + uVar5;
            for (; puVar27 = puVar26, puVar8 != puVar2; puVar8 = puVar8 + 1) {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
            }
            for (; puVar27 != puVar14; puVar27 = puVar27 + 1) {
              uVar7 = *puVar27;
              if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                lVar13 = *param_2;
                if ((int)param_2[2] == 0) goto LAB_00718ee4;
                uVar5 = (int)param_2[2] - 1;
                uVar12 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
                puVar16 = (ulong *)(lVar13 + uVar12 * 8);
                uVar17 = *(ulong *)(lVar13 + uVar12 * 8);
                if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                      puVar19 = puVar16;
                    }
                    uVar3 = (int)uVar12 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar12 = (ulong)(uVar3 & uVar5);
                    puVar16 = (ulong *)(lVar13 + uVar12 * 8);
                    uVar17 = *(ulong *)(lVar13 + uVar12 * 8);
                    if (uVar7 == uVar17) goto LAB_007196f0;
                  } while (uVar17 != 0xfffffffffffffff8);
                  if (puVar19 != (ulong *)0x0) {
                    puVar16 = puVar19;
                  }
                }
LAB_007196f0:
                *puVar16 = uVar7;
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
            }
            operator_delete(puVar26);
LAB_00719900:
            uVar5 = *(uint *)(param_2 + 2);
          }
          lVar13 = *param_2;
          if (uVar5 != 0) {
            uVar12 = (ulong)(uVar25 & uVar5 - 1);
            puVar26 = (ulong *)(lVar13 + uVar12 * 8);
            uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
            if ((uVar23 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
                  puVar16 = puVar26;
                }
                uVar25 = (int)uVar12 + iVar9;
                iVar9 = iVar9 + 1;
                uVar12 = (ulong)(uVar25 & uVar5 - 1);
                puVar26 = (ulong *)(lVar13 + uVar12 * 8);
                uVar7 = *(ulong *)(lVar13 + uVar12 * 8);
                if (uVar23 == uVar7) goto LAB_007193d0;
              } while (uVar7 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                iVar9 = (int)param_2[1] + 1;
                goto LAB_007193d8;
              }
            }
            goto LAB_007193d0;
          }
          goto LAB_00719494;
        }
LAB_00718f88:
        puVar14 = puVar26 + uVar7;
        iVar9 = 0;
        if (puVar14 == puVar26 + uVar5) goto LAB_007190e8;
      }
      puVar22 = puVar22 + 2;
      iVar11 = iVar9 + iVar11;
    } while (puVar24 != puVar22);
    iVar11 = iVar11 + 1;
  }
  return iVar11;
}

