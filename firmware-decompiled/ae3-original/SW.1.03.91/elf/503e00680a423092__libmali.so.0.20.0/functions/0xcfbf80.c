// 功能：功能未能确认；可见将 0 写入 plVar24 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cfbf80
// address: 0xcfbf80
// body: available
// range: 0xcfbf80-0xcfd393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfbf80(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  undefined8 uVar21;
  ulong *puVar22;
  ulong uVar23;
  long *plVar24;
  ulong *puVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  long *plVar31;
  ulong *puVar32;
  undefined1 auVar33 [16];
  ulong local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar31 = (long *)*param_2;
  plVar2 = plVar31 + *(uint *)(param_2 + 1);
  if (plVar31 == plVar2) {
    return;
  }
LAB_00cfbfc0:
  plVar27 = (long *)((long *)*plVar31)[2];
  if (plVar27 == (long *)*plVar31) {
    auVar33 = FUN_00e7d928(*plVar27);
    lVar28 = auVar33._0_8_;
    while (lVar28 != auVar33._8_8_) {
      cVar5 = FUN_00cfb5c4(param_1,lVar28);
      if (cVar5 != '\0') {
        plVar30 = (long *)*param_2;
        plVar13 = plVar30 + *(uint *)(param_2 + 1);
        if (plVar30 != plVar13) goto LAB_00cfc3d4;
        break;
      }
      plVar13 = (long *)*param_2;
      plVar30 = plVar13 + *(uint *)(param_2 + 1);
      for (; plVar13 != plVar30; plVar13 = plVar13 + 1) {
        *(undefined8 *)(*plVar13 + 0x38) = 0;
      }
      if (lVar28 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfc350);
        (*pcVar4)();
      }
      lVar29 = *(long *)(lVar28 + 0x20);
      if (lVar29 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfc358);
        (*pcVar4)();
      }
      lVar28 = 0;
      if (*(char *)(lVar29 + -8) == 'N') {
        lVar28 = lVar29 + -0x18;
      }
    }
    if (plVar27[1] != 0) goto LAB_00cfbfd0;
    goto LAB_00cfc2a8;
  }
  goto LAB_00cfbfd0;
LAB_00cfc3d4:
  do {
    uVar23 = *(ulong *)(*plVar30 + 0x38);
    if (uVar23 != 0) {
      plVar24 = (long *)param_1[1];
      uVar11 = *(ulong *)(uVar23 + 0x28);
      uVar8 = *(uint *)(plVar24 + 2);
      puVar25 = (ulong *)*plVar24;
      if (uVar8 == 0) {
LAB_00cfca10:
        uVar6 = uVar8 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(plVar24 + 2) = uVar6;
        puVar10 = operator_new((ulong)uVar6 << 4);
        *(undefined4 *)(plVar24 + 1) = 0;
        *plVar24 = (long)puVar10;
        *(undefined4 *)((long)plVar24 + 0xc) = 0;
        uVar7 = *(uint *)(plVar24 + 2);
        if (puVar25 == (ulong *)0x0) {
          puVar3 = puVar10 + (ulong)uVar7 * 2;
          if (puVar10 == puVar3) {
            iVar14 = 1;
          }
          else {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar3 != puVar10);
            puVar10 = (undefined8 *)*plVar24;
            uVar7 = *(uint *)(plVar24 + 2);
            iVar14 = (int)plVar24[1] + 1;
          }
        }
        else {
          puVar3 = puVar10 + (ulong)uVar7 * 2;
          while( true ) {
            puVar32 = puVar25;
            uVar21 = uRam0000000000000000;
            if (puVar10 == puVar3) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar32 != puVar25 + (ulong)uVar8 * 2; puVar32 = puVar32 + 2) {
            uRam0000000000000000 = *puVar32;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar28 = *plVar24;
              if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfcb20);
                (*pcVar4)();
              }
              uVar6 = (int)plVar24[2] - 1;
              uVar15 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar6);
              puVar22 = (ulong *)(lVar28 + uVar15 * 0x10);
              uVar19 = *(ulong *)(lVar28 + uVar15 * 0x10);
              if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                iVar14 = 1;
                puVar20 = (ulong *)0x0;
                do {
                  if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar20 = puVar22;
                  }
                  uVar7 = (int)uVar15 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar15 = (ulong)(uVar7 & uVar6);
                  puVar22 = (ulong *)(lVar28 + uVar15 * 0x10);
                  uVar19 = *(ulong *)(lVar28 + uVar15 * 0x10);
                  if (uRam0000000000000000 == uVar19) goto LAB_00cfcad0;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar20 != (ulong *)0x0) {
                  puVar22 = puVar20;
                }
              }
