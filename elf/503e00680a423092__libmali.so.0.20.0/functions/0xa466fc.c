// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x358 处的操作。
// rea decompile_all
// name: FUN_00a466fc
// address: 0xa466fc
// body: available
// range: 0xa45134-0xa46943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00a466fc(long param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  code *pcVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  ulong *puVar26;
  ulong *puVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  ulong *puVar31;
  int iVar32;
  ulong *puVar33;
  undefined8 *local_160;
  uint local_158;
  uint local_154;
  undefined8 local_150 [8];
  undefined8 *local_110;
  uint local_108;
  uint local_104;
  undefined8 local_100 [28];
  
  cVar4 = FUN_00f014e4(param_1,*param_2);
  if (cVar4 != '\0') {
    return 0;
  }
  *(bool *)(param_1 + 0x98) =
       *(int *)(param_2[1] + 0x1c8) - 0x30U < 2 || *(int *)(param_2[1] + 0x1c8) - 0x32U < 2;
  uVar11 = 0;
  pcVar17 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar17 != (code *)&LAB_005bb2fc) {
    uVar11 = (*pcVar17)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x70) = uVar11;
  uVar11 = 0;
  pcVar17 = *(code **)(*(long *)param_2[2] + 0x70);
  if (pcVar17 != (code *)&LAB_005bb30c) {
    uVar11 = (*pcVar17)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar11;
  puVar12 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x90) = param_2[5];
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar12[1];
    if (puVar20 == (undefined8 *)puVar12[2]) goto LAB_00a467f4;
    if ((undefined *)*puVar20 != &DAT_013f4188) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar12[2] == puVar20) goto LAB_00a467f4;
      } while ((undefined *)*puVar20 != &DAT_013f4188);
    }
    plVar13 = (long *)puVar20[1];
  }
  else {
    plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f4188);
  }
  lVar14 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013f4188);
  puVar12 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar14 + 0x28);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar20 = (undefined8 *)puVar12[1];
    if (puVar20 == (undefined8 *)puVar12[2]) {
LAB_00a467f4:
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1000,0xa46800);
      (*pcVar17)();
    }
    if ((undefined *)*puVar20 != &DAT_013eac10) {
      do {
        puVar20 = puVar20 + 2;
        if ((undefined8 *)puVar12[2] == puVar20) goto LAB_00a467f4;
      } while ((undefined *)*puVar20 != &DAT_013eac10);
    }
    plVar13 = (long *)puVar20[1];
  }
  else {
    plVar13 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013eac10);
  }
  lVar14 = (**(code **)(*plVar13 + 0x60))(plVar13,&DAT_013eac10);
  *(long *)(param_1 + 0x88) = lVar14;
  pcVar17 = *(code **)(**(long **)(param_1 + 0x70) + 0x3a0);
  if (pcVar17 == (code *)&LAB_006617dc) {
    uVar7 = 5;
  }
  else {
    uVar7 = (*pcVar17)(*(long **)(param_1 + 0x70));
    lVar14 = *(long *)(param_1 + 0x88);
  }
  *(undefined4 *)(param_1 + 0x9c) = uVar7;
  FUN_00a4d360(lVar14);
  local_150[0] = *(undefined8 *)(*(long *)(lVar14 + 0x4a0) + 0x30);
  uVar30 = 0;
  iVar29 = 0;
  local_158 = 1;
  local_160 = local_150;
  iVar32 = 0;
  puVar31 = (ulong *)0x0;
  local_108 = 0;
  local_104 = 0x20;
  local_154 = 8;
  *(undefined4 *)(param_1 + 0x358) = 0;
  local_110 = local_100;
  do {
    uVar8 = (ulong)local_158;
    local_158 = local_158 - 1;
    uVar8 = local_160[uVar8 - 1];
    if (local_104 <= local_108) {
      FUN_00ffe354(&local_110,local_100,0,8);
    }
    local_110[local_108] = uVar8;
    uVar15 = (uint)(uVar8 >> 4) & 0xfffffff;
    local_108 = local_108 + 1;
    uVar5 = (uint)uVar30;
    if (uVar5 == 0) {
      uVar15 = uVar15 ^ (uint)uVar8 >> 9;
LAB_00a454ac:
      uVar5 = uVar5 * 2 - 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      uVar16 = (ulong)uVar5;
      puVar33 = operator_new(uVar16 * 0x10);
      puVar21 = puVar33;
      if (puVar31 == (ulong *)0x0) {
        for (; puVar21 != puVar33 + uVar16 * 2; puVar21 = puVar21 + 2) {
          if (puVar21 != (ulong *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
        }
        iVar29 = 1;
      }
      else {
        for (; puVar21 != puVar33 + uVar16 * 2; puVar21 = puVar21 + 2) {
          if (puVar21 != (ulong *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
        }
        if (puVar31 + uVar30 * 2 == puVar31) {
          iVar29 = 1;
        }
        else {
          iVar29 = 0;
          puVar21 = puVar31;
          do {
            uVar18 = *puVar21;
            if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
              uVar23 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5 - 1);
              puVar22 = puVar33 + uVar23 * 2;
              uVar24 = puVar33[uVar23 * 2];
              puVar9 = puVar22;
              if ((uVar18 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                iVar32 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                    puVar26 = puVar22;
                  }
                  uVar6 = (int)uVar23 + iVar32;
                  iVar32 = iVar32 + 1;
                  uVar23 = (ulong)(uVar6 & uVar5 - 1);
                  puVar22 = puVar33 + uVar23 * 2;
                  uVar24 = puVar33[uVar23 * 2];
                  puVar9 = puVar22;
                  if (uVar18 == uVar24) goto LAB_00a45560;
                } while (uVar24 != 0xfffffffffffffff8);
                puVar9 = puVar26;
                if (puVar26 == (ulong *)0x0) {
                  puVar9 = puVar22;
                }
              }
LAB_00a45560:
              *puVar9 = uVar18;
              iVar29 = iVar29 + 1;
              *(int *)(puVar9 + 1) = (int)puVar21[1];
            }
            puVar21 = puVar21 + 2;
          } while (puVar31 + uVar30 * 2 != puVar21);
          iVar29 = iVar29 + 1;
        }
        operator_delete(puVar31);
      }
      uVar23 = (ulong)(uVar5 - 1 & uVar15);
      puVar21 = puVar33 + uVar23 * 2;
      uVar18 = puVar33[uVar23 * 2];
      uVar30 = uVar16;
      puVar31 = puVar33;
      if (uVar8 == uVar18) {
LAB_00a455a0:
        iVar32 = 0;
LAB_00a45a8c:
        if (uVar18 != 0xfffffffffffffff8) {
          iVar32 = iVar32 + -1;
        }
      }
      else {
        if (uVar18 != 0xfffffffffffffff8) {
          iVar32 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar22 = puVar21;
            }
            uVar15 = (int)uVar23 + iVar32;
            iVar32 = iVar32 + 1;
            uVar23 = (ulong)(uVar15 & uVar5 - 1);
            puVar21 = puVar33 + uVar23 * 2;
            uVar18 = puVar33[uVar23 * 2];
            if (uVar8 == uVar18) goto LAB_00a455a0;
          } while (uVar18 != 0xfffffffffffffff8);
LAB_00a46530:
          if (puVar22 != (ulong *)0x0) {
            uVar18 = *puVar22;
            iVar32 = 0;
            puVar21 = puVar22;
            goto LAB_00a45a8c;
          }
        }
LAB_00a45cbc:
        iVar32 = 0;
      }
      *puVar21 = uVar8;
      *(undefined4 *)(puVar21 + 1) = 0;
    }
    else {
      uVar6 = uVar5 - 1;
      uVar15 = uVar15 ^ (uint)uVar8 >> 9;
      uVar18 = (ulong)(uVar15 & uVar6);
      puVar21 = puVar31 + uVar18 * 2;
      uVar16 = puVar31[uVar18 * 2];
      if (uVar8 != uVar16) {
        if (uVar16 != 0xfffffffffffffff8) {
          iVar28 = 1;
          puVar33 = (ulong *)0x0;
          do {
            if ((puVar33 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar33 = puVar21;
            }
            uVar1 = (int)uVar18 + iVar28;
            iVar28 = iVar28 + 1;
            uVar18 = (ulong)(uVar1 & uVar6);
            puVar21 = puVar31 + uVar18 * 2;
            uVar16 = puVar31[uVar18 * 2];
            if (uVar8 == uVar16) goto LAB_00a45220;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar33 != (ulong *)0x0) {
            puVar21 = puVar33;
          }
        }
        iVar29 = iVar29 + 1;
        if (uVar5 * 3 <= (uint)(iVar29 * 4)) goto LAB_00a454ac;
        if (uVar5 >> 3 < (uVar5 - iVar32) - iVar29) {
          uVar18 = *puVar21;
          goto LAB_00a45a8c;
        }
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar5 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        uVar16 = (ulong)uVar5;
        puVar33 = operator_new(uVar16 * 0x10);
        if (puVar31 == (ulong *)0x0) {
          for (puVar31 = puVar33; puVar31 != puVar33 + uVar16 * 2; puVar31 = puVar31 + 2) {
            if (puVar31 != (ulong *)0x0) {
              *puVar31 = 0xfffffffffffffff8;
            }
          }
          iVar29 = 1;
        }
        else {
          for (puVar21 = puVar33; puVar21 != puVar33 + uVar16 * 2; puVar21 = puVar21 + 2) {
            if (puVar21 != (ulong *)0x0) {
              *puVar21 = 0xfffffffffffffff8;
            }
          }
          if (puVar31 + uVar30 * 2 == puVar31) {
            iVar29 = 1;
          }
          else {
            iVar29 = 0;
            puVar21 = puVar31;
            do {
              uVar18 = *puVar21;
              if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
                uVar23 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar5 - 1);
                puVar22 = puVar33 + uVar23 * 2;
                uVar24 = puVar33[uVar23 * 2];
                if ((uVar18 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                  iVar32 = 1;
                  puVar9 = (ulong *)0x0;
                  do {
                    if ((puVar9 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar9 = puVar22;
                    }
                    uVar6 = (int)uVar23 + iVar32;
                    iVar32 = iVar32 + 1;
                    uVar23 = (ulong)(uVar6 & uVar5 - 1);
                    puVar22 = puVar33 + uVar23 * 2;
                    uVar24 = puVar33[uVar23 * 2];
                    if (uVar18 == uVar24) goto LAB_00a45c74;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar9 != (ulong *)0x0) {
                    puVar22 = puVar9;
                  }
                }
LAB_00a45c74:
                *puVar22 = uVar18;
                iVar29 = iVar29 + 1;
                *(int *)(puVar22 + 1) = (int)puVar21[1];
              }
              puVar21 = puVar21 + 2;
            } while (puVar31 + uVar30 * 2 != puVar21);
            iVar29 = iVar29 + 1;
          }
          operator_delete(puVar31);
        }
        uVar23 = (ulong)(uVar5 - 1 & uVar15);
        puVar21 = puVar33 + uVar23 * 2;
        uVar18 = puVar33[uVar23 * 2];
        uVar30 = uVar16;
        puVar31 = puVar33;
        if (uVar8 != uVar18) {
          if (uVar18 != 0xfffffffffffffff8) {
            iVar32 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar22 = puVar21;
              }
              uVar15 = (int)uVar23 + iVar32;
              iVar32 = iVar32 + 1;
              uVar23 = (ulong)(uVar15 & uVar5 - 1);
              puVar21 = puVar33 + uVar23 * 2;
              uVar18 = puVar33[uVar23 * 2];
              if (uVar8 == uVar18) goto LAB_00a455a0;
            } while (uVar18 != 0xfffffffffffffff8);
            goto LAB_00a46530;
          }
          goto LAB_00a45cbc;
        }
        goto LAB_00a455a0;
      }
    }
