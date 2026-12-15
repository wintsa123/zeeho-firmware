// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00b8dfd8
// address: 0xb8dfd8
// body: available
// range: 0xb8dfd8-0xb8ebe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b8dfd8(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  int iVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  ulong *puVar26;
  long *local_b0;
  uint local_a8;
  uint local_a4;
  long local_a0 [20];
  
  local_b0 = local_a0;
  iVar12 = 1;
  uVar14 = *(uint *)(param_1 + 5);
  local_a4 = 0x14;
  local_a8 = 1;
  uVar25 = *(ulong *)(param_2 + 0x20);
  puVar26 = (ulong *)param_1[3];
  uVar8 = (uint)uVar25;
  local_a0[0] = param_2;
  if (uVar14 == 0) {
LAB_00b8e774:
    uVar7 = uVar14 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 5) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    param_1[3] = (long)puVar11;
    if (puVar26 == (ulong *)0x0) {
      uVar14 = *(uint *)(param_1 + 5);
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      puVar2 = puVar11 + (ulong)uVar14 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00b8e9b4;
      }
      iVar12 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 5) * 2;
      for (; puVar18 = puVar26, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar18 != puVar26 + (ulong)uVar14 * 2; puVar18 = puVar18 + 2) {
        uVar9 = *puVar18;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar24 = param_1[3];
          if ((int)param_1[5] == 0) goto LAB_00b8e864;
          uVar7 = (int)param_1[5] - 1;
          uVar15 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar7);
          puVar17 = (ulong *)(lVar24 + uVar15 * 0x10);
          uVar16 = *(ulong *)(lVar24 + uVar15 * 0x10);
          puVar22 = puVar17;
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar19 = (ulong *)0x0;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar19 = puVar17;
              }
              uVar6 = (int)uVar15 + iVar12;
              iVar12 = iVar12 + 1;
              uVar15 = (ulong)(uVar6 & uVar7);
              puVar17 = (ulong *)(lVar24 + uVar15 * 0x10);
              uVar16 = *(ulong *)(lVar24 + uVar15 * 0x10);
              puVar22 = puVar17;
              if (uVar9 == uVar16) goto LAB_00b8e820;
            } while (uVar16 != 0xfffffffffffffff8);
            puVar22 = puVar19;
            if (puVar19 == (ulong *)0x0) {
              puVar22 = puVar17;
            }
          }
LAB_00b8e820:
          *puVar22 = uVar9;
          puVar22[1] = puVar18[1];
          *(int *)(param_1 + 4) = (int)param_1[4] + 1;
        }
      }
      operator_delete(puVar26);
