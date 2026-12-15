// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_006fe364
// address: 0x6fe364
// body: available
// range: 0x6fe364-0x6fe947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fe364(long *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  
  FUN_006fd73c(param_1,*(undefined8 *)(param_1[1] + 0xa8));
  do {
    do {
      uVar4 = *(uint *)(param_1 + 7);
      if (uVar4 == 0) {
        return;
      }
      lVar22 = *(long *)(param_1[6] + (ulong)uVar4 * 8 + -8);
      *(uint *)(param_1 + 7) = uVar4 - 1;
      (**(code **)(*param_1 + 0x10))(param_1,lVar22);
      uVar4 = *(ushort *)(lVar22 + 0x38) - 1;
    } while (*(ushort *)(lVar22 + 0x38) == 0);
    lVar20 = (long)(int)uVar4 * 0x28;
    do {
      uVar19 = *(ulong *)(*(long *)(lVar22 + 0x20) + lVar20);
      if (uVar19 != 0) {
        uVar7 = *(uint *)(param_1 + 5);
        puVar21 = (ulong *)param_1[3];
        uVar8 = (uint)uVar19;
        if (uVar7 == 0) {
LAB_006fe44c:
          uVar6 = uVar7 * 2 - 1;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          *(uint *)(param_1 + 5) = uVar6;
          puVar9 = operator_new((ulong)uVar6 << 3);
          param_1[3] = (long)puVar9;
          if (puVar21 == (ulong *)0x0) {
            uVar7 = *(uint *)(param_1 + 5);
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            puVar3 = puVar9 + uVar7;
            if (puVar9 != puVar3) {
              do {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 1;
              } while (puVar3 != puVar9);
              goto LAB_006fe6c0;
            }
            iVar13 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 4) = 0;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            puVar3 = puVar9 + *(uint *)(param_1 + 5);
            for (; puVar10 = puVar21, puVar9 != puVar3; puVar9 = puVar9 + 1) {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
            }
            for (; puVar10 != puVar21 + uVar7; puVar10 = puVar10 + 1) {
              uVar12 = *puVar10;
              if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                lVar14 = param_1[3];
                if ((int)param_1[5] == 0) goto LAB_006fe52c;
                uVar6 = (int)param_1[5] - 1;
                uVar15 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar6);
                puVar11 = (ulong *)(lVar14 + uVar15 * 8);
                uVar17 = *(ulong *)(lVar14 + uVar15 * 8);
                if ((uVar12 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                  iVar13 = 1;
                  puVar18 = (ulong *)0x0;
                  do {
                    if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                      puVar18 = puVar11;
                    }
                    uVar1 = (int)uVar15 + iVar13;
                    iVar13 = iVar13 + 1;
                    uVar15 = (ulong)(uVar1 & uVar6);
                    puVar11 = (ulong *)(lVar14 + uVar15 * 8);
                    uVar17 = *(ulong *)(lVar14 + uVar15 * 8);
                    if (uVar12 == uVar17) goto LAB_006fe4f0;
                  } while (uVar17 != 0xfffffffffffffff8);
                  if (puVar18 != (ulong *)0x0) {
                    puVar11 = puVar18;
                  }
                }
LAB_006fe4f0:
                *puVar11 = uVar12;
                *(int *)(param_1 + 4) = (int)param_1[4] + 1;
              }
            }
            operator_delete(puVar21);
LAB_006fe6c0:
            puVar9 = (undefined8 *)param_1[3];
            uVar7 = *(uint *)(param_1 + 5);
            iVar13 = (int)param_1[4] + 1;
          }
          if (uVar7 == 0) {
LAB_006fe744:
            *(int *)(param_1 + 4) = iVar13;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x6fe754);
            (*pcVar5)();
          }
          uVar12 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
          puVar10 = puVar9 + uVar12;
          uVar15 = puVar9[uVar12];
          if ((uVar19 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar21 = puVar10;
              }
              uVar8 = (int)uVar12 + iVar16;
              iVar16 = iVar16 + 1;
              uVar12 = (ulong)(uVar8 & uVar7 - 1);
              puVar10 = puVar9 + uVar12;
              uVar15 = puVar9[uVar12];
              if (uVar19 == uVar15) goto LAB_006fe570;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar21 != (ulong *)0x0) {
              puVar10 = puVar21;
            }
          }
        }
        else {
          uVar1 = uVar7 - 1;
          uVar6 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar8 >> 9;
          uVar12 = (ulong)(uVar6 & uVar1);
          puVar10 = puVar21 + uVar12;
          uVar15 = puVar21[uVar12];
          if (uVar19 == uVar15) goto LAB_006fe424;
          if (uVar15 != 0xfffffffffffffff8) {
            iVar13 = 1;
            puVar18 = (ulong *)0x0;
            puVar11 = puVar10;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar18 = puVar11;
              }
              uVar2 = (int)uVar12 + iVar13;
              iVar13 = iVar13 + 1;
              uVar12 = (ulong)(uVar2 & uVar1);
              puVar11 = puVar21 + uVar12;
              uVar15 = puVar21[uVar12];
              if (uVar19 == uVar15) goto LAB_006fe424;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar10 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar10 = puVar11;
            }
          }
          iVar13 = (int)param_1[4] + 1;
          if (uVar7 * 3 <= (uint)(iVar13 * 4)) goto LAB_006fe44c;
          if ((uVar7 - *(int *)((long)param_1 + 0x24)) - iVar13 <= uVar7 >> 3) {
            uVar1 = uVar1 | uVar1 >> 1;
            uVar1 = uVar1 | uVar1 >> 2;
            uVar1 = uVar1 | uVar1 >> 4;
            uVar1 = uVar1 | uVar1 >> 8;
            uVar8 = (uVar1 | uVar1 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(param_1 + 5) = uVar8;
            puVar9 = operator_new((ulong)uVar8 << 3);
            param_1[3] = (long)puVar9;
            if (puVar21 == (ulong *)0x0) {
              uVar7 = *(uint *)(param_1 + 5);
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar3 = puVar9 + uVar7;
              if (puVar9 != puVar3) {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 1;
                } while (puVar3 != puVar9);
                goto LAB_006fe75c;
              }
              iVar13 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 4) = 0;
              *(undefined4 *)((long)param_1 + 0x24) = 0;
              puVar3 = puVar9 + *(uint *)(param_1 + 5);
              for (; puVar10 = puVar21, puVar9 != puVar3; puVar9 = puVar9 + 1) {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
              }
              for (; puVar10 != puVar21 + uVar7; puVar10 = puVar10 + 1) {
                uVar12 = *puVar10;
                if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                  lVar14 = param_1[3];
                  if ((int)param_1[5] == 0) {
LAB_006fe52c:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0x6fe538);
                    uRam0000000000000000 = uVar12;
                    (*pcVar5)();
                  }
                  uVar8 = (int)param_1[5] - 1;
                  uVar15 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar8);
                  puVar11 = (ulong *)(lVar14 + uVar15 * 8);
                  uVar17 = *(ulong *)(lVar14 + uVar15 * 8);
                  if ((uVar12 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar13 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar18 = puVar11;
                      }
                      uVar1 = (int)uVar15 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar15 = (ulong)(uVar1 & uVar8);
                      puVar11 = (ulong *)(lVar14 + uVar15 * 8);
                      uVar17 = *(ulong *)(lVar14 + uVar15 * 8);
                      if (uVar12 == uVar17) goto LAB_006fe678;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar18 != (ulong *)0x0) {
                      puVar11 = puVar18;
                    }
                  }