LAB_00a45220:
    *(int *)(puVar21 + 1) = (int)(*(long *)(uVar8 + 0x20) - *(long *)(uVar8 + 0x18) >> 3);
    puVar12 = *(undefined8 **)(uVar8 + 0x18);
    puVar20 = *(undefined8 **)(uVar8 + 0x20);
    if (puVar12 != puVar20) {
      do {
        uVar11 = *puVar12;
        if (local_154 <= local_158) {
          FUN_00ffe354(&local_160,local_150,0,8);
        }
        puVar12 = puVar12 + 1;
        local_160[local_158] = uVar11;
        local_158 = local_158 + 1;
      } while (puVar20 != puVar12);
    }
  } while (local_158 != 0);
  puVar12 = local_110 + local_108;
  if (local_110 == puVar12) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0;
    puVar20 = local_110;
    do {
      puVar33 = (ulong *)*puVar20;
      uVar8 = *puVar33;
      plVar13 = operator_new(0x18);
      *plVar13 = param_1 + 0xb8;
      plVar13[1] = *(long *)(param_1 + 0xd0);
      *(long **)(param_1 + 0xd0) = plVar13;
      plVar13[2] = 0;
      uVar15 = *(uint *)(param_1 + 0xb0);
      puVar21 = *(ulong **)(param_1 + 0xa0);
      if (uVar15 == 0) {
LAB_00a45398:
        uVar5 = uVar15 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(param_1 + 0xb0) = uVar5;
        puVar10 = operator_new((ulong)uVar5 << 4);
        *(undefined8 **)(param_1 + 0xa0) = puVar10;
        if (puVar21 == (ulong *)0x0) {
          uVar15 = *(uint *)(param_1 + 0xb0);
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0xac) = 0;
          puVar19 = puVar10 + (ulong)uVar15 * 2;
          if (puVar10 == puVar19) {
            iVar28 = 1;
          }
          else {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar19 != puVar10);
            puVar10 = *(undefined8 **)(param_1 + 0xa0);
            uVar15 = *(uint *)(param_1 + 0xb0);
            iVar28 = *(int *)(param_1 + 0xa8) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0xac) = 0;
          puVar19 = puVar10 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
          while( true ) {
            puVar22 = puVar21;
            uVar11 = uRam0000000000000000;
            if (puVar10 == puVar19) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar22 != puVar21 + (ulong)uVar15 * 2; puVar22 = puVar22 + 2) {
            uRam0000000000000000 = *puVar22;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = *(long *)(param_1 + 0xa0);
              if (*(int *)(param_1 + 0xb0) == 0) {
                    /* WARNING: Does not return */
                pcVar17 = (code *)SoftwareBreakpoint(1000,0xa454a8);
                (*pcVar17)();
              }
              uVar5 = *(int *)(param_1 + 0xb0) - 1;
              uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar5);
              puVar9 = (ulong *)(lVar14 + uVar16 * 0x10);
              uVar18 = *(ulong *)(lVar14 + uVar16 * 0x10);
              puVar26 = puVar9;
              if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                iVar28 = 1;
                puVar27 = (ulong *)0x0;
                do {
                  if ((puVar27 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                    puVar27 = puVar9;
                  }
                  uVar6 = (int)uVar16 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar16 = (ulong)(uVar6 & uVar5);
                  puVar9 = (ulong *)(lVar14 + uVar16 * 0x10);
                  uVar18 = *(ulong *)(lVar14 + uVar16 * 0x10);
                  puVar26 = puVar9;
                  if (uRam0000000000000000 == uVar18) goto LAB_00a45458;
                } while (uVar18 != 0xfffffffffffffff8);
                puVar26 = puVar27;
                if (puVar27 == (ulong *)0x0) {
                  puVar26 = puVar9;
                }
              }
LAB_00a45458:
              *puVar26 = uRam0000000000000000;
              uRam0000000000000000 = uVar11;
              puVar26[1] = puVar22[1];
              *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
              uVar11 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar11;
            uVar11 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar11;
          operator_delete(puVar21);
          puVar10 = *(undefined8 **)(param_1 + 0xa0);
          uVar15 = *(uint *)(param_1 + 0xb0);
          iVar28 = *(int *)(param_1 + 0xa8) + 1;
        }
        if (uVar15 == 0) {
LAB_00a45f8c:
          *(int *)(param_1 + 0xa8) = iVar28;
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1000,0xa45f9c);
          (*pcVar17)();
        }
        uVar16 = (ulong)(uVar15 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
        puVar22 = puVar10 + uVar16 * 2;
        uVar18 = puVar10[uVar16 * 2];
        if ((uVar8 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
          iVar25 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar21 = puVar22;
            }
            uVar5 = (int)uVar16 + iVar25;
            iVar25 = iVar25 + 1;
            uVar16 = (ulong)(uVar5 & uVar15 - 1);
            puVar22 = puVar10 + uVar16 * 2;
            uVar18 = puVar10[uVar16 * 2];
            if (uVar8 == uVar18) goto LAB_00a45adc;
          } while (uVar18 != 0xfffffffffffffff8);
          if (puVar21 == (ulong *)0x0) {
            puVar21 = puVar22;
          }
          puVar22 = puVar21;
        }