LAB_00cfcad0:
              *puVar22 = uRam0000000000000000;
              uRam0000000000000000 = uVar21;
              puVar22[1] = puVar32[1];
              *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
              uVar21 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar21;
            uVar21 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar21;
          operator_delete(puVar25);
          puVar10 = (undefined8 *)*plVar24;
          uVar7 = *(uint *)(plVar24 + 2);
          iVar14 = (int)plVar24[1] + 1;
        }
        if (uVar7 == 0) {
LAB_00cfce70:
          *(int *)(plVar24 + 1) = iVar14;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfce80);
          (*pcVar4)();
        }
        uVar6 = (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9;
        uVar15 = (ulong)(uVar7 - 1 & uVar6);
        puVar32 = puVar10 + uVar15 * 2;
        uVar19 = puVar10[uVar15 * 2];
        if ((uVar11 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
          iVar16 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar25 = puVar32;
            }
            uVar8 = (int)uVar15 + iVar16;
            iVar16 = iVar16 + 1;
            uVar15 = (ulong)(uVar8 & uVar7 - 1);
            puVar32 = puVar10 + uVar15 * 2;
            uVar19 = puVar10[uVar15 * 2];
            if (uVar11 == uVar19) goto LAB_00cfc8cc;
          } while (uVar19 != 0xfffffffffffffff8);
LAB_00cfcfa4:
          if (puVar25 != (ulong *)0x0) {
            puVar32 = puVar25;
          }
        }
LAB_00cfc8cc:
        *(int *)(plVar24 + 1) = iVar14;
        if (*puVar32 != 0xfffffffffffffff8) {
          *(int *)((long)plVar24 + 0xc) = *(int *)((long)plVar24 + 0xc) + -1;
        }
        puVar32[1] = 0;
        *puVar32 = uVar11;
        puVar32[1] = uVar23;
        uVar15 = (ulong)*(uint *)(param_1 + 5);
        puVar25 = (ulong *)param_1[3];
        if (*(uint *)(param_1 + 5) == 0) goto LAB_00cfc900;
LAB_00cfc428:
        uVar7 = (uint)uVar15;
        uVar8 = uVar7 - 1;
        uVar17 = (ulong)(uVar6 & uVar8);
        puVar32 = puVar25 + uVar17 * 2;
        uVar19 = puVar25[uVar17 * 2];
        if (uVar11 != uVar19) {
          if (uVar19 != 0xfffffffffffffff8) {
            iVar14 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar22 = puVar32;
              }
              uVar1 = (int)uVar17 + iVar14;
              iVar14 = iVar14 + 1;
              uVar17 = (ulong)(uVar1 & uVar8);
              puVar32 = puVar25 + uVar17 * 2;
              uVar19 = puVar25[uVar17 * 2];
              if (uVar11 == uVar19) goto LAB_00cfc444;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar32 = puVar22;
            }
          }
          iVar14 = (int)param_1[4] + 1;
          if (uVar7 * 3 <= (uint)(iVar14 * 4)) goto LAB_00cfc900;
          if ((uVar7 - *(int *)((long)param_1 + 0x24)) - iVar14 <= uVar7 >> 3) {
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(param_1 + 5) = uVar8;
            puVar10 = operator_new((ulong)uVar8 << 4);
            *(undefined4 *)(param_1 + 4) = 0;
            param_1[3] = (long)puVar10;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            uVar8 = *(uint *)(param_1 + 5);
            if (puVar25 == (ulong *)0x0) {
              puVar3 = puVar10 + (ulong)uVar8 * 2;
              if (puVar10 == puVar3) {
                iVar14 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar3 != puVar10);
                puVar10 = (undefined8 *)param_1[3];
                uVar8 = *(uint *)(param_1 + 5);
                iVar14 = (int)param_1[4] + 1;
              }
            }
            else {
              puVar3 = puVar10 + (ulong)uVar8 * 2;
              while( true ) {
                puVar32 = puVar25;
                uVar21 = uRam0000000000000000;
                if (puVar10 == puVar3) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar32 != puVar25 + uVar15 * 2; puVar32 = puVar32 + 2) {
                uRam0000000000000000 = *puVar32;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar28 = param_1[3];
                  if ((int)param_1[5] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfcd40);
                    (*pcVar4)();
                  }
                  uVar8 = (int)param_1[5] - 1;
                  uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar8);
                  puVar22 = (ulong *)(lVar28 + uVar19 * 0x10);
                  uVar17 = *(ulong *)(lVar28 + uVar19 * 0x10);
                  if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar14 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar20 = puVar22;
                      }
                      uVar7 = (int)uVar19 + iVar14;
                      iVar14 = iVar14 + 1;
                      uVar19 = (ulong)(uVar7 & uVar8);
                      puVar22 = (ulong *)(lVar28 + uVar19 * 0x10);
                      uVar17 = *(ulong *)(lVar28 + uVar19 * 0x10);
                      if (uRam0000000000000000 == uVar17) goto LAB_00cfccf0;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar22 = puVar20;
                    }
                  }
