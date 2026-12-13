// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00a74df8
// address: 0xa74df8
// body: available
// range: 0xa74df8-0xa75c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a74df8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  long lVar23;
  ulong *puVar24;
  undefined **ppuVar25;
  ulong *puVar26;
  ulong local_40;
  ulong local_38;
  uint local_30;
  undefined **local_28;
  ulong local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  uVar13 = *(uint *)(param_1 + 0x18);
  puVar22 = *(ulong **)(param_1 + 8);
  uVar8 = (uint)param_2;
  if (uVar13 == 0) {
LAB_00a756c8:
    uVar7 = uVar13 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar7;
    puVar9 = operator_new((ulong)uVar7 << 5);
    *(undefined8 **)(param_1 + 8) = puVar9;
    if (puVar22 == (ulong *)0x0) {
      uVar13 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar2 = puVar9 + (ulong)uVar13 * 4;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 4;
        } while (puVar2 != puVar9);
        goto LAB_00a7593c;
      }
      iVar16 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x18) * 4;
      for (; puVar24 = puVar22, puVar9 != puVar2; puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (; puVar24 != puVar22 + (ulong)uVar13 * 4; puVar24 = puVar24 + 4) {
        uVar10 = *puVar24;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar23 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00a75294;
          uVar7 = *(int *)(param_1 + 0x18) - 1;
          uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
          puVar26 = (ulong *)(lVar23 + uVar14 * 0x20);
          uVar15 = *(ulong *)(lVar23 + uVar14 * 0x20);
          if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar18 = puVar26;
              }
              uVar3 = (int)uVar14 + iVar16;
              iVar16 = iVar16 + 1;
              uVar14 = (ulong)(uVar3 & uVar7);
              puVar26 = (ulong *)(lVar23 + uVar14 * 0x20);
              uVar15 = *(ulong *)(lVar23 + uVar14 * 0x20);
              if (uVar10 == uVar15) goto LAB_00a75774;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar26 = puVar18;
            }
          }
LAB_00a75774:
          *puVar26 = uVar10;
          puVar26[1] = puVar24[1];
          puVar24[1] = 0;
          puVar26[2] = puVar24[2];
          *(int *)(puVar26 + 3) = (int)puVar24[3];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          if ((((uint)puVar24[1] >> 2 & 1) != 0) &&
             (puVar9 = (undefined8 *)(puVar24[1] & 0xfffffffffffffff8), puVar9 != (undefined8 *)0x0)
             ) {
            if ((undefined8 *)*puVar9 != puVar9 + 2) {
              free((undefined8 *)*puVar9);
            }
            operator_delete(puVar9);
          }
        }
      }
      operator_delete(puVar22);