LAB_00a45adc:
        *(int *)(param_1 + 0xa8) = iVar28;
        if (*puVar22 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
        }
        *puVar22 = uVar8;
        puVar22[1] = 0;
        puVar9 = puVar22;
      }
      else {
        uVar6 = uVar15 - 1;
        uVar5 = (uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9;
        uVar18 = (ulong)(uVar5 & uVar6);
        puVar22 = puVar21 + uVar18 * 2;
        uVar16 = puVar21[uVar18 * 2];
        puVar9 = puVar22;
        if (uVar8 != uVar16) {
          if (uVar16 != 0xfffffffffffffff8) {
            iVar28 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar22 = puVar9;
              }
              uVar1 = (int)uVar18 + iVar28;
              iVar28 = iVar28 + 1;
              uVar18 = (ulong)(uVar1 & uVar6);
              puVar9 = puVar21 + uVar18 * 2;
              uVar16 = puVar21[uVar18 * 2];
              if (uVar8 == uVar16) goto LAB_00a45300;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar22 == (ulong *)0x0) {
              puVar22 = puVar9;
            }
          }
          iVar28 = *(int *)(param_1 + 0xa8) + 1;
          if (uVar15 * 3 <= (uint)(iVar28 * 4)) goto LAB_00a45398;
          if ((uVar15 - *(int *)(param_1 + 0xac)) - iVar28 <= uVar15 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(param_1 + 0xb0) = uVar6;
            puVar10 = operator_new((ulong)uVar6 << 4);
            *(undefined8 **)(param_1 + 0xa0) = puVar10;
            if (puVar21 == (ulong *)0x0) {
              uVar15 = *(uint *)(param_1 + 0xb0);
              *(undefined4 *)(param_1 + 0xa8) = 0;
              *(undefined4 *)(param_1 + 0xac) = 0;
              puVar19 = puVar10 + (ulong)uVar15 * 2;
              if (puVar10 == puVar19) {
                iVar28 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar19 != puVar10);
                puVar10 = *(undefined8 **)(param_1 + 0xa0);
                uVar15 = *(uint *)(param_1 + 0xb0);
                iVar28 = *(int *)(param_1 + 0xa8) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0xa8) = 0;
              *(undefined4 *)(param_1 + 0xac) = 0;
              puVar19 = puVar10 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
              while( true ) {
                puVar22 = puVar21;
                uVar11 = uRam0000000000000000;
                if (puVar10 == puVar19) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar22 != puVar21 + (ulong)uVar15 * 2; puVar22 = puVar22 + 2) {
                uRam0000000000000000 = *puVar22;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar14 = *(long *)(param_1 + 0xa0);
                  if (*(int *)(param_1 + 0xb0) == 0) {
                    /* WARNING: Does not return */
                    pcVar17 = (code *)SoftwareBreakpoint(1000,0xa45de0);
                    (*pcVar17)();
                  }
                  uVar6 = *(int *)(param_1 + 0xb0) - 1;
                  uVar16 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar9 = (ulong *)(lVar14 + uVar16 * 0x10);
                  uVar18 = *(ulong *)(lVar14 + uVar16 * 0x10);
                  puVar26 = puVar9;
                  if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar28 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar27 = puVar9;
                      }
                      uVar1 = (int)uVar16 + iVar28;
                      iVar28 = iVar28 + 1;
                      uVar16 = (ulong)(uVar1 & uVar6);
                      puVar9 = (ulong *)(lVar14 + uVar16 * 0x10);
                      uVar18 = *(ulong *)(lVar14 + uVar16 * 0x10);
                      puVar26 = puVar9;
                      if (uRam0000000000000000 == uVar18) goto LAB_00a45d90;
                    } while (uVar18 != 0xfffffffffffffff8);
                    puVar26 = puVar27;
                    if (puVar27 == (ulong *)0x0) {
                      puVar26 = puVar9;
                    }
                  }