LAB_00b8e9b4:
      puVar11 = (undefined8 *)param_1[3];
      uVar14 = *(uint *)(param_1 + 5);
      iVar12 = (int)param_1[4] + 1;
    }
    if (uVar14 == 0) {
LAB_00b8ea3c:
      *(int *)(param_1 + 4) = iVar12;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8ea4c);
      (*pcVar4)();
    }
    uVar9 = (ulong)(uVar14 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar17 = puVar11 + uVar9 * 2;
    uVar15 = puVar11[uVar9 * 2];
    if ((uVar25 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      puVar26 = (ulong *)0x0;
      do {
        if ((puVar26 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
          puVar26 = puVar17;
        }
        uVar8 = (int)uVar9 + iVar5;
        iVar5 = iVar5 + 1;
        uVar9 = (ulong)(uVar8 & uVar14 - 1);
        puVar17 = puVar11 + uVar9 * 2;
        uVar15 = puVar11[uVar9 * 2];
        if (uVar25 == uVar15) goto LAB_00b8e6dc;
      } while (uVar15 != 0xfffffffffffffff8);
      if (puVar26 != (ulong *)0x0) {
        puVar17 = puVar26;
      }
    }
  }
  else {
    uVar6 = uVar14 - 1;
    uVar7 = (uint)(uVar25 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar15 = (ulong)(uVar7 & uVar6);
    puVar18 = puVar26 + uVar15 * 2;
    uVar9 = puVar26[uVar15 * 2];
    if (uVar25 == uVar9) {
LAB_00b8e050:
      uVar25 = puVar18[1];
      goto LAB_00b8e058;
    }
    if (uVar9 == 0xfffffffffffffff8) {
LAB_00b8e6a8:
      puVar17 = puVar18;
    }
    else {
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar17 = puVar18;
        }
        uVar3 = (int)uVar15 + iVar12;
        iVar12 = iVar12 + 1;
        uVar15 = (ulong)(uVar3 & uVar6);
        puVar18 = puVar26 + uVar15 * 2;
        uVar9 = puVar26[uVar15 * 2];
        if (uVar25 == uVar9) goto LAB_00b8e050;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar17 == (ulong *)0x0) goto LAB_00b8e6a8;
    }
    iVar12 = (int)param_1[4] + 1;
    if (uVar14 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b8e774;
    if ((uVar14 - *(int *)((long)param_1 + 0x24)) - iVar12 <= uVar14 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar8 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 5) = uVar8;
      puVar11 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[3] = (long)puVar11;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      uVar8 = *(uint *)(param_1 + 5);
      if (puVar26 == (ulong *)0x0) {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        if (puVar11 != puVar2) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          goto LAB_00b8ea54;
        }
        iVar12 = 1;
      }
      else {
        puVar2 = puVar11 + (ulong)uVar8 * 2;
        for (; puVar18 = puVar26, puVar11 != puVar2; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        for (; puVar18 != puVar26 + (ulong)uVar14 * 2; puVar18 = puVar18 + 2) {
          uVar9 = *puVar18;
          if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            lVar24 = param_1[3];
            if ((int)param_1[5] == 0) {
LAB_00b8e864:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8e870);
              uRam0000000000000000 = uVar9;
              (*pcVar4)();
            }
            uVar8 = (int)param_1[5] - 1;
            uVar15 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar8);
            puVar17 = (ulong *)(lVar24 + uVar15 * 0x10);
            uVar16 = *(ulong *)(lVar24 + uVar15 * 0x10);
            if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar12 = 1;
              puVar22 = (ulong *)0x0;
              do {
                if ((puVar22 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar22 = puVar17;
                }
                uVar6 = (int)uVar15 + iVar12;
                iVar12 = iVar12 + 1;
                uVar15 = (ulong)(uVar6 & uVar8);
                puVar17 = (ulong *)(lVar24 + uVar15 * 0x10);
                uVar16 = *(ulong *)(lVar24 + uVar15 * 0x10);
                if (uVar9 == uVar16) goto LAB_00b8e91c;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar22 != (ulong *)0x0) {
                puVar17 = puVar22;
              }
            }
LAB_00b8e91c:
            *puVar17 = uVar9;
            puVar17[1] = puVar18[1];
            *(int *)(param_1 + 4) = (int)param_1[4] + 1;
          }
        }
        operator_delete(puVar26);
LAB_00b8ea54:
        puVar11 = (undefined8 *)param_1[3];
        uVar8 = *(uint *)(param_1 + 5);
        iVar12 = (int)param_1[4] + 1;
      }
      if (uVar8 == 0) goto LAB_00b8ea3c;
      uVar15 = (ulong)(uVar8 - 1 & uVar7);
      puVar17 = puVar11 + uVar15 * 2;
      uVar9 = puVar11[uVar15 * 2];
      if ((uVar25 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
        iVar5 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar26 = puVar17;
          }
          uVar14 = (int)uVar15 + iVar5;
          iVar5 = iVar5 + 1;
          uVar15 = (ulong)(uVar14 & uVar8 - 1);
          puVar17 = puVar11 + uVar15 * 2;
          uVar9 = puVar11[uVar15 * 2];
          if (uVar25 == uVar9) goto LAB_00b8e6dc;
        } while (uVar9 != 0xfffffffffffffff8);
        if (puVar26 != (ulong *)0x0) {
          puVar17 = puVar26;
        }
      }
    }
  }