LAB_00a7593c:
      puVar9 = *(undefined8 **)(param_1 + 8);
      uVar13 = *(uint *)(param_1 + 0x18);
      iVar16 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar13 == 0) {
LAB_00a759c4:
      *(int *)(param_1 + 0x10) = iVar16;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xa759d4);
      (*pcVar6)();
    }
    uVar7 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar14 = (ulong)(uVar13 - 1 & uVar7);
    puVar24 = puVar9 + uVar14 * 4;
    uVar10 = puVar9[uVar14 * 4];
    if ((param_2 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
      iVar20 = 1;
      puVar22 = (ulong *)0x0;
      do {
        if ((puVar22 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar22 = puVar24;
        }
        uVar8 = (int)uVar14 + iVar20;
        iVar20 = iVar20 + 1;
        uVar14 = (ulong)(uVar8 & uVar13 - 1);
        puVar24 = puVar9 + uVar14 * 4;
        uVar10 = puVar9[uVar14 * 4];
        if (param_2 == uVar10) goto LAB_00a755dc;
      } while (uVar10 != 0xfffffffffffffff8);
LAB_00a759b8:
      if (puVar22 != (ulong *)0x0) {
        puVar24 = puVar22;
      }
    }
LAB_00a755dc:
    *(int *)(param_1 + 0x10) = iVar16;
    if (*puVar24 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    *puVar24 = param_2;
    lVar23 = 0;
    puVar24[1] = 0;
    local_30 = 0;
    local_38 = 0;
    puVar24[2] = 0;
    *(undefined4 *)(puVar24 + 3) = 0;
  }
  else {
    uVar3 = uVar13 - 1;
    uVar7 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar14 = (ulong)(uVar3 & uVar7);
    puVar24 = puVar22 + uVar14 * 4;
    uVar10 = puVar22[uVar14 * 4];
    if (param_2 != uVar10) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar16 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar26 = puVar24;
          }
          uVar1 = (int)uVar14 + iVar16;
          iVar16 = iVar16 + 1;
          uVar14 = (ulong)(uVar1 & uVar3);
          puVar24 = puVar22 + uVar14 * 4;
          uVar10 = puVar22[uVar14 * 4];
          if (param_2 == uVar10) goto LAB_00a74e48;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar26 != (ulong *)0x0) {
          puVar24 = puVar26;
        }
      }
      iVar16 = *(int *)(param_1 + 0x10) + 1;
      if (uVar13 * 3 <= (uint)(iVar16 * 4)) goto LAB_00a756c8;
      if ((uVar13 - *(int *)(param_1 + 0x14)) - iVar16 <= uVar13 >> 3) {
        uVar3 = uVar3 | uVar3 >> 1;
        uVar3 = uVar3 | uVar3 >> 2;
        uVar3 = uVar3 | uVar3 >> 4;
        uVar3 = uVar3 | uVar3 >> 8;
        uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 0x18) = uVar8;
        puVar9 = operator_new((ulong)uVar8 << 5);
        *(undefined8 **)(param_1 + 8) = puVar9;
        if (puVar22 == (ulong *)0x0) {
          uVar13 = *(uint *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          puVar2 = puVar9 + (ulong)uVar13 * 4;
          if (puVar9 != puVar2) {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 4;
            } while (puVar2 != puVar9);
            goto LAB_00a759dc;
          }
          iVar16 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 0x18) * 4;
          for (; puVar24 = puVar22, puVar9 != puVar2; puVar9 = puVar9 + 4) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (; puVar24 != puVar22 + (ulong)uVar13 * 4; puVar24 = puVar24 + 4) {
            uVar10 = *puVar24;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar23 = *(long *)(param_1 + 8);
              if (*(int *)(param_1 + 0x18) == 0) {
LAB_00a75294:
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xa752a0);
                uRam0000000000000000 = uVar10;
                (*pcVar6)();
              }
              uVar8 = *(int *)(param_1 + 0x18) - 1;
              uVar14 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar8);
              puVar26 = (ulong *)(lVar23 + uVar14 * 0x20);
              uVar15 = *(ulong *)(lVar23 + uVar14 * 0x20);
              if ((uVar10 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar16 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar18 = puVar26;
                  }
                  uVar3 = (int)uVar14 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar14 = (ulong)(uVar3 & uVar8);
                  puVar26 = (ulong *)(lVar23 + uVar14 * 0x20);
                  uVar15 = *(ulong *)(lVar23 + uVar14 * 0x20);
                  if (uVar10 == uVar15) goto LAB_00a758a8;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar18 != (ulong *)0x0) {
                  puVar26 = puVar18;
                }
              }
LAB_00a758a8:
              *puVar26 = uVar10;
              puVar26[1] = puVar24[1];
              puVar24[1] = 0;
              puVar26[2] = puVar24[2];
              *(int *)(puVar26 + 3) = (int)puVar24[3];
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              if ((((uint)puVar24[1] >> 2 & 1) != 0) &&
                 (puVar9 = (undefined8 *)(puVar24[1] & 0xfffffffffffffff8),
                 puVar9 != (undefined8 *)0x0)) {
                if ((undefined8 *)*puVar9 != puVar9 + 2) {
                  free((undefined8 *)*puVar9);
                }
                operator_delete(puVar9);
              }
            }
          }
          operator_delete(puVar22);