LAB_00a45d90:
                  *puVar26 = uRam0000000000000000;
                  uRam0000000000000000 = uVar11;
                  puVar26[1] = puVar22[1];
                  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
                  uVar11 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar11;
                uVar11 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar11;
              operator_delete(puVar21);
              puVar10 = *(undefined8 **)(param_1 + 0xa0);
              uVar15 = *(uint *)(param_1 + 0xb0);
              iVar28 = *(int *)(param_1 + 0xa8) + 1;
            }
            if (uVar15 == 0) goto LAB_00a45f8c;
            uVar18 = (ulong)(uVar15 - 1 & uVar5);
            puVar21 = puVar10 + uVar18 * 2;
            uVar16 = puVar10[uVar18 * 2];
            puVar22 = puVar21;
            if ((uVar8 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar25 = 1;
              puVar9 = (ulong *)0x0;
              do {
                if ((puVar9 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar9 = puVar21;
                }
                uVar5 = (int)uVar18 + iVar25;
                iVar25 = iVar25 + 1;
                uVar18 = (ulong)(uVar5 & uVar15 - 1);
                puVar21 = puVar10 + uVar18 * 2;
                uVar16 = puVar10[uVar18 * 2];
                puVar22 = puVar21;
                if (uVar8 == uVar16) goto LAB_00a45adc;
              } while (uVar16 != 0xfffffffffffffff8);
              puVar22 = puVar9;
              if (puVar9 == (ulong *)0x0) {
                puVar22 = puVar21;
              }
            }
          }
          goto LAB_00a45adc;
        }
      }