LAB_00cfccf0:
                  *puVar22 = uRam0000000000000000;
                  uRam0000000000000000 = uVar21;
                  puVar22[1] = puVar32[1];
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  uVar21 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar21;
                uVar21 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar21;
              operator_delete(puVar25);
              puVar10 = (undefined8 *)param_1[3];
              uVar8 = *(uint *)(param_1 + 5);
              iVar14 = (int)param_1[4] + 1;
            }
            if (uVar8 == 0) goto LAB_00cfcdd0;
            uVar15 = (ulong)(uVar8 - 1 & uVar6);
            puVar32 = puVar10 + uVar15 * 2;
            uVar19 = puVar10[uVar15 * 2];
            if ((uVar11 == uVar19) || (uVar19 == 0xfffffffffffffff8)) goto LAB_00cfc690;
            iVar16 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar25 = puVar32;
              }
              uVar6 = (int)uVar15 + iVar16;
              iVar16 = iVar16 + 1;
              uVar15 = (ulong)(uVar6 & uVar8 - 1);
              puVar32 = puVar10 + uVar15 * 2;
              uVar19 = puVar10[uVar15 * 2];
              if (uVar11 == uVar19) goto LAB_00cfc690;
            } while (uVar19 != 0xfffffffffffffff8);
            goto LAB_00cfcf0c;
          }
          goto LAB_00cfc690;
        }
LAB_00cfc444:
        uVar11 = puVar32[1];
      }
      else {
        uVar7 = uVar8 - 1;
        uVar6 = (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9;
        uVar19 = (ulong)(uVar6 & uVar7);
        puVar32 = puVar25 + uVar19 * 2;
        uVar15 = puVar25[uVar19 * 2];
        if (uVar11 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar14 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar22 = puVar32;
              }
              uVar1 = (int)uVar19 + iVar14;
              iVar14 = iVar14 + 1;
              uVar19 = (ulong)(uVar1 & uVar7);
              puVar32 = puVar25 + uVar19 * 2;
              uVar15 = puVar25[uVar19 * 2];
              if (uVar11 == uVar15) goto LAB_00cfc418;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar32 = puVar22;
            }
          }
          iVar14 = (int)plVar24[1] + 1;
          if (uVar8 * 3 <= (uint)(iVar14 * 4)) goto LAB_00cfca10;
          if ((uVar8 - *(int *)((long)plVar24 + 0xc)) - iVar14 <= uVar8 >> 3) {
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(plVar24 + 2) = uVar7;
            puVar10 = operator_new((ulong)uVar7 << 4);
            *plVar24 = (long)puVar10;
            if (puVar25 == (ulong *)0x0) {
              uVar8 = *(uint *)(plVar24 + 2);
              *(undefined4 *)(plVar24 + 1) = 0;
              *(undefined4 *)((long)plVar24 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)uVar8 * 2;
              if (puVar10 == puVar3) {
                iVar14 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar3 != puVar10);
                puVar10 = (undefined8 *)*plVar24;
                uVar8 = *(uint *)(plVar24 + 2);
                iVar14 = (int)plVar24[1] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar24 + 1) = 0;
              *(undefined4 *)((long)plVar24 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)*(uint *)(plVar24 + 2) * 2;
              while( true ) {
                puVar32 = puVar25;
                uVar21 = uRam0000000000000000;
                if (puVar10 == puVar3) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar32 != puVar25 + (ulong)uVar8 * 2; puVar32 = puVar32 + 2) {
                uRam0000000000000000 = *puVar32;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar28 = *plVar24;
                  if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfcc34);
                    (*pcVar4)();
                  }
                  uVar7 = (int)plVar24[2] - 1;
                  uVar15 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar7);
                  puVar22 = (ulong *)(lVar28 + uVar15 * 0x10);
                  uVar19 = *(ulong *)(lVar28 + uVar15 * 0x10);
                  if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar14 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar20 = puVar22;
                      }
                      uVar1 = (int)uVar15 + iVar14;
                      iVar14 = iVar14 + 1;
                      uVar15 = (ulong)(uVar1 & uVar7);
                      puVar22 = (ulong *)(lVar28 + uVar15 * 0x10);
                      uVar19 = *(ulong *)(lVar28 + uVar15 * 0x10);
                      if (uRam0000000000000000 == uVar19) goto LAB_00cfcbe4;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar22 = puVar20;
                    }
                  }