LAB_00a759dc:
          puVar9 = *(undefined8 **)(param_1 + 8);
          uVar13 = *(uint *)(param_1 + 0x18);
          iVar16 = *(int *)(param_1 + 0x10) + 1;
        }
        if (uVar13 == 0) goto LAB_00a759c4;
        uVar14 = (ulong)(uVar13 - 1 & uVar7);
        puVar24 = puVar9 + uVar14 * 4;
        uVar10 = puVar9[uVar14 * 4];
        if ((param_2 == uVar10) || (uVar10 == 0xfffffffffffffff8)) goto LAB_00a755dc;
        iVar20 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar22 = puVar24;
          }
          uVar8 = (int)uVar14 + iVar20;
          iVar20 = iVar20 + 1;
          uVar14 = (ulong)(uVar8 & uVar13 - 1);
          puVar24 = puVar9 + uVar14 * 4;
          uVar10 = puVar9[uVar14 * 4];
          if (param_2 == uVar10) goto LAB_00a755dc;
        } while (uVar10 != 0xfffffffffffffff8);
        goto LAB_00a759b8;
      }
      goto LAB_00a755dc;
    }
LAB_00a74e48:
    local_30 = (uint)puVar24[3];
    local_38 = puVar24[2];
    lVar23 = (ulong)local_30 * 0x28;
  }
  local_40 = puVar24[1];
  puVar24[1] = 0;
  lVar11 = *(long *)(param_1 + 8);
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar13 = *(int *)(param_1 + 0x18) - 1;
    uVar10 = (ulong)(uVar7 & uVar13);
    lVar4 = uVar10 * 0x20;
    if (param_2 == *(ulong *)(lVar11 + lVar4)) {
LAB_00a74e94:
      uVar10 = ((undefined8 *)(lVar11 + lVar4))[1];
      if ((((uint)uVar10 >> 2 & 1) != 0) &&
         (puVar9 = (undefined8 *)(uVar10 & 0xfffffffffffffff8), puVar9 != (undefined8 *)0x0)) {
        if ((undefined8 *)*puVar9 != puVar9 + 2) {
          free((undefined8 *)*puVar9);
        }
        operator_delete(puVar9);
      }
      *(undefined8 *)(lVar11 + lVar4) = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    else if (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8) {
      iVar16 = 1;
      do {
        uVar8 = (int)uVar10 + iVar16;
        iVar16 = iVar16 + 1;
        uVar10 = (ulong)(uVar8 & uVar13);
        lVar4 = uVar10 * 0x20;
        if (param_2 == *(ulong *)(lVar11 + lVar4)) goto LAB_00a74e94;
      } while (*(ulong *)(lVar11 + lVar4) != 0xfffffffffffffff8);
    }
  }
  lVar23 = *(long *)(param_1 + 0x20) + lVar23;
  local_18 = 0;
  local_20 = 2;
  local_10 = 0;
  local_8 = 0;
  local_28 = &PTR_LAB_013a72c0;
  lVar11 = *(long *)(lVar23 + 0x18);
  if (lVar11 == 0) {
    *(undefined8 *)(lVar23 + 0x20) = 0;
  }
  else {
    if ((lVar11 == -8) || (lVar11 == -0x10)) {
      *(undefined8 *)(lVar23 + 0x18) = 0;
    }
    else {
      FUN_00f0f6e0(lVar23 + 8);
      *(long *)(lVar23 + 0x18) = local_10;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0e9ec(lVar23 + 8,local_20 & 0xfffffffffffffff8);
      }
    }
    *(undefined8 *)(lVar23 + 0x20) = local_8;
    local_28 = &PTR_LAB_01395280;
    if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
      FUN_00f0f6e0(&local_20);
    }
  }
  if (((uint)local_40 >> 2 & 1) == 0) {
    puVar22 = &local_38;
    if ((local_40 & 0xfffffffffffffff8) == 0) {
      puVar22 = &local_40;
    }
    puVar24 = &local_40;
    if (puVar22 == puVar24) {
      return;
    }
  }
  else {
    puVar24 = *(ulong **)(local_40 & 0xfffffffffffffff8);
    puVar22 = puVar24 + *(uint *)((undefined8 *)(local_40 & 0xfffffffffffffff8) + 1);
    if (puVar24 == puVar22) goto LAB_00a75060;
  }
  do {
    ppuVar25 = (undefined **)*puVar24;
    local_28 = ppuVar25;
    uVar10 = (ulong)*ppuVar25 & 0xfffffffffffffff8;
    if (uVar10 == 0) {
      if ((*(byte *)((long)ppuVar25 + 9) & 0xc) == 8) {
        *(byte *)(ppuVar25 + 1) = *(byte *)(ppuVar25 + 1) | 4;
        uVar10 = FUN_00f7ffc8(ppuVar25[3]);
        *ppuVar25 = (undefined *)(uVar10 | (ulong)*ppuVar25 & 7);
        goto LAB_00a74fe8;
      }
    }
    else {
LAB_00a74fe8:
      if (uVar10 != 0) break;
    }
    uVar14 = local_38;
    uVar13 = *(uint *)(param_1 + 0x48);
    puVar26 = *(ulong **)(param_1 + 0x38);
    uVar8 = (uint)local_38;
    if (uVar13 == 0) {
LAB_00a7516c:
      uVar7 = uVar13 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x48) = uVar7;
      puVar9 = operator_new((ulong)uVar7 << 5);
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 **)(param_1 + 0x38) = puVar9;
      *(undefined4 *)(param_1 + 0x44) = 0;
      uVar7 = *(uint *)(param_1 + 0x48);
      if (puVar26 == (ulong *)0x0) {
        puVar2 = puVar9 + (ulong)uVar7 * 4;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 4;
          } while (puVar2 != puVar9);
          goto LAB_00a753e0;
        }
        iVar16 = 1;
      }
      else {
        puVar2 = puVar9 + (ulong)uVar7 * 4;
        for (; puVar18 = puVar26, puVar9 != puVar2; puVar9 = puVar9 + 4) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (; puVar18 != puVar26 + (ulong)uVar13 * 4; puVar18 = puVar18 + 4) {
          uVar10 = *puVar18;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar23 = *(long *)(param_1 + 0x38);
            if (*(int *)(param_1 + 0x48) == 0) goto LAB_00a75294;
            uVar7 = *(int *)(param_1 + 0x48) - 1;
            uVar15 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar7);
            puVar12 = (ulong *)(lVar23 + uVar15 * 0x20);
            uVar17 = *(ulong *)(lVar23 + uVar15 * 0x20);
            puVar21 = puVar12;
            if ((uVar10 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar19 = puVar12;
                }
                uVar3 = (int)uVar15 + iVar16;
                iVar16 = iVar16 + 1;
                uVar15 = (ulong)(uVar3 & uVar7);
                puVar12 = (ulong *)(lVar23 + uVar15 * 0x20);
                uVar17 = *(ulong *)(lVar23 + uVar15 * 0x20);
                puVar21 = puVar12;
                if (uVar10 == uVar17) goto LAB_00a75210;
              } while (uVar17 != 0xfffffffffffffff8);
              puVar21 = puVar19;
              if (puVar19 == (ulong *)0x0) {
                puVar21 = puVar12;
              }
            }