LAB_00a45300:
      puVar9[1] = (ulong)plVar13;
      bVar3 = FUN_00a42dcc(param_1);
      bVar2 = bVar3 | bVar2;
      uVar15 = (uint)((ulong)puVar33 >> 4) & 0xfffffff;
      uVar5 = (uint)uVar30;
      if (uVar5 == 0) {
        uVar15 = uVar15 ^ (uint)puVar33 >> 9;
LAB_00a4570c:
        uVar5 = uVar5 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        uVar8 = (ulong)uVar5;
        puVar9 = operator_new(uVar8 * 0x10);
        if (puVar31 == (ulong *)0x0) {
          for (puVar31 = puVar9; puVar31 != puVar9 + uVar8 * 2; puVar31 = puVar31 + 2) {
            if (puVar31 != (ulong *)0x0) {
              *puVar31 = 0xfffffffffffffff8;
            }
          }
          iVar29 = 1;
        }
        else {
          for (puVar21 = puVar9; puVar21 != puVar9 + uVar8 * 2; puVar21 = puVar21 + 2) {
            if (puVar21 != (ulong *)0x0) {
              *puVar21 = 0xfffffffffffffff8;
            }
          }
          if (puVar31 + uVar30 * 2 == puVar31) {
            iVar29 = 1;
          }
          else {
            iVar29 = 0;
            puVar21 = puVar31;
            do {
              uVar16 = *puVar21;
              if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
                uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar5 - 1);
                puVar22 = puVar9 + uVar18 * 2;
                uVar23 = puVar9[uVar18 * 2];
                puVar26 = puVar22;
                if ((uVar16 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                  iVar32 = 1;
                  puVar27 = (ulong *)0x0;
                  do {
                    if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                      puVar27 = puVar22;
                    }
                    uVar6 = (int)uVar18 + iVar32;
                    iVar32 = iVar32 + 1;
                    uVar18 = (ulong)(uVar6 & uVar5 - 1);
                    puVar22 = puVar9 + uVar18 * 2;
                    uVar23 = puVar9[uVar18 * 2];
                    puVar26 = puVar22;
                    if (uVar16 == uVar23) goto LAB_00a457c4;
                  } while (uVar23 != 0xfffffffffffffff8);
                  puVar26 = puVar27;
                  if (puVar27 == (ulong *)0x0) {
                    puVar26 = puVar22;
                  }
                }
LAB_00a457c4:
                *puVar26 = uVar16;
                iVar29 = iVar29 + 1;
                *(int *)(puVar26 + 1) = (int)puVar21[1];
              }
              puVar21 = puVar21 + 2;
            } while (puVar31 + uVar30 * 2 != puVar21);
            iVar29 = iVar29 + 1;
          }
          operator_delete(puVar31);
        }
        uVar16 = (ulong)(uVar5 - 1 & uVar15);
        puVar21 = puVar9 + uVar16 * 2;
        puVar22 = (ulong *)puVar9[uVar16 * 2];
        uVar30 = uVar8;
        puVar31 = puVar9;
        if (puVar33 == puVar22) {
LAB_00a4580c:
          iVar32 = 0;
LAB_00a455e0:
          if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
            iVar32 = iVar32 + -1;
          }
        }
        else {
          if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
            iVar32 = 1;
            puVar26 = (ulong *)0x0;
            do {
              if ((puVar26 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar26 = puVar21;
              }
              uVar15 = (int)uVar16 + iVar32;
              iVar32 = iVar32 + 1;
              uVar16 = (ulong)(uVar15 & uVar5 - 1);
              puVar21 = puVar9 + uVar16 * 2;
              puVar22 = (ulong *)puVar9[uVar16 * 2];
              if (puVar33 == puVar22) goto LAB_00a4580c;
            } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
LAB_00a464b8:
            if (puVar26 != (ulong *)0x0) {
              puVar22 = (ulong *)*puVar26;
              iVar32 = 0;
              puVar21 = puVar26;
              goto LAB_00a455e0;
            }
          }
LAB_00a45ee4:
          iVar32 = 0;
        }
        *puVar21 = (ulong)puVar33;
        *(undefined4 *)(puVar21 + 1) = 0;
