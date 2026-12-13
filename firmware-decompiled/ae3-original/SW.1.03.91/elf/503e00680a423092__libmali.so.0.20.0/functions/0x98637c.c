// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0098637c
// address: 0x98637c
// body: available
// range: 0x98637c-0x98698b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098637c(undefined8 param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  int iVar18;
  ulong uVar19;
  ulong *puVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  
  lVar23 = 0;
  iVar22 = 0;
  lVar5 = param_2[1];
  if ((int)lVar5 != 0) {
    do {
      lVar25 = 0;
      iVar21 = 0;
      lVar12 = *(long *)(*param_2 + lVar23);
      iVar4 = *(int *)(lVar12 + 0x10);
      if (iVar4 != 0) {
        do {
          uVar14 = *(uint *)(param_3 + 2);
          puVar26 = (ulong *)*param_3;
          uVar24 = *(ulong *)(*(long *)(lVar12 + 8) + lVar25);
          uVar8 = (uint)uVar24;
          if (uVar14 == 0) {
LAB_00986424:
            uVar7 = uVar14 * 2 - 1;
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(param_3 + 2) = uVar7;
            puVar10 = operator_new((ulong)uVar7 << 4);
            *param_3 = (long)puVar10;
            if (puVar26 == (ulong *)0x0) {
              uVar14 = *(uint *)(param_3 + 2);
              *(undefined4 *)(param_3 + 1) = 0;
              *(undefined4 *)((long)param_3 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)uVar14 * 2;
              if (puVar10 == puVar3) {
                iVar13 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar3 != puVar10);
                puVar10 = (undefined8 *)*param_3;
                uVar14 = *(uint *)(param_3 + 2);
                iVar13 = (int)param_3[1] + 1;
              }
            }
            else {
              *(undefined4 *)(param_3 + 1) = 0;
              *(undefined4 *)((long)param_3 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)*(uint *)(param_3 + 2) * 2;
              for (; puVar17 = puVar26, puVar10 != puVar3; puVar10 = puVar10 + 2) {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
              }
              for (; puVar17 != puVar26 + (ulong)uVar14 * 2; puVar17 = puVar17 + 2) {
                uVar11 = *puVar17;
                if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                  lVar15 = *param_3;
                  if ((int)param_3[2] == 0) goto LAB_00986520;
                  uVar7 = (int)param_3[2] - 1;
                  uVar16 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
                  puVar9 = (ulong *)(lVar15 + uVar16 * 0x10);
                  uVar19 = *(ulong *)(lVar15 + uVar16 * 0x10);
                  if ((uVar11 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar13 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar20 = puVar9;
                      }
                      uVar1 = (int)uVar16 + iVar13;
                      iVar13 = iVar13 + 1;
                      uVar16 = (ulong)(uVar1 & uVar7);
                      puVar9 = (ulong *)(lVar15 + uVar16 * 0x10);
                      uVar19 = *(ulong *)(lVar15 + uVar16 * 0x10);
                      if (uVar11 == uVar19) goto LAB_009864dc;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar9 = puVar20;
                    }
                  }
LAB_009864dc:
                  *puVar9 = uVar11;
                  puVar9[1] = puVar17[1];
                  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                }
              }
              operator_delete(puVar26);
              puVar10 = (undefined8 *)*param_3;
              uVar14 = *(uint *)(param_3 + 2);
              iVar13 = (int)param_3[1] + 1;
            }
            if (uVar14 == 0) {
LAB_0098675c:
              *(int *)(param_3 + 1) = iVar13;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x98676c);
              (*pcVar6)();
            }
            uVar11 = (ulong)(uVar14 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
            puVar17 = puVar10 + uVar11 * 2;
            uVar16 = puVar10[uVar11 * 2];
            if ((uVar24 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar18 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar26 = puVar17;
                }
                uVar8 = (int)uVar11 + iVar18;
                iVar18 = iVar18 + 1;
                uVar11 = (ulong)(uVar8 & uVar14 - 1);
                puVar17 = puVar10 + uVar11 * 2;
                uVar16 = puVar10[uVar11 * 2];
                if (uVar24 == uVar16) goto LAB_00986594;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar26 != (ulong *)0x0) {
                puVar17 = puVar26;
              }
            }
LAB_00986594:
            *(int *)(param_3 + 1) = iVar13;
            if (*puVar17 != 0xfffffffffffffff8) {
              *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
            }
            *puVar17 = uVar24;
            *(undefined4 *)(puVar17 + 1) = 0;
            *(undefined4 *)((long)puVar17 + 0xc) = 0;
            puVar9 = puVar17;
          }
          else {
            uVar1 = uVar14 - 1;
            uVar7 = (uint)(uVar24 >> 4) & 0xfffffff ^ uVar8 >> 9;
            uVar16 = (ulong)(uVar7 & uVar1);
            puVar17 = puVar26 + uVar16 * 2;
            uVar11 = puVar26[uVar16 * 2];
            puVar9 = puVar17;
            if (uVar24 != uVar11) {
              if (uVar11 != 0xfffffffffffffff8) {
                iVar13 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar17 = puVar9;
                  }
                  uVar2 = (int)uVar16 + iVar13;
                  iVar13 = iVar13 + 1;
                  uVar16 = (ulong)(uVar2 & uVar1);
                  puVar9 = puVar26 + uVar16 * 2;
                  uVar11 = puVar26[uVar16 * 2];
                  if (uVar24 == uVar11) goto LAB_009863f8;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar17 == (ulong *)0x0) {
                  puVar17 = puVar9;
                }
              }
              iVar13 = (int)param_3[1] + 1;
              if (uVar14 * 3 <= (uint)(iVar13 * 4)) goto LAB_00986424;
              if ((uVar14 - *(int *)((long)param_3 + 0xc)) - iVar13 <= uVar14 >> 3) {
                uVar1 = uVar1 | uVar1 >> 1;
                uVar1 = uVar1 | uVar1 >> 2;
                uVar1 = uVar1 | uVar1 >> 4;
                uVar1 = uVar1 | uVar1 >> 8;
                uVar8 = (uVar1 | uVar1 >> 0x10) + 1;
                if (uVar8 < 0x40) {
                  uVar8 = 0x40;
                }
                *(uint *)(param_3 + 2) = uVar8;
                puVar10 = operator_new((ulong)uVar8 << 4);
                *param_3 = (long)puVar10;
                if (puVar26 == (ulong *)0x0) {
                  uVar14 = *(uint *)(param_3 + 2);
                  *(undefined4 *)(param_3 + 1) = 0;
                  *(undefined4 *)((long)param_3 + 0xc) = 0;
                  puVar3 = puVar10 + (ulong)uVar14 * 2;
                  if (puVar10 == puVar3) {
                    iVar13 = 1;
                  }
                  else {
                    do {
                      if (puVar10 != (undefined8 *)0x0) {
                        *puVar10 = 0xfffffffffffffff8;
                      }
                      puVar10 = puVar10 + 2;
                    } while (puVar3 != puVar10);
                    puVar10 = (undefined8 *)*param_3;
                    uVar14 = *(uint *)(param_3 + 2);
                    iVar13 = (int)param_3[1] + 1;
                  }
                }
                else {
                  *(undefined4 *)(param_3 + 1) = 0;
                  *(undefined4 *)((long)param_3 + 0xc) = 0;
                  puVar3 = puVar10 + (ulong)*(uint *)(param_3 + 2) * 2;
                  for (; puVar17 = puVar26, puVar10 != puVar3; puVar10 = puVar10 + 2) {
                    if (puVar10 != (undefined8 *)0x0) {
                      *puVar10 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar17 != puVar26 + (ulong)uVar14 * 2; puVar17 = puVar17 + 2) {
                    uVar11 = *puVar17;
                    if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                      lVar15 = *param_3;
                      if ((int)param_3[2] == 0) {
LAB_00986520:
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1000,0x98652c);
                        uRam0000000000000000 = uVar11;
                        (*pcVar6)();
                      }
                      uVar8 = (int)param_3[2] - 1;
                      uVar16 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8
                                      );
                      puVar9 = (ulong *)(lVar15 + uVar16 * 0x10);
                      uVar19 = *(ulong *)(lVar15 + uVar16 * 0x10);
                      if ((uVar11 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                        iVar13 = 1;
                        puVar20 = (ulong *)0x0;
                        do {
                          if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                            puVar20 = puVar9;
                          }
                          uVar1 = (int)uVar16 + iVar13;
                          iVar13 = iVar13 + 1;
                          uVar16 = (ulong)(uVar1 & uVar8);
                          puVar9 = (ulong *)(lVar15 + uVar16 * 0x10);
                          uVar19 = *(ulong *)(lVar15 + uVar16 * 0x10);
                          if (uVar11 == uVar19) goto LAB_00986674;
                        } while (uVar19 != 0xfffffffffffffff8);
                        if (puVar20 != (ulong *)0x0) {
                          puVar9 = puVar20;
                        }
                      }
LAB_00986674:
                      *puVar9 = uVar11;
                      puVar9[1] = puVar17[1];
                      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                    }
                  }
                  operator_delete(puVar26);
                  puVar10 = (undefined8 *)*param_3;
                  uVar14 = *(uint *)(param_3 + 2);
                  iVar13 = (int)param_3[1] + 1;
                }
                if (uVar14 == 0) goto LAB_0098675c;
                uVar16 = (ulong)(uVar14 - 1 & uVar7);
                puVar17 = puVar10 + uVar16 * 2;
                uVar11 = puVar10[uVar16 * 2];
                if ((uVar24 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar26 = (ulong *)0x0;
                  do {
                    if ((puVar26 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                      puVar26 = puVar17;
                    }
                    uVar8 = (int)uVar16 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar16 = (ulong)(uVar8 & uVar14 - 1);
                    puVar17 = puVar10 + uVar16 * 2;
                    uVar11 = puVar10[uVar16 * 2];
                    if (uVar24 == uVar11) goto LAB_00986594;
                  } while (uVar11 != 0xfffffffffffffff8);
                  if (puVar26 != (ulong *)0x0) {
                    puVar17 = puVar26;
                  }
                }
              }
              goto LAB_00986594;
            }
          }
LAB_009863f8:
          *(int *)((long)puVar9 + 0xc) = iVar21;
          iVar21 = iVar21 + 1;
          *(int *)(puVar9 + 1) = iVar22;
          lVar25 = lVar25 + 8;
        } while (iVar21 != iVar4);
      }
      iVar22 = iVar22 + 1;
      lVar23 = lVar23 + 8;
    } while (iVar22 != (int)lVar5);
  }
  return;
}

