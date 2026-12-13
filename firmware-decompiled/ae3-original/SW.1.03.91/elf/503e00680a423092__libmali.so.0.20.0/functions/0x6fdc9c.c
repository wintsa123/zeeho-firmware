// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_006fdc9c
// address: 0x6fdc9c
// body: available
// range: 0x6fdc9c-0x6fe363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fdc9c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  long lVar22;
  ulong *puVar23;
  undefined **local_38;
  undefined8 local_30;
  long local_28;
  long *local_20;
  undefined8 local_18;
  code *local_10;
  undefined1 *local_8;
  
  FUN_006fd73c(param_1,*(undefined8 *)(param_1[1] + 0xa8));
  lVar22 = param_1[1];
  local_20 = operator_new(8);
  *local_20 = (long)param_1;
  local_30 = *(undefined8 *)(lVar22 + 0x280);
  *(undefined ****)(lVar22 + 0x280) = &local_38;
  uVar8 = *(uint *)(param_1 + 7);
  local_18 = 0;
  local_10 = FUN_006fd538;
  local_8 = &LAB_006fd5c4;
  local_38 = &PTR_FUN_01384b60;
  local_28 = lVar22;
LAB_006fdd3c:
  uVar11 = (ulong)uVar8;
  do {
    if (uVar8 == 0) {
      local_38 = &PTR_FUN_01384b60;
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      *(undefined8 *)(local_28 + 0x280) = local_30;
      return;
    }
    uVar11 = uVar11 & 0xffffffff;
    lVar22 = param_1[6] + uVar11 * 8;
    uVar14 = *(ulong *)(lVar22 + -8);
    uVar4 = uVar14 & 0xfffffffffffffffe;
    if (uVar4 != 0) {
      if ((uVar14 & 1) == 0) break;
      (**(code **)(*param_1 + 0x10))(param_1,uVar4);
      uVar11 = (ulong)*(uint *)(param_1 + 7);
    }
    uVar11 = uVar11 - 1;
    uVar8 = (uint)uVar11;
    *(uint *)(param_1 + 7) = uVar8;
  } while( true );
  *(ulong *)(lVar22 + -8) = uVar4 | 1;
  uVar8 = *(ushort *)(uVar4 + 0x38) - 1;
  if (*(ushort *)(uVar4 + 0x38) != 0) {
    lVar22 = (long)(int)uVar8 * 0x28;
    do {
      uVar11 = *(ulong *)(*(long *)(uVar4 + 0x20) + lVar22);
      if (uVar11 != 0) {
        uVar9 = *(uint *)(param_1 + 5);
        puVar23 = (ulong *)param_1[3];
        uVar10 = (uint)uVar11;
        if (uVar9 == 0) {
LAB_006fdddc:
          uVar7 = uVar9 * 2 - 1;
          uVar7 = uVar7 | uVar7 >> 1;
          uVar7 = uVar7 | uVar7 >> 2;
          uVar7 = uVar7 | uVar7 >> 4;
          uVar7 = uVar7 | uVar7 >> 8;
          uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(param_1 + 5) = uVar7;
          puVar12 = operator_new((ulong)uVar7 << 3);
          param_1[3] = (long)puVar12;
          if (puVar23 == (ulong *)0x0) {
            uVar9 = *(uint *)(param_1 + 5);
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            puVar3 = puVar12 + uVar9;
            if (puVar12 != puVar3) {
              do {
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 1;
              } while (puVar3 != puVar12);
              goto LAB_006fe0e0;
            }
            iVar20 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            puVar3 = puVar12 + *(uint *)(param_1 + 5);
            while( true ) {
              puVar13 = puVar23;
              uVar5 = uRam0000000000000000;
              if (puVar12 == puVar3) break;
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0xfffffffffffffff8;
              }
              puVar12 = puVar12 + 1;
            }
            for (; puVar13 != puVar23 + uVar9; puVar13 = puVar13 + 1) {
              uRam0000000000000000 = *puVar13;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar16 = param_1[3];
                if ((int)param_1[5] == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0x6fdec8);
                  (*pcVar6)();
                }
                uVar7 = (int)param_1[5] - 1;
                uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar7);
                puVar17 = (ulong *)(lVar16 + uVar14 * 8);
                uVar15 = *(ulong *)(lVar16 + uVar14 * 8);
                if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                  iVar20 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                      puVar19 = puVar17;
                    }
                    uVar1 = (int)uVar14 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar14 = (ulong)(uVar1 & uVar7);
                    puVar17 = (ulong *)(lVar16 + uVar14 * 8);
                    uVar15 = *(ulong *)(lVar16 + uVar14 * 8);
                    if (uRam0000000000000000 == uVar15) goto LAB_006fde80;
                  } while (uVar15 != 0xfffffffffffffff8);
                  if (puVar19 != (ulong *)0x0) {
                    puVar17 = puVar19;
                  }
                }