LAB_00a455f4:
        FUN_00a41878(param_1,*puVar33);
        puVar10 = (undefined8 *)puVar33[1];
        if (puVar10 != (undefined8 *)0x0) {
          uVar5 = (uint)uVar30;
          uVar15 = uVar5 - 1;
LAB_00a45634:
          uVar6 = (uint)((ulong)puVar10 >> 4) & 0xfffffff ^ (uint)puVar10 >> 9;
          uVar8 = (ulong)(uVar6 & uVar15);
          puVar21 = puVar31 + uVar8 * 2;
          puVar19 = (undefined8 *)puVar31[uVar8 * 2];
          puVar33 = puVar21;
          if (puVar10 == puVar19) {
LAB_00a45610:
            iVar28 = (int)puVar33[1] + -1;
            *(int *)(puVar33 + 1) = iVar28;
            if (iVar28 == 0) goto code_r0x00a45620;
          }
          else {
            if (puVar19 != (undefined8 *)&DAT_fffffffffffffff8) {
              iVar28 = 1;
              puVar21 = (ulong *)0x0;
              while( true ) {
                if ((puVar21 == (ulong *)0x0) && (puVar19 == (undefined8 *)&DAT_fffffffffffffff0)) {
                  puVar21 = puVar33;
                }
                uVar1 = (int)uVar8 + iVar28;
                iVar28 = iVar28 + 1;
                uVar8 = (ulong)(uVar1 & uVar15);
                puVar33 = puVar31 + uVar8 * 2;
                puVar19 = (undefined8 *)puVar31[uVar8 * 2];
                if (puVar10 == puVar19) break;
                if (puVar19 == (undefined8 *)&DAT_fffffffffffffff8) {
                  if (puVar21 == (ulong *)0x0) {
                    puVar21 = puVar33;
                  }
                  goto LAB_00a4565c;
                }
              }
              goto LAB_00a45610;
            }
LAB_00a4565c:
            iVar29 = iVar29 + 1;
            if ((uint)(iVar29 * 4) < uVar5 * 3) {
              if (uVar5 >> 3 < (uVar5 - iVar32) - iVar29) {
                puVar19 = (undefined8 *)*puVar21;
              }
              else {
                uVar15 = uVar15 | uVar15 >> 1;
                uVar15 = uVar15 | uVar15 >> 2;
                uVar15 = uVar15 | uVar15 >> 4;
                uVar15 = uVar15 | uVar15 >> 8;
                uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
                if (uVar15 < 0x40) {
                  uVar15 = 0x40;
                }
                uVar8 = (ulong)uVar15;
                puVar33 = operator_new(uVar8 * 0x10);
                puVar21 = puVar33;
                if (puVar31 == (ulong *)0x0) {
                  for (; puVar21 != puVar33 + uVar8 * 2; puVar21 = puVar21 + 2) {
                    if (puVar21 != (ulong *)0x0) {
                      *puVar21 = 0xfffffffffffffff8;
                    }
                  }
                  iVar29 = 1;
                }
                else {
                  for (; puVar21 != puVar33 + uVar8 * 2; puVar21 = puVar21 + 2) {
                    if (puVar21 != (ulong *)0x0) {
                      *puVar21 = 0xfffffffffffffff8;
                    }
                  }
                  if (puVar31 + uVar30 * 2 == puVar31) {
                    iVar29 = 1;
                  }
                  else {
                    iVar29 = 0;
                    puVar21 = puVar31;
                    do {
                      uVar16 = *puVar21;
                      if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
                        uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) &
                                        uVar15 - 1);
                        puVar22 = puVar33 + uVar18 * 2;
                        uVar23 = puVar33[uVar18 * 2];
                        puVar9 = puVar22;
                        if ((uVar16 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                          iVar32 = 1;
                          puVar26 = (ulong *)0x0;
                          do {
                            if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                              puVar26 = puVar22;
                            }
                            uVar5 = (int)uVar18 + iVar32;
                            iVar32 = iVar32 + 1;
                            uVar18 = (ulong)(uVar5 & uVar15 - 1);
                            puVar22 = puVar33 + uVar18 * 2;
                            uVar23 = puVar33[uVar18 * 2];
                            puVar9 = puVar22;
                            if (uVar16 == uVar23) goto LAB_00a459e0;
                          } while (uVar23 != 0xfffffffffffffff8);
                          puVar9 = puVar26;
                          if (puVar26 == (ulong *)0x0) {
                            puVar9 = puVar22;
                          }
                        }
LAB_00a459e0:
                        *puVar9 = uVar16;
                        iVar29 = iVar29 + 1;
                        *(int *)(puVar9 + 1) = (int)puVar21[1];
                      }
                      puVar21 = puVar21 + 2;
                    } while (puVar31 + uVar30 * 2 != puVar21);
                    iVar29 = iVar29 + 1;
                  }
                  operator_delete(puVar31);
                }
                uVar16 = (ulong)(uVar15 - 1 & uVar6);
                puVar21 = puVar33 + uVar16 * 2;
                puVar19 = (undefined8 *)puVar33[uVar16 * 2];
                uVar30 = uVar8;
                puVar31 = puVar33;
                if (puVar10 != puVar19) {
                  if (puVar19 == (undefined8 *)&DAT_fffffffffffffff8) goto LAB_00a45a30;
                  iVar32 = 1;
                  puVar22 = (ulong *)0x0;
                  while( true ) {
                    if ((puVar22 == (ulong *)0x0) &&
                       (puVar19 == (undefined8 *)&DAT_fffffffffffffff0)) {
                      puVar22 = puVar21;
                    }
                    uVar5 = (int)uVar16 + iVar32;
                    iVar32 = iVar32 + 1;
                    uVar16 = (ulong)(uVar5 & uVar15 - 1);
                    puVar21 = puVar33 + uVar16 * 2;
                    puVar19 = (undefined8 *)puVar33[uVar16 * 2];
                    if (puVar10 == puVar19) break;
                    if (puVar19 == (undefined8 *)&DAT_fffffffffffffff8) goto LAB_00a45b84;
                  }
                }
LAB_00a4591c:
                iVar32 = 0;
              }