LAB_006fe678:
                  *puVar11 = uVar12;
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                }
              }
              operator_delete(puVar21);
LAB_006fe75c:
              puVar9 = (undefined8 *)param_1[3];
              uVar7 = *(uint *)(param_1 + 5);
              iVar13 = (int)param_1[4] + 1;
            }
            if (uVar7 == 0) goto LAB_006fe744;
            uVar15 = (ulong)(uVar7 - 1 & uVar6);
            puVar10 = puVar9 + uVar15;
            uVar12 = puVar9[uVar15];
            if ((uVar19 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar21 = puVar10;
                }
                uVar8 = (int)uVar15 + iVar16;
                iVar16 = iVar16 + 1;
                uVar15 = (ulong)(uVar8 & uVar7 - 1);
                puVar10 = puVar9 + uVar15;
                uVar12 = puVar9[uVar15];
                if (uVar19 == uVar12) goto LAB_006fe570;
              } while (uVar12 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar10 = puVar21;
              }
            }
          }
        }
LAB_006fe570:
        *(int *)(param_1 + 4) = iVar13;
        if (*puVar10 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar10 = uVar19;
        uVar7 = *(uint *)(param_1 + 7);
        if (*(uint *)((long)param_1 + 0x3c) <= uVar7) {
          FUN_00ffe354(param_1 + 6,param_1 + 8,0,8);
          uVar7 = *(uint *)(param_1 + 7);
        }
        *(ulong *)(param_1[6] + (ulong)uVar7 * 8) = uVar19;
        *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      }
LAB_006fe424:
      lVar20 = lVar20 + -0x28;
    } while (lVar20 != ((long)(int)uVar4 - (ulong)uVar4) * 0x28 + -0x28);
  } while( true );
}