LAB_00a75210:
            *puVar21 = uVar10;
            puVar21[1] = 0;
            puVar21[2] = 0;
            puVar21[3] = 0;
            puVar21[1] = puVar18[1];
            puVar18[1] = 0;
            uVar10 = puVar21[2];
            puVar21[2] = puVar18[2];
            puVar18[2] = uVar10;
            uVar10 = puVar21[3];
            puVar21[3] = puVar18[3];
            puVar18[3] = uVar10;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
            if ((void *)puVar18[1] != (void *)0x0) {
              operator_delete((void *)puVar18[1]);
            }
          }
        }
        operator_delete(puVar26);
LAB_00a753e0:
        puVar9 = *(undefined8 **)(param_1 + 0x38);
        uVar7 = *(uint *)(param_1 + 0x48);
        iVar16 = *(int *)(param_1 + 0x40) + 1;
      }
      if (uVar7 == 0) {
LAB_00a75468:
        *(int *)(param_1 + 0x40) = iVar16;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xa75478);
        (*pcVar6)();
      }
      uVar10 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
      puVar12 = puVar9 + uVar10 * 4;
      uVar15 = puVar9[uVar10 * 4];
      if ((uVar14 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
        iVar20 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
            puVar26 = puVar12;
          }
          uVar13 = (int)uVar10 + iVar20;
          iVar20 = iVar20 + 1;
          uVar10 = (ulong)(uVar13 & uVar7 - 1);
          puVar12 = puVar9 + uVar10 * 4;
          uVar15 = puVar9[uVar10 * 4];
          if (uVar14 == uVar15) goto LAB_00a75114;
        } while (uVar15 != 0xfffffffffffffff8);
        if (puVar26 != (ulong *)0x0) {
          puVar12 = puVar26;
        }
      }