LAB_00a45684:
              if (puVar19 != (undefined8 *)&DAT_fffffffffffffff8) {
                iVar32 = iVar32 + -1;
              }
            }
            else {
              uVar15 = uVar5 * 2 - 1;
              uVar15 = uVar15 | uVar15 >> 1;
              uVar15 = uVar15 | uVar15 >> 2;
              uVar15 = uVar15 | uVar15 >> 4;
              uVar15 = uVar15 | uVar15 >> 8;
              uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
              if (uVar15 < 0x40) {
                uVar15 = 0x40;
              }
              uVar8 = (ulong)uVar15;
              puVar33 = operator_new(uVar8 * 0x10);
              puVar21 = puVar33;
              if (puVar31 == (ulong *)0x0) {
                for (; puVar21 != puVar33 + uVar8 * 2; puVar21 = puVar21 + 2) {
                  if (puVar21 != (ulong *)0x0) {
                    *puVar21 = 0xfffffffffffffff8;
                  }
                }
                iVar29 = 1;
                uVar16 = (ulong)(uVar15 - 1 & uVar6);
                puVar19 = (undefined8 *)puVar33[uVar16 * 2];
              }
              else {
                for (; puVar21 != puVar33 + uVar8 * 2; puVar21 = puVar21 + 2) {
                  if (puVar21 != (ulong *)0x0) {
                    *puVar21 = 0xfffffffffffffff8;
                  }
                }
                if (puVar31 + uVar30 * 2 == puVar31) {
                  iVar29 = 1;
                }
                else {
                  iVar29 = 0;
                  puVar21 = puVar31;
                  do {
                    uVar16 = *puVar21;
                    if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
                      uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) &
                                      uVar15 - 1);
                      puVar22 = puVar33 + uVar18 * 2;
                      uVar23 = puVar33[uVar18 * 2];
                      puVar9 = puVar22;
                      if ((uVar16 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                        iVar32 = 1;
                        puVar26 = (ulong *)0x0;
                        do {
                          if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                            puVar26 = puVar22;
                          }
                          uVar5 = (int)uVar18 + iVar32;
                          iVar32 = iVar32 + 1;
                          uVar18 = (ulong)(uVar5 & uVar15 - 1);
                          puVar22 = puVar33 + uVar18 * 2;
                          uVar23 = puVar33[uVar18 * 2];
                          puVar9 = puVar22;
                          if (uVar16 == uVar23) goto LAB_00a458d4;
                        } while (uVar23 != 0xfffffffffffffff8);
                        puVar9 = puVar26;
                        if (puVar26 == (ulong *)0x0) {
                          puVar9 = puVar22;
                        }
                      }
LAB_00a458d4:
                      *puVar9 = uVar16;
                      iVar29 = iVar29 + 1;
                      *(int *)(puVar9 + 1) = (int)puVar21[1];
                    }
                    puVar21 = puVar21 + 2;
                  } while (puVar31 + uVar30 * 2 != puVar21);
                  iVar29 = iVar29 + 1;
                }
                operator_delete(puVar31);
                uVar16 = (ulong)(uVar15 - 1 & uVar6);
                puVar19 = (undefined8 *)puVar33[uVar16 * 2];
              }
              puVar21 = puVar33 + uVar16 * 2;
              uVar30 = uVar8;
              puVar31 = puVar33;
              if (puVar10 == puVar19) goto LAB_00a4591c;
              if (puVar19 != (undefined8 *)&DAT_fffffffffffffff8) {
                iVar32 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (puVar19 == (undefined8 *)&DAT_fffffffffffffff0))
                  {
                    puVar22 = puVar21;
                  }
                  uVar5 = (int)uVar16 + iVar32;
                  iVar32 = iVar32 + 1;
                  uVar16 = (ulong)(uVar5 & uVar15 - 1);
                  puVar21 = puVar33 + uVar16 * 2;
                  puVar19 = (undefined8 *)puVar33[uVar16 * 2];
                  if (puVar10 == puVar19) goto LAB_00a4591c;
                } while (puVar19 != (undefined8 *)&DAT_fffffffffffffff8);
LAB_00a45b84:
                if (puVar22 == (ulong *)0x0) goto LAB_00a45a30;
                puVar19 = (undefined8 *)*puVar22;
                iVar32 = 0;
                puVar21 = puVar22;
                goto LAB_00a45684;
              }