LAB_00cfcbe4:
                  *puVar22 = uRam0000000000000000;
                  uRam0000000000000000 = uVar21;
                  puVar22[1] = puVar32[1];
                  *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
                  uVar21 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar21;
                uVar21 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar21;
              operator_delete(puVar25);
              puVar10 = (undefined8 *)*plVar24;
              uVar8 = *(uint *)(plVar24 + 2);
              iVar14 = (int)plVar24[1] + 1;
            }
            if (uVar8 == 0) goto LAB_00cfce70;
            uVar19 = (ulong)(uVar8 - 1 & uVar6);
            puVar32 = puVar10 + uVar19 * 2;
            uVar15 = puVar10[uVar19 * 2];
            if ((uVar11 == uVar15) || (uVar15 == 0xfffffffffffffff8)) goto LAB_00cfc8cc;
            iVar16 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar25 = puVar32;
              }
              uVar7 = (int)uVar19 + iVar16;
              iVar16 = iVar16 + 1;
              uVar19 = (ulong)(uVar7 & uVar8 - 1);
              puVar32 = puVar10 + uVar19 * 2;
              uVar15 = puVar10[uVar19 * 2];
              if (uVar11 == uVar15) goto LAB_00cfc8cc;
            } while (uVar15 != 0xfffffffffffffff8);
            goto LAB_00cfcfa4;
          }
          goto LAB_00cfc8cc;
        }
LAB_00cfc418:
        puVar32[1] = uVar23;
        uVar15 = (ulong)*(uint *)(param_1 + 5);
        puVar25 = (ulong *)param_1[3];
        if (*(uint *)(param_1 + 5) != 0) goto LAB_00cfc428;
LAB_00cfc900:
        uVar8 = (int)uVar15 * 2 - 1;
        uVar8 = uVar8 | uVar8 >> 1;
        uVar8 = uVar8 | uVar8 >> 2;
        uVar8 = uVar8 | uVar8 >> 4;
        uVar8 = uVar8 | uVar8 >> 8;
        uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
        if (uVar8 < 0x40) {
          uVar8 = 0x40;
        }
        *(uint *)(param_1 + 5) = uVar8;
        puVar10 = operator_new((ulong)uVar8 << 4);
        *(undefined4 *)(param_1 + 4) = 0;
        param_1[3] = (long)puVar10;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        uVar8 = *(uint *)(param_1 + 5);
        if (puVar25 == (ulong *)0x0) {
          puVar3 = puVar10 + (ulong)uVar8 * 2;
          if (puVar10 == puVar3) {
            iVar14 = 1;
          }
          else {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar3 != puVar10);
            puVar10 = (undefined8 *)param_1[3];
            uVar8 = *(uint *)(param_1 + 5);
            iVar14 = (int)param_1[4] + 1;
          }
        }
        else {
          puVar3 = puVar10 + (ulong)uVar8 * 2;
          while( true ) {
            puVar32 = puVar25;
            uVar21 = uRam0000000000000000;
            if (puVar10 == puVar3) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar32 != puVar25 + uVar15 * 2; puVar32 = puVar32 + 2) {
            uRam0000000000000000 = *puVar32;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar28 = param_1[3];
              if ((int)param_1[5] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfca10);
                (*pcVar4)();
              }
              uVar8 = (int)param_1[5] - 1;
              uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar8);
              puVar22 = (ulong *)(lVar28 + uVar19 * 0x10);
              uVar17 = *(ulong *)(lVar28 + uVar19 * 0x10);
              if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar14 = 1;
                puVar20 = (ulong *)0x0;
                do {
                  if ((puVar20 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar20 = puVar22;
                  }
                  uVar7 = (int)uVar19 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar19 = (ulong)(uVar7 & uVar8);
                  puVar22 = (ulong *)(lVar28 + uVar19 * 0x10);
                  uVar17 = *(ulong *)(lVar28 + uVar19 * 0x10);
                  if (uRam0000000000000000 == uVar17) goto LAB_00cfc9c0;
                } while (uVar17 != 0xfffffffffffffff8);
                if (puVar20 != (ulong *)0x0) {
                  puVar22 = puVar20;
                }
              }