LAB_00a75114:
      *(int *)(param_1 + 0x40) = iVar16;
      if (*puVar12 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
      }
      *puVar12 = uVar14;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
LAB_00a75144:
      FUN_00a74d1c(puVar12 + 1,&local_28);
    }
    else {
      uVar3 = uVar13 - 1;
      uVar7 = (uint)(local_38 >> 4) & 0xfffffff ^ uVar8 >> 9;
      uVar15 = (ulong)(uVar3 & uVar7);
      puVar18 = puVar26 + uVar15 * 4;
      uVar10 = puVar26[uVar15 * 4];
      puVar12 = puVar18;
      if (local_38 != uVar10) {
        if (uVar10 != 0xfffffffffffffff8) {
          iVar16 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar18 = puVar12;
            }
            uVar1 = (int)uVar15 + iVar16;
            iVar16 = iVar16 + 1;
            uVar15 = (ulong)(uVar1 & uVar3);
            puVar12 = puVar26 + uVar15 * 4;
            uVar10 = puVar26[uVar15 * 4];
            if (local_38 == uVar10) goto LAB_00a75020;
          } while (uVar10 != 0xfffffffffffffff8);
          if (puVar18 == (ulong *)0x0) {
            puVar18 = puVar12;
          }
        }
        iVar16 = *(int *)(param_1 + 0x40) + 1;
        if (uVar13 * 3 <= (uint)(iVar16 * 4)) goto LAB_00a7516c;
        puVar12 = puVar18;
        if ((uVar13 - *(int *)(param_1 + 0x44)) - iVar16 <= uVar13 >> 3) {
          uVar3 = uVar3 | uVar3 >> 1;
          uVar3 = uVar3 | uVar3 >> 2;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 8;
          uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
          if (uVar8 < 0x40) {
            uVar8 = 0x40;
          }
          *(uint *)(param_1 + 0x48) = uVar8;
          puVar9 = operator_new((ulong)uVar8 << 5);
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined8 **)(param_1 + 0x38) = puVar9;
          *(undefined4 *)(param_1 + 0x44) = 0;
          uVar8 = *(uint *)(param_1 + 0x48);
          if (puVar26 == (ulong *)0x0) {
            puVar2 = puVar9 + (ulong)uVar8 * 4;
            if (puVar9 != puVar2) {
              do {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 4;
              } while (puVar2 != puVar9);
              goto LAB_00a75480;
            }
            iVar16 = 1;
          }
          else {
            puVar2 = puVar9 + (ulong)uVar8 * 4;
            while( true ) {
              puVar18 = puVar26;
              uVar5 = uRam0000000000000000;
              if (puVar9 == puVar2) break;
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 4;
            }
            for (; puVar18 != puVar26 + (ulong)uVar13 * 4; puVar18 = puVar18 + 4) {
              uRam0000000000000000 = *puVar18;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar23 = *(long *)(param_1 + 0x38);
                if (*(int *)(param_1 + 0x48) == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xa753d8);
                  (*pcVar6)();
                }
                uVar8 = *(int *)(param_1 + 0x48) - 1;
                uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar8);
                puVar12 = (ulong *)(lVar23 + uVar10 * 0x20);
                uVar15 = *(ulong *)(lVar23 + uVar10 * 0x20);
                if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                  iVar16 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                      puVar21 = puVar12;
                    }
                    uVar3 = (int)uVar10 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar10 = (ulong)(uVar3 & uVar8);
                    puVar12 = (ulong *)(lVar23 + uVar10 * 0x20);
                    uVar15 = *(ulong *)(lVar23 + uVar10 * 0x20);
                    if (uRam0000000000000000 == uVar15) goto LAB_00a75340;
                  } while (uVar15 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar12 = puVar21;
                  }
                }