LAB_00b8e6dc:
  *(int *)(param_1 + 4) = iVar12;
  if (*puVar17 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
  }
  *puVar17 = uVar25;
  uVar25 = 0;
  puVar17[1] = 0;
LAB_00b8e058:
  *(long *)(uVar25 + 0x38) = param_2;
  plVar10 = local_b0;
  do {
    do {
      if (local_a8 == 0) {
        uVar23 = 1;
LAB_00b8e1d0:
        if (plVar10 != local_a0) {
          free(plVar10);
        }
        return uVar23;
      }
      uVar25 = (ulong)local_a8;
      local_a8 = local_a8 - 1;
      lVar24 = plVar10[uVar25 - 1];
      uVar14 = *(uint *)(lVar24 + 0x30);
    } while (uVar14 == 1);
    uVar25 = 1;
    do {
      lVar13 = *(long *)(lVar24 + 0x28);
      uVar8 = *(uint *)(param_1 + 5);
      puVar26 = (ulong *)param_1[3];
      iVar12 = *(int *)(lVar13 + uVar25 * 0x20 + 4);
      uVar9 = *(ulong *)(lVar13 + (ulong)((int)uVar25 + 1) * 0x20 + 0x10);
      uVar7 = (uint)uVar9;
      if (uVar8 == 0) {
LAB_00b8e200:
        uVar6 = uVar8 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 5) = uVar6;
        puVar11 = operator_new((ulong)uVar6 << 4);
        param_1[3] = (long)puVar11;
        if (puVar26 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_1 + 5);
          *(undefined4 *)(param_1 + 4) = 0;
          *(undefined4 *)((long)param_1 + 0x24) = 0;
          puVar2 = puVar11 + (ulong)uVar8 * 2;
          if (puVar11 == puVar2) {
            iVar5 = 1;
          }
          else {
            do {
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffff8;
              }
              puVar11 = puVar11 + 2;
            } while (puVar2 != puVar11);
            puVar11 = (undefined8 *)param_1[3];
            uVar8 = *(uint *)(param_1 + 5);
            iVar5 = (int)param_1[4] + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 4) = 0;
          *(undefined4 *)((long)param_1 + 0x24) = 0;
          puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 5) * 2;
          for (; puVar18 = puVar26, puVar11 != puVar2; puVar11 = puVar11 + 2) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
          }
          for (; puVar18 != puVar26 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
            uVar15 = *puVar18;
            if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
              lVar13 = param_1[3];
              if ((int)param_1[5] == 0) goto LAB_00b8e2f4;
              uVar6 = (int)param_1[5] - 1;
              uVar16 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar6);
              puVar17 = (ulong *)(lVar13 + uVar16 * 0x10);
              uVar21 = *(ulong *)(lVar13 + uVar16 * 0x10);
              if ((uVar15 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar5 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar22 = puVar17;
                  }
                  uVar3 = (int)uVar16 + iVar5;
                  iVar5 = iVar5 + 1;
                  uVar16 = (ulong)(uVar3 & uVar6);
                  puVar17 = (ulong *)(lVar13 + uVar16 * 0x10);
                  uVar21 = *(ulong *)(lVar13 + uVar16 * 0x10);
                  if (uVar15 == uVar21) goto LAB_00b8e2b0;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar22 != (ulong *)0x0) {
                  puVar17 = puVar22;
                }
              }