LAB_00cfc9c0:
              *puVar22 = uRam0000000000000000;
              uRam0000000000000000 = uVar21;
              puVar22[1] = puVar32[1];
              *(int *)(param_1 + 4) = (int)param_1[4] + 1;
              uVar21 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar21;
            uVar21 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar21;
          operator_delete(puVar25);
          puVar10 = (undefined8 *)param_1[3];
          uVar8 = *(uint *)(param_1 + 5);
          iVar14 = (int)param_1[4] + 1;
        }
        if (uVar8 == 0) {
LAB_00cfcdd0:
          *(int *)(param_1 + 4) = iVar14;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfcde0);
          (*pcVar4)();
        }
        uVar15 = (ulong)(uVar8 - 1 & uVar6);
        puVar32 = puVar10 + uVar15 * 2;
        uVar19 = puVar10[uVar15 * 2];
        if ((uVar11 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
          iVar16 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar25 = puVar32;
            }
            uVar6 = (int)uVar15 + iVar16;
            iVar16 = iVar16 + 1;
            uVar15 = (ulong)(uVar6 & uVar8 - 1);
            puVar32 = puVar10 + uVar15 * 2;
            uVar19 = puVar10[uVar15 * 2];
            if (uVar11 == uVar19) goto LAB_00cfc690;
          } while (uVar19 != 0xfffffffffffffff8);
LAB_00cfcf0c:
          if (puVar25 != (ulong *)0x0) {
            puVar32 = puVar25;
          }
        }
LAB_00cfc690:
        *(int *)(param_1 + 4) = iVar14;
        if (*puVar32 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar32 = uVar11;
        uVar11 = 0;
        puVar32[1] = 0;
      }
      *(ulong *)(uVar11 + 8) = uVar23;
    }
    plVar30 = plVar30 + 1;
  } while (plVar13 != plVar30);
  if (plVar27[1] == 0) {
LAB_00cfc2a8:
    lVar28 = plVar27[5];
    local_18[0] = *param_1 + 0x10;
    uVar21 = *(undefined8 *)(*param_1 + 8);
    local_7 = 1;
    local_8 = 4;
    if (*(long *)(*plVar27 + 0x30) == 0) {
      lVar29 = 0;
    }
    else {
      lVar29 = *(long *)(*plVar27 + 0x30) + -0x18;
    }
    lVar26 = FUN_00f0bd04(0x40);
    FUN_00ecda34(lVar26,uVar21,0x36,0,0,lVar29);
    *(int *)(lVar26 + 0x38) = (int)lVar28;
    FUN_00f115ec(lVar26,local_18,1);
    FUN_00f0b9ec(lVar26,*(undefined4 *)(lVar26 + 0x38),1);
    plVar27[1] = lVar26;
    lVar28 = FUN_00cfa814(param_1[1],plVar27);
    *(long *)(lVar28 + 8) = lVar26;
  }
LAB_00cfbfd0:
  plVar31 = plVar31 + 1;
  if (plVar31 == plVar2) goto code_r0x00cfbfdc;
  goto LAB_00cfbfc0;
code_r0x00cfbfdc:
  lVar29 = *param_2;
  lVar28 = lVar29 + (ulong)*(uint *)(param_2 + 1) * 8;