LAB_00a75340:
                *puVar12 = uRam0000000000000000;
                uRam0000000000000000 = uVar5;
                puVar12[1] = 0;
                puVar12[2] = 0;
                puVar12[3] = 0;
                puVar12[1] = puVar18[1];
                puVar18[1] = 0;
                uVar10 = puVar12[2];
                puVar12[2] = puVar18[2];
                puVar18[2] = uVar10;
                uVar10 = puVar12[3];
                puVar12[3] = puVar18[3];
                puVar18[3] = uVar10;
                *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
                uVar5 = uRam0000000000000000;
                if ((void *)puVar18[1] != (void *)0x0) {
                  operator_delete((void *)puVar18[1]);
                  uVar5 = uRam0000000000000000;
                }
              }
              uRam0000000000000000 = uVar5;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            operator_delete(puVar26);
LAB_00a75480:
            puVar9 = *(undefined8 **)(param_1 + 0x38);
            uVar8 = *(uint *)(param_1 + 0x48);
            iVar16 = *(int *)(param_1 + 0x40) + 1;
          }
          if (uVar8 == 0) goto LAB_00a75468;
          uVar15 = (ulong)(uVar8 - 1 & uVar7);
          puVar26 = puVar9 + uVar15 * 4;
          uVar10 = puVar9[uVar15 * 4];
          puVar12 = puVar26;
          if ((uVar14 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
            iVar20 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar18 = puVar26;
              }
              uVar13 = (int)uVar15 + iVar20;
              iVar20 = iVar20 + 1;
              uVar15 = (ulong)(uVar13 & uVar8 - 1);
              puVar26 = puVar9 + uVar15 * 4;
              uVar10 = puVar9[uVar15 * 4];
              puVar12 = puVar26;
              if (uVar14 == uVar10) goto LAB_00a75114;
            } while (uVar10 != 0xfffffffffffffff8);
            puVar12 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar12 = puVar26;
            }
          }
        }
        goto LAB_00a75114;
      }
LAB_00a75020:
      puVar26 = (ulong *)puVar12[2];
      if (puVar26 == (ulong *)puVar12[3]) goto LAB_00a75144;
      uVar10 = 0;
      if (puVar26 != (ulong *)0x0) {
        *puVar26 = (ulong)local_28;
        uVar10 = puVar12[2];
      }
      puVar12[2] = uVar10 + 8;
    }
    puVar24 = puVar24 + 1;
  } while (puVar22 != puVar24);
  if (((uint)local_40 >> 2 & 1) == 0) {
    return;
  }
LAB_00a75060:
  puVar9 = (undefined8 *)(local_40 & 0xfffffffffffffff8);
  if (puVar9 != (undefined8 *)0x0) {
    if ((undefined8 *)*puVar9 != puVar9 + 2) {
      free((undefined8 *)*puVar9);
    }
    operator_delete(puVar9);
  }
  return;
}