LAB_00a45a30:
              iVar32 = 0;
            }
            *puVar21 = (ulong)puVar10;
            *(undefined4 *)(puVar21 + 1) = 0xffffffff;
          }
        }
      }
      else {
        uVar15 = uVar15 ^ (uint)puVar33 >> 9;
        uVar6 = uVar5 - 1;
        uVar8 = (ulong)(uVar15 & uVar6);
        puVar21 = puVar31 + uVar8 * 2;
        puVar9 = (ulong *)puVar31[uVar8 * 2];
        puVar22 = puVar21;
        if (puVar33 != puVar9) {
          if (puVar9 != (ulong *)&DAT_fffffffffffffff8) {
            iVar28 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (puVar9 == (ulong *)&DAT_fffffffffffffff0)) {
                puVar21 = puVar22;
              }
              uVar1 = (int)uVar8 + iVar28;
              iVar28 = iVar28 + 1;
              uVar8 = (ulong)(uVar1 & uVar6);
              puVar22 = puVar31 + uVar8 * 2;
              puVar9 = (ulong *)puVar31[uVar8 * 2];
              if (puVar33 == puVar9) goto LAB_00a45344;
            } while (puVar9 != (ulong *)&DAT_fffffffffffffff8);
            if (puVar21 == (ulong *)0x0) {
              puVar21 = puVar22;
            }
          }
          iVar29 = iVar29 + 1;
          if (uVar5 * 3 <= (uint)(iVar29 * 4)) goto LAB_00a4570c;
          if (uVar5 >> 3 < (uVar5 - iVar32) - iVar29) {
            puVar22 = (ulong *)*puVar21;
            goto LAB_00a455e0;
          }
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar5 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar5 < 0x40) {
            uVar5 = 0x40;
          }
          uVar8 = (ulong)uVar5;
          puVar9 = operator_new(uVar8 * 0x10);
          if (puVar31 == (ulong *)0x0) {
            for (puVar31 = puVar9; puVar31 != puVar9 + uVar8 * 2; puVar31 = puVar31 + 2) {
              if (puVar31 != (ulong *)0x0) {
                *puVar31 = 0xfffffffffffffff8;
              }
            }
            iVar29 = 1;
          }
          else {
            for (puVar21 = puVar9; puVar21 != puVar9 + uVar8 * 2; puVar21 = puVar21 + 2) {
              if (puVar21 != (ulong *)0x0) {
                *puVar21 = 0xfffffffffffffff8;
              }
            }
            if (puVar31 + uVar30 * 2 == puVar31) {
              iVar29 = 1;
            }
            else {
              iVar29 = 0;
              puVar21 = puVar31;
              do {
                uVar16 = *puVar21;
                if ((uVar16 != 0xfffffffffffffff8) && (uVar16 != 0xfffffffffffffff0)) {
                  uVar18 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar5 - 1
                                  );
                  puVar22 = puVar9 + uVar18 * 2;
                  uVar23 = puVar9[uVar18 * 2];
                  puVar26 = puVar22;
                  if ((uVar16 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                    iVar32 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                        puVar27 = puVar22;
                      }
                      uVar6 = (int)uVar18 + iVar32;
                      iVar32 = iVar32 + 1;
                      uVar18 = (ulong)(uVar6 & uVar5 - 1);
                      puVar22 = puVar9 + uVar18 * 2;
                      uVar23 = puVar9[uVar18 * 2];
                      puVar26 = puVar22;
                      if (uVar16 == uVar23) goto LAB_00a45e94;
                    } while (uVar23 != 0xfffffffffffffff8);
                    puVar26 = puVar27;
                    if (puVar27 == (ulong *)0x0) {
                      puVar26 = puVar22;
                    }
                  }
LAB_00a45e94:
                  *puVar26 = uVar16;
                  iVar29 = iVar29 + 1;
                  *(int *)(puVar26 + 1) = (int)puVar21[1];
                }
                puVar21 = puVar21 + 2;
              } while (puVar31 + uVar30 * 2 != puVar21);
              iVar29 = iVar29 + 1;
            }
            operator_delete(puVar31);
          }
          uVar16 = (ulong)(uVar5 - 1 & uVar15);
          puVar21 = puVar9 + uVar16 * 2;
          puVar22 = (ulong *)puVar9[uVar16 * 2];
          uVar30 = uVar8;
          puVar31 = puVar9;
          if (puVar33 != puVar22) {
            if (puVar22 != (ulong *)&DAT_fffffffffffffff8) {
              iVar32 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (puVar22 == (ulong *)&DAT_fffffffffffffff0)) {
                  puVar26 = puVar21;
                }
                uVar15 = (int)uVar16 + iVar32;
                iVar32 = iVar32 + 1;
                uVar16 = (ulong)(uVar15 & uVar5 - 1);
                puVar21 = puVar9 + uVar16 * 2;
                puVar22 = (ulong *)puVar9[uVar16 * 2];
                if (puVar33 == puVar22) goto LAB_00a4580c;
              } while (puVar22 != (ulong *)&DAT_fffffffffffffff8);
              goto LAB_00a464b8;
            }
            goto LAB_00a45ee4;
          }
          goto LAB_00a4580c;
        }
LAB_00a45344:
        if ((int)puVar22[1] == 0) goto LAB_00a455f4;
      }
joined_r0x00a45358:
      puVar20 = puVar20 + 1;
    } while (puVar12 != puVar20);
  }
  operator_delete(puVar31);
  if (local_160 != local_150) {
    free(local_160);
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  return bVar2;
code_r0x00a45620:
  FUN_00a41878(param_1,*puVar10);
  puVar10 = (undefined8 *)puVar10[1];
  if (puVar10 == (undefined8 *)0x0) goto joined_r0x00a45358;
  goto LAB_00a45634;
}