joined_r0x00cfbfec:
  if (lVar29 == lVar28) {
    return;
  }
  do {
    puVar25 = *(ulong **)(lVar28 + -8);
    puVar32 = (ulong *)puVar25[2];
    if (puVar32 == puVar25) {
      uVar23 = puVar32[1];
      if ((*(char *)(uVar23 + 0x10) == 'N') && ((*(uint *)(uVar23 + 0x14) & 0xfffffff) == 0)) {
        local_18[0] = uVar23;
        if ((int)puVar32[5] != 0) {
          uVar8 = 0;
          uVar6 = 0;
          do {
            puVar10 = *(undefined8 **)(puVar32[6] + (ulong)uVar6 * 8);
            uVar21 = *puVar10;
            lVar26 = *(long *)(puVar10[2] + 8);
            if (uVar8 == *(uint *)(uVar23 + 0x38)) {
              FUN_00ed10c4(uVar23);
              uVar8 = *(uint *)(uVar23 + 0x14) & 0xfffffff;
            }
            uVar8 = uVar8 + 1 & 0xfffffff;
            *(uint *)(uVar23 + 0x14) = *(uint *)(uVar23 + 0x14) & 0xf0000000 | uVar8;
            if ((*(byte *)(uVar23 + 0x17) >> 6 & 1) == 0) {
              lVar12 = uVar23 + (ulong)uVar8 * -0x18;
            }
            else {
              lVar12 = *(long *)(uVar23 - 8);
            }
            lVar9 = (ulong)(uVar8 - 1) * 0x18;
            plVar31 = (long *)(lVar12 + lVar9);
            if (*(long *)(lVar12 + lVar9) != 0) {
              uVar11 = plVar31[2];
              *(long *)(uVar11 & 0xfffffffffffffffc) = plVar31[1];
              lVar12 = plVar31[1];
              if (lVar12 != 0) {
                *(ulong *)(lVar12 + 0x10) =
                     *(ulong *)(lVar12 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
              }
            }
            *plVar31 = lVar26;
            if (lVar26 != 0) {
              lVar12 = *(long *)(lVar26 + 8);
              plVar31[1] = lVar12;
              if (lVar12 != 0) {
                *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | (ulong)(plVar31 + 1);
              }
              plVar31[2] = lVar26 + 8U | plVar31[2] & 3U;
              *(long **)(lVar26 + 8) = plVar31;
            }
            uVar11 = (ulong)*(uint *)(uVar23 + 0x14) & 0xfffffff;
            uVar8 = (int)uVar11 - 1;
            if ((*(byte *)(uVar23 + 0x17) >> 6 & 1) == 0) {
              *(undefined8 *)
               (uVar23 + uVar11 * -0x18 +
               (ulong)*(uint *)(uVar23 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) = uVar21;
              if ((int)puVar32[5] == uVar6 + 1) break;
            }
            else {
              *(undefined8 *)
               (*(long *)(uVar23 - 8) +
               (ulong)*(uint *)(uVar23 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) = uVar21;
              if ((int)puVar32[5] == uVar6 + 1) break;
            }
            uVar6 = uVar6 + 1;
            uVar8 = *(uint *)(uVar23 + 0x14) & 0xfffffff;
          } while( true );
        }
        plVar31 = (long *)param_1[2];
        if (plVar31 != (long *)0x0) break;
      }
    }
    else {
      plVar31 = (long *)param_1[1];
      uVar8 = *(uint *)(plVar31 + 2);
      puVar22 = (ulong *)*plVar31;
      if (uVar8 == 0) {
LAB_00cfc464:
        uVar6 = uVar8 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(plVar31 + 2) = uVar6;
        puVar10 = operator_new((ulong)uVar6 << 4);
        *(undefined4 *)(plVar31 + 1) = 0;
        *plVar31 = (long)puVar10;
        *(undefined4 *)((long)plVar31 + 0xc) = 0;
        uVar6 = *(uint *)(plVar31 + 2);
        if (puVar22 == (ulong *)0x0) {
          puVar3 = puVar10 + (ulong)uVar6 * 2;
          if (puVar10 == puVar3) {
            iVar14 = 1;
          }
          else {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 2;
            } while (puVar3 != puVar10);
            puVar10 = (undefined8 *)*plVar31;
            uVar6 = *(uint *)(plVar31 + 2);
            iVar14 = (int)plVar31[1] + 1;
          }
        }
        else {
          puVar3 = puVar10 + (ulong)uVar6 * 2;
          while( true ) {
            puVar32 = puVar22;
            uVar21 = uRam0000000000000000;
            if (puVar10 == puVar3) break;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          }
          for (; puVar32 != puVar22 + (ulong)uVar8 * 2; puVar32 = puVar32 + 2) {
            uRam0000000000000000 = *puVar32;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar26 = *plVar31;
              if ((int)plVar31[2] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfc560);
                (*pcVar4)();
              }
              uVar6 = (int)plVar31[2] - 1;
              uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar6);
              puVar20 = (ulong *)(lVar26 + uVar23 * 0x10);
              uVar11 = *(ulong *)(lVar26 + uVar23 * 0x10);
              if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                iVar14 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar18 = puVar20;
                  }
                  uVar7 = (int)uVar23 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar23 = (ulong)(uVar7 & uVar6);
                  puVar20 = (ulong *)(lVar26 + uVar23 * 0x10);
                  uVar11 = *(ulong *)(lVar26 + uVar23 * 0x10);
                  if (uRam0000000000000000 == uVar11) goto LAB_00cfc510;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar18 != (ulong *)0x0) {
                  puVar20 = puVar18;
                }
              }
LAB_00cfc510:
              *puVar20 = uRam0000000000000000;
              uRam0000000000000000 = uVar21;
              puVar20[1] = puVar32[1];
              *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
              uVar21 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar21;
            uVar21 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar21;
          operator_delete(puVar22);
          puVar10 = (undefined8 *)*plVar31;
          uVar6 = *(uint *)(plVar31 + 2);
          iVar14 = (int)plVar31[1] + 1;
        }
        if (uVar6 == 0) {
LAB_00cfc830:
          *(int *)(plVar31 + 1) = iVar14;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfc840);
          (*pcVar4)();
        }
        uVar15 = *puVar25;
        uVar23 = (ulong)(uVar6 - 1 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
        puVar20 = puVar10 + uVar23 * 2;
        uVar11 = puVar10[uVar23 * 2];
        if ((uVar15 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar16 = 1;
          puVar32 = (ulong *)0x0;
          do {
            if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar32 = puVar20;
            }
            uVar8 = (int)uVar23 + iVar16;
            iVar16 = iVar16 + 1;
            uVar23 = (ulong)(uVar8 & uVar6 - 1);
            puVar20 = puVar10 + uVar23 * 2;
            uVar11 = puVar10[uVar23 * 2];
            if (uVar15 == uVar11) goto LAB_00cfc390;
          } while (uVar11 != 0xfffffffffffffff8);
          if (puVar32 != (ulong *)0x0) {
            puVar20 = puVar32;
          }
        }
LAB_00cfc390:
        *(int *)(plVar31 + 1) = iVar14;
        if (*puVar20 != 0xfffffffffffffff8) {
          *(int *)((long)plVar31 + 0xc) = *(int *)((long)plVar31 + 0xc) + -1;
        }
        *puVar20 = *puVar25;
        puVar20[1] = 0;
        puVar32 = (ulong *)puVar25[2];
      }
      else {
        uVar11 = *puVar25;
        uVar6 = uVar8 - 1;
        uVar23 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar6);
        puVar20 = puVar22 + uVar23 * 2;
        uVar15 = puVar22[uVar23 * 2];
        if (uVar11 != uVar15) {
          if (uVar15 != 0xfffffffffffffff8) {
            iVar14 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar18 = puVar20;
              }
              uVar7 = (int)uVar23 + iVar14;
              iVar14 = iVar14 + 1;
              uVar23 = (ulong)(uVar7 & uVar6);
              puVar20 = puVar22 + uVar23 * 2;
              uVar15 = puVar22[uVar23 * 2];
              if (uVar11 == uVar15) goto LAB_00cfc030;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar20 = puVar18;
            }
          }
          iVar14 = (int)plVar31[1] + 1;
          if (uVar8 * 3 <= (uint)(iVar14 * 4)) goto LAB_00cfc464;
          if ((uVar8 - *(int *)((long)plVar31 + 0xc)) - iVar14 <= uVar8 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar6 < 0x40) {
              uVar6 = 0x40;
            }
            *(uint *)(plVar31 + 2) = uVar6;
            puVar10 = operator_new((ulong)uVar6 << 4);
            *plVar31 = (long)puVar10;
            if (puVar22 == (ulong *)0x0) {
              uVar8 = *(uint *)(plVar31 + 2);
              *(undefined4 *)(plVar31 + 1) = 0;
              *(undefined4 *)((long)plVar31 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)uVar8 * 2;
              if (puVar10 == puVar3) {
                iVar14 = 1;
              }
              else {
                do {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0xfffffffffffffff8;
                  }
                  puVar10 = puVar10 + 2;
                } while (puVar3 != puVar10);
                puVar10 = (undefined8 *)*plVar31;
                uVar8 = *(uint *)(plVar31 + 2);
                iVar14 = (int)plVar31[1] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar31 + 1) = 0;
              *(undefined4 *)((long)plVar31 + 0xc) = 0;
              puVar3 = puVar10 + (ulong)*(uint *)(plVar31 + 2) * 2;
              while( true ) {
                puVar32 = puVar22;
                uVar21 = uRam0000000000000000;
                if (puVar10 == puVar3) break;
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0xfffffffffffffff8;
                }
                puVar10 = puVar10 + 2;
              }
              for (; puVar32 != puVar22 + (ulong)uVar8 * 2; puVar32 = puVar32 + 2) {
                uRam0000000000000000 = *puVar32;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar26 = *plVar31;
                  if ((int)plVar31[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfc658);
                    (*pcVar4)();
                  }
                  uVar6 = (int)plVar31[2] - 1;
                  uVar23 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar6);
                  puVar20 = (ulong *)(lVar26 + uVar23 * 0x10);
                  uVar11 = *(ulong *)(lVar26 + uVar23 * 0x10);
                  if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                    iVar14 = 1;
                    puVar18 = (ulong *)0x0;
                    do {
                      if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                        puVar18 = puVar20;
                      }
                      uVar7 = (int)uVar23 + iVar14;
                      iVar14 = iVar14 + 1;
                      uVar23 = (ulong)(uVar7 & uVar6);
                      puVar20 = (ulong *)(lVar26 + uVar23 * 0x10);
                      uVar11 = *(ulong *)(lVar26 + uVar23 * 0x10);
                      if (uRam0000000000000000 == uVar11) goto LAB_00cfc608;
                    } while (uVar11 != 0xfffffffffffffff8);
                    if (puVar18 != (ulong *)0x0) {
                      puVar20 = puVar18;
                    }
                  }