LAB_00b8e2b0:
              *puVar17 = uVar15;
              puVar17[1] = puVar18[1];
              *(int *)(param_1 + 4) = (int)param_1[4] + 1;
            }
          }
          operator_delete(puVar26);
          puVar11 = (undefined8 *)param_1[3];
          uVar8 = *(uint *)(param_1 + 5);
          iVar5 = (int)param_1[4] + 1;
        }
        if (uVar8 == 0) {
LAB_00b8e48c:
          *(int *)(param_1 + 4) = iVar5;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8e49c);
          (*pcVar4)();
        }
        uVar15 = (ulong)(uVar8 - 1 & (uVar7 >> 4 ^ uVar7 >> 9));
        puVar18 = puVar11 + uVar15 * 2;
        uVar16 = puVar11[uVar15 * 2];
        if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar20 = 1;
          puVar26 = (ulong *)0x0;
          do {
            if ((puVar26 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar26 = puVar18;
            }
            uVar7 = (int)uVar15 + iVar20;
            iVar20 = iVar20 + 1;
            uVar15 = (ulong)(uVar7 & uVar8 - 1);
            puVar18 = puVar11 + uVar15 * 2;
            uVar16 = puVar11[uVar15 * 2];
            if (uVar9 == uVar16) goto LAB_00b8e14c;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar26 != (ulong *)0x0) {
            puVar18 = puVar26;
          }
        }