LAB_006fde80:
                *puVar17 = uRam0000000000000000;
                uRam0000000000000000 = uVar5;
                *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            operator_delete(puVar23);
LAB_006fe0e0:
            puVar12 = (undefined8 *)param_1[3];
            uVar9 = *(uint *)(param_1 + 5);
            iVar20 = (int)param_1[4] + 1;
          }
          if (uVar9 == 0) {
LAB_006fe164:
            *(int *)(param_1 + 4) = iVar20;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x6fe174);
            (*pcVar6)();
          }
          uVar14 = (ulong)(uVar9 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
          puVar23 = puVar12 + uVar14;
          uVar15 = puVar12[uVar14];
          puVar13 = puVar23;
          if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar18 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar17 = puVar23;
              }
              uVar10 = (int)uVar14 + iVar18;
              iVar18 = iVar18 + 1;
              uVar14 = (ulong)(uVar10 & uVar9 - 1);
              puVar23 = puVar12 + uVar14;
              uVar15 = puVar12[uVar14];
              puVar13 = puVar23;
              if (uVar11 == uVar15) goto LAB_006fdf80;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar13 = puVar17;
            if (puVar17 == (ulong *)0x0) {
              puVar13 = puVar23;
            }
          }
        }
        else {
          uVar1 = uVar9 - 1;
          uVar7 = (uint)(uVar11 >> 4) & 0xfffffff ^ uVar10 >> 9;
          uVar14 = (ulong)(uVar7 & uVar1);
          puVar13 = puVar23 + uVar14;
          uVar15 = puVar23[uVar14];
          if (uVar11 == uVar15) goto LAB_006fddb4;
          if (uVar15 != 0xfffffffffffffff8) {
            iVar20 = 1;
            puVar19 = (ulong *)0x0;
            puVar17 = puVar13;
            do {
              if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar19 = puVar17;
              }
              uVar2 = (int)uVar14 + iVar20;
              iVar20 = iVar20 + 1;
              uVar14 = (ulong)(uVar2 & uVar1);
              puVar17 = puVar23 + uVar14;
              uVar15 = puVar23[uVar14];
              if (uVar11 == uVar15) goto LAB_006fddb4;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar13 = puVar19;
            if (puVar19 == (ulong *)0x0) {
              puVar13 = puVar17;
            }
          }
          iVar20 = (int)param_1[4] + 1;
          if (uVar9 * 3 <= (uint)(iVar20 * 4)) goto LAB_006fdddc;
          if ((uVar9 - *(int *)((long)param_1 + 0x24)) - iVar20 <= uVar9 >> 3) {
            uVar1 = uVar1 | uVar1 >> 1;
            uVar1 = uVar1 | uVar1 >> 2;
            uVar1 = uVar1 | uVar1 >> 4;
            uVar1 = uVar1 | uVar1 >> 8;
            uVar10 = (uVar1 | uVar1 >> 0x10) + 1;
            if (uVar10 < 0x40) {
              uVar10 = 0x40;
            }
            *(uint *)(param_1 + 5) = uVar10;
            puVar12 = operator_new((ulong)uVar10 << 3);
            param_1[3] = (long)puVar12;
            if (puVar23 == (ulong *)0x0) {
              uVar9 = *(uint *)(param_1 + 5);
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar3 = puVar12 + uVar9;
              if (puVar12 == puVar3) {
                iVar20 = 1;
              }
              else {
                do {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar3 != puVar12);
                puVar12 = (undefined8 *)param_1[3];
                uVar9 = *(uint *)(param_1 + 5);
                iVar20 = (int)param_1[4] + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar3 = puVar12 + *(uint *)(param_1 + 5);
              while( true ) {
                puVar13 = puVar23;
                uVar5 = uRam0000000000000000;
                if (puVar12 == puVar3) break;
                if (puVar12 != (undefined8 *)0x0) {
                  *puVar12 = 0xfffffffffffffff8;
                }
                puVar12 = puVar12 + 1;
              }
              for (; puVar13 != puVar23 + uVar9; puVar13 = puVar13 + 1) {
                uRam0000000000000000 = *puVar13;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar16 = param_1[3];
                  if ((int)param_1[5] == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0x6fe0d8);
                    (*pcVar6)();
                  }
                  uVar10 = (int)param_1[5] - 1;
                  uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar10);
                  puVar17 = (ulong *)(lVar16 + uVar14 * 8);
                  uVar15 = *(ulong *)(lVar16 + uVar14 * 8);
                  puVar19 = puVar17;
                  if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                    iVar20 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                        puVar21 = puVar17;
                      }
                      uVar1 = (int)uVar14 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar14 = (ulong)(uVar1 & uVar10);
                      puVar17 = (ulong *)(lVar16 + uVar14 * 8);
                      uVar15 = *(ulong *)(lVar16 + uVar14 * 8);
                      puVar19 = puVar17;
                      if (uRam0000000000000000 == uVar15) goto LAB_006fe090;
                    } while (uVar15 != 0xfffffffffffffff8);
                    puVar19 = puVar21;
                    if (puVar21 == (ulong *)0x0) {
                      puVar19 = puVar17;
                    }
                  }