LAB_00cfc608:
                  *puVar20 = uRam0000000000000000;
                  uRam0000000000000000 = uVar21;
                  puVar20[1] = puVar32[1];
                  *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
                  uVar21 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar21;
                uVar21 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar21;
              operator_delete(puVar22);
              puVar10 = (undefined8 *)*plVar31;
              uVar8 = *(uint *)(plVar31 + 2);
              iVar14 = (int)plVar31[1] + 1;
            }
            if (uVar8 == 0) goto LAB_00cfc830;
            uVar15 = *puVar25;
            uVar23 = (ulong)(uVar8 - 1 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
            puVar20 = puVar10 + uVar23 * 2;
            uVar11 = puVar10[uVar23 * 2];
            if ((uVar15 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar16 = 1;
              puVar32 = (ulong *)0x0;
              do {
                if ((puVar32 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar32 = puVar20;
                }
                uVar6 = (int)uVar23 + iVar16;
                iVar16 = iVar16 + 1;
                uVar23 = (ulong)(uVar6 & uVar8 - 1);
                puVar20 = puVar10 + uVar23 * 2;
                uVar11 = puVar10[uVar23 * 2];
                if (uVar15 == uVar11) goto LAB_00cfc390;
              } while (uVar11 != 0xfffffffffffffff8);
              if (puVar32 != (ulong *)0x0) {
                puVar20 = puVar32;
              }
            }
          }
          goto LAB_00cfc390;
        }
      }
LAB_00cfc030:
      puVar20[1] = puVar32[1];
    }
    lVar28 = lVar28 + -8;
    if (lVar28 == lVar29) {
      return;
    }
  } while( true );
  uVar8 = *(uint *)(plVar31 + 1);
  if (*(uint *)((long)plVar31 + 0xc) <= uVar8) {
    FUN_00ffe354(plVar31,plVar31 + 2,0,8);
    uVar8 = *(uint *)(plVar31 + 1);
  }
  lVar28 = lVar28 + -8;
  *(ulong *)(*plVar31 + (ulong)uVar8 * 8) = local_18[0];
  *(int *)(plVar31 + 1) = (int)plVar31[1] + 1;
  goto joined_r0x00cfbfec;
}