LAB_00b8e14c:
        *(int *)(param_1 + 4) = iVar5;
        if (*puVar18 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar18 = uVar9;
        puVar18[1] = 0;
        iVar5 = (int)_DAT_00000010[1];
        plVar10 = _DAT_00000010;
        if (iVar5 != 0) goto LAB_00b8e0f4;
LAB_00b8e180:
        lVar13 = FUN_00a80f10(*(undefined8 *)(*param_1 + 0x28));
        if ((lVar13 == 0) ||
           (((**(short **)(lVar13 + 0x18) != 0 && (**(short **)(lVar13 + 0x18) != 0x2d)) ||
            (*(long *)(lVar13 + 0x20) != *plVar10)))) goto LAB_00b8e1c8;
        if (plVar10[7] == 0) {
          plVar10[7] = lVar13;
          if (local_a4 <= local_a8) {
            FUN_00ffe354(&local_b0,local_a0,0,8);
          }
          local_b0[local_a8] = lVar13;
          local_a8 = local_a8 + 1;
        }
        else if (plVar10[7] != lVar13) goto LAB_00b8e1c8;
      }
      else {
        uVar3 = uVar8 - 1;
        uVar6 = (uint)(uVar9 >> 4) & 0xfffffff ^ uVar7 >> 9;
        uVar16 = (ulong)(uVar6 & uVar3);
        puVar18 = puVar26 + uVar16 * 2;
        uVar15 = puVar26[uVar16 * 2];
        puVar17 = puVar18;
        if (uVar9 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar5 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar18 = puVar17;
              }
              uVar1 = (int)uVar16 + iVar5;
              iVar5 = iVar5 + 1;
              uVar16 = (ulong)(uVar1 & uVar3);
              puVar17 = puVar26 + uVar16 * 2;
              uVar15 = puVar26[uVar16 * 2];
              if (uVar9 == uVar15) goto LAB_00b8e0e4;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar18 == (ulong *)0x0) {
              puVar18 = puVar17;
            }
          }
          iVar5 = (int)param_1[4] + 1;
          if (uVar8 * 3 <= (uint)(iVar5 * 4)) goto LAB_00b8e200;
          if ((uVar8 - *(int *)((long)param_1 + 0x24)) - iVar5 <= uVar8 >> 3) {
            uVar3 = uVar3 | uVar3 >> 1;
            uVar3 = uVar3 | uVar3 >> 2;
            uVar3 = uVar3 | uVar3 >> 4;
            uVar3 = uVar3 | uVar3 >> 8;
            uVar7 = (uVar3 | uVar3 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(param_1 + 5) = uVar7;
            puVar11 = operator_new((ulong)uVar7 << 4);
            param_1[3] = (long)puVar11;
            if (puVar26 == (ulong *)0x0) {
              uVar8 = *(uint *)(param_1 + 5);
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar2 = puVar11 + (ulong)uVar8 * 2;
              if (puVar11 == puVar2) {
                iVar5 = 1;
              }
              else {
                do {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                  puVar11 = puVar11 + 2;
                } while (puVar2 != puVar11);
                puVar11 = (undefined8 *)param_1[3];
                uVar8 = *(uint *)(param_1 + 5);
                iVar5 = (int)param_1[4] + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 5) * 2;
              for (; puVar18 = puVar26, puVar11 != puVar2; puVar11 = puVar11 + 2) {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
              }
              for (; puVar18 != puVar26 + (ulong)uVar8 * 2; puVar18 = puVar18 + 2) {
                uVar15 = *puVar18;
                if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
                  lVar13 = param_1[3];
                  if ((int)param_1[5] == 0) {
LAB_00b8e2f4:
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8e300);
                    uRam0000000000000000 = uVar15;
                    (*pcVar4)();
                  }
                  uVar7 = (int)param_1[5] - 1;
                  uVar16 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar7);
                  puVar17 = (ulong *)(lVar13 + uVar16 * 0x10);
                  uVar21 = *(ulong *)(lVar13 + uVar16 * 0x10);
                  if ((uVar15 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                    iVar5 = 1;
                    puVar22 = (ulong *)0x0;
                    do {
                      if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar22 = puVar17;
                      }
                      uVar3 = (int)uVar16 + iVar5;
                      iVar5 = iVar5 + 1;
                      uVar16 = (ulong)(uVar3 & uVar7);
                      puVar17 = (ulong *)(lVar13 + uVar16 * 0x10);
                      uVar21 = *(ulong *)(lVar13 + uVar16 * 0x10);
                      if (uVar15 == uVar21) goto LAB_00b8e3ac;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar22 != (ulong *)0x0) {
                      puVar17 = puVar22;
                    }
                  }
LAB_00b8e3ac:
                  *puVar17 = uVar15;
                  puVar17[1] = puVar18[1];
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                }
              }
              operator_delete(puVar26);
              puVar11 = (undefined8 *)param_1[3];
              uVar8 = *(uint *)(param_1 + 5);
              iVar5 = (int)param_1[4] + 1;
            }
            if (uVar8 == 0) goto LAB_00b8e48c;
            uVar16 = (ulong)(uVar8 - 1 & uVar6);
            puVar26 = puVar11 + uVar16 * 2;
            uVar15 = puVar11[uVar16 * 2];
            puVar18 = puVar26;
            if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar20 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar17 = puVar26;
                }
                uVar7 = (int)uVar16 + iVar20;
                iVar20 = iVar20 + 1;
                uVar16 = (ulong)(uVar7 & uVar8 - 1);
                puVar26 = puVar11 + uVar16 * 2;
                uVar15 = puVar11[uVar16 * 2];
                puVar18 = puVar26;
                if (uVar9 == uVar15) goto LAB_00b8e14c;
              } while (uVar15 != 0xfffffffffffffff8);
              puVar18 = puVar17;
              if (puVar17 == (ulong *)0x0) {
                puVar18 = puVar26;
              }
            }
          }
          goto LAB_00b8e14c;
        }
LAB_00b8e0e4:
        iVar5 = (int)(*(long **)(puVar17[1] + 0x10))[1];
        plVar10 = *(long **)(puVar17[1] + 0x10);
        if (iVar5 == 0) goto LAB_00b8e180;
LAB_00b8e0f4:
        if (iVar5 != iVar12) {
LAB_00b8e1c8:
          uVar23 = 0;
          plVar10 = local_b0;
          goto LAB_00b8e1d0;
        }
      }
      uVar8 = (int)uVar25 + 2;
      uVar25 = (ulong)uVar8;
    } while (uVar14 != uVar8);
    plVar10 = local_b0;
  } while( true );
}