LAB_006fe090:
                  *puVar19 = uRam0000000000000000;
                  uRam0000000000000000 = uVar5;
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  uVar5 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar5;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              operator_delete(puVar23);
              puVar12 = (undefined8 *)param_1[3];
              uVar9 = *(uint *)(param_1 + 5);
              iVar20 = (int)param_1[4] + 1;
            }
            if (uVar9 == 0) goto LAB_006fe164;
            uVar14 = (ulong)(uVar9 - 1 & uVar7);
            puVar13 = puVar12 + uVar14;
            uVar15 = puVar12[uVar14];
            if ((uVar11 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar23 = puVar13;
                }
                uVar10 = (int)uVar14 + iVar18;
                iVar18 = iVar18 + 1;
                uVar14 = (ulong)(uVar10 & uVar9 - 1);
                puVar13 = puVar12 + uVar14;
                uVar15 = puVar12[uVar14];
                if (uVar11 == uVar15) goto LAB_006fdf80;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar23 != (ulong *)0x0) {
                puVar13 = puVar23;
              }
            }
          }
        }
LAB_006fdf80:
        *(int *)(param_1 + 4) = iVar20;
        if (*puVar13 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar13 = uVar11;
        uVar9 = *(uint *)(param_1 + 7);
        if (*(uint *)((long)param_1 + 0x3c) <= uVar9) {
          FUN_00ffe354(param_1 + 6,param_1 + 8,0,8);
          uVar9 = *(uint *)(param_1 + 7);
        }
        *(ulong *)(param_1[6] + (ulong)uVar9 * 8) = uVar11;
        *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      }
LAB_006fddb4:
      lVar22 = lVar22 + -0x28;
    } while (lVar22 != ((long)(int)uVar8 - (ulong)uVar8) * 0x28 + -0x28);
  }
  uVar8 = *(uint *)(param_1 + 7);
  goto LAB_006fdd3c;
}

