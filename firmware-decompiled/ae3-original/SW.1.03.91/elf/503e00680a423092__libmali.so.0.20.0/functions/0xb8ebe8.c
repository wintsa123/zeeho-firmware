// 功能：功能未能确认；可见将 0 写入 plVar24 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b8ebe8
// address: 0xb8ebe8
// body: available
// range: 0xb8ebe8-0xb90433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8ebe8(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long extraout_x1;
  ulong *puVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong *puVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  ulong *puVar25;
  long lVar26;
  undefined8 uVar27;
  long *plVar28;
  long lVar29;
  ulong *puVar30;
  long lVar31;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  plVar28 = (long *)*param_2;
  plVar2 = plVar28 + *(uint *)(param_2 + 1);
  if (plVar28 == plVar2) {
    return;
  }
LAB_00b8ec24:
  puVar30 = (ulong *)((ulong *)*plVar28)[2];
  if (puVar30 == (ulong *)*plVar28) {
    puVar9 = *(undefined8 **)(*puVar30 + 0x20);
    puVar10 = (undefined8 *)FUN_00a24180(*puVar30);
    for (; puVar9 != puVar10; puVar9 = (undefined8 *)puVar9[1]) {
      cVar5 = FUN_00b8dfd8(param_1,puVar9);
      if (cVar5 != '\0') {
        plVar23 = (long *)*param_2;
        plVar12 = plVar23 + *(uint *)(param_2 + 1);
        if (plVar23 != plVar12) goto LAB_00b8f078;
        break;
      }
      plVar12 = (long *)*param_2;
      plVar23 = plVar12 + *(uint *)(param_2 + 1);
      for (; plVar12 != plVar23; plVar12 = plVar12 + 1) {
        *(undefined8 *)(*plVar12 + 0x38) = 0;
      }
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8effc);
        (*pcVar4)();
      }
      if (((uint)*puVar9 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0) {
          puVar9 = (undefined8 *)puVar9[1];
        }
      }
    }
    iVar15 = (int)puVar30[1];
    goto joined_r0x00b8f108;
  }
  goto LAB_00b8ec34;
LAB_00b8f078:
  do {
    lVar31 = *(long *)(*plVar23 + 0x38);
    if (lVar31 != 0) {
      plVar24 = (long *)param_1[1];
      uVar13 = *(ulong *)(lVar31 + 0x20);
      uVar7 = *(uint *)(plVar24 + 2);
      uVar3 = *(undefined4 *)(*(long *)(lVar31 + 0x28) + 4);
      puVar25 = (ulong *)*plVar24;
      if (uVar7 == 0) {
LAB_00b8f54c:
        uVar6 = uVar7 * 2 - 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(plVar24 + 2) = uVar6;
        puVar9 = operator_new((ulong)uVar6 << 4);
        *plVar24 = (long)puVar9;
        if (puVar25 == (ulong *)0x0) {
          uVar7 = *(uint *)(plVar24 + 2);
          *(undefined4 *)(plVar24 + 1) = 0;
          *(undefined4 *)((long)plVar24 + 0xc) = 0;
          puVar10 = puVar9 + (ulong)uVar7 * 2;
          if (puVar9 == puVar10) {
            iVar15 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar10 != puVar9);
            puVar9 = (undefined8 *)*plVar24;
            uVar7 = *(uint *)(plVar24 + 2);
            iVar15 = (int)plVar24[1] + 1;
          }
        }
        else {
          *(undefined4 *)(plVar24 + 1) = 0;
          *(undefined4 *)((long)plVar24 + 0xc) = 0;
          puVar10 = puVar9 + (ulong)*(uint *)(plVar24 + 2) * 2;
          while( true ) {
            puVar11 = puVar25;
            uVar27 = uRam0000000000000000;
            if (puVar9 == puVar10) break;
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          }
          for (; puVar11 != puVar25 + (ulong)uVar7 * 2; puVar11 = puVar11 + 2) {
            uRam0000000000000000 = *puVar11;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar31 = *plVar24;
              if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f668);
                (*pcVar4)();
              }
              uVar6 = (int)plVar24[2] - 1;
              uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar6);
              puVar17 = (ulong *)(lVar31 + uVar14 * 0x10);
              uVar18 = *(ulong *)(lVar31 + uVar14 * 0x10);
              if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                    puVar21 = puVar17;
                  }
                  uVar8 = (int)uVar14 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar14 = (ulong)(uVar8 & uVar6);
                  puVar17 = (ulong *)(lVar31 + uVar14 * 0x10);
                  uVar18 = *(ulong *)(lVar31 + uVar14 * 0x10);
                  if (uRam0000000000000000 == uVar18) goto LAB_00b8f618;
                } while (uVar18 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar17 = puVar21;
                }
              }
LAB_00b8f618:
              *puVar17 = uRam0000000000000000;
              uRam0000000000000000 = uVar27;
              *(int *)(puVar17 + 1) = (int)puVar11[1];
              *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
              uVar27 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar27;
            uVar27 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar27;
          operator_delete(puVar25);
          puVar9 = (undefined8 *)*plVar24;
          uVar7 = *(uint *)(plVar24 + 2);
          iVar15 = (int)plVar24[1] + 1;
        }
        if (uVar7 == 0) {
LAB_00b8f96c:
          *(int *)(plVar24 + 1) = iVar15;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f97c);
          (*pcVar4)();
        }
        uVar6 = (uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9;
        uVar18 = (ulong)(uVar7 - 1 & uVar6);
        puVar11 = puVar9 + uVar18 * 2;
        uVar14 = puVar9[uVar18 * 2];
        if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar20 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar25 = puVar11;
            }
            uVar8 = (int)uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = (ulong)(uVar8 & uVar7 - 1);
            puVar11 = puVar9 + uVar18 * 2;
            uVar14 = puVar9[uVar18 * 2];
            if (uVar13 == uVar14) goto LAB_00b8f3d8;
          } while (uVar14 != 0xfffffffffffffff8);
LAB_00b8fa18:
          if (puVar25 != (ulong *)0x0) {
            puVar11 = puVar25;
          }
        }
LAB_00b8f3d8:
        *(int *)(plVar24 + 1) = iVar15;
        if (*puVar11 != 0xfffffffffffffff8) {
          *(int *)((long)plVar24 + 0xc) = *(int *)((long)plVar24 + 0xc) + -1;
        }
        *(undefined4 *)(puVar11 + 1) = 0;
        *puVar11 = uVar13;
        *(undefined4 *)(puVar11 + 1) = uVar3;
        uVar14 = (ulong)*(uint *)(param_1 + 5);
        puVar25 = (ulong *)param_1[3];
        if (*(uint *)(param_1 + 5) == 0) goto LAB_00b8f40c;
LAB_00b8f0d4:
        uVar8 = (uint)uVar14;
        uVar7 = uVar8 - 1;
        uVar19 = (ulong)(uVar6 & uVar7);
        puVar11 = puVar25 + uVar19 * 2;
        uVar18 = puVar25[uVar19 * 2];
        if (uVar13 != uVar18) {
          if (uVar18 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar17 = puVar11;
              }
              uVar1 = (int)uVar19 + iVar15;
              iVar15 = iVar15 + 1;
              uVar19 = (ulong)(uVar1 & uVar7);
              puVar11 = puVar25 + uVar19 * 2;
              uVar18 = puVar25[uVar19 * 2];
              if (uVar13 == uVar18) goto LAB_00b8f0f0;
            } while (uVar18 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar11 = puVar17;
            }
          }
          iVar15 = (int)param_1[4] + 1;
          if (uVar8 * 3 <= (uint)(iVar15 * 4)) goto LAB_00b8f40c;
          if ((uVar8 - *(int *)((long)param_1 + 0x24)) - iVar15 <= uVar8 >> 3) {
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(param_1 + 5) = uVar7;
            puVar9 = operator_new((ulong)uVar7 << 4);
            *(undefined4 *)(param_1 + 4) = 0;
            param_1[3] = (long)puVar9;
            *(undefined4 *)((long)param_1 + 0x24) = 0;
            uVar7 = *(uint *)(param_1 + 5);
            if (puVar25 == (ulong *)0x0) {
              puVar10 = puVar9 + (ulong)uVar7 * 2;
              if (puVar9 == puVar10) {
                iVar15 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar10 != puVar9);
                puVar9 = (undefined8 *)param_1[3];
                uVar7 = *(uint *)(param_1 + 5);
                iVar15 = (int)param_1[4] + 1;
              }
            }
            else {
              puVar10 = puVar9 + (ulong)uVar7 * 2;
              while( true ) {
                puVar11 = puVar25;
                uVar27 = uRam0000000000000000;
                if (puVar9 == puVar10) break;
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              }
              for (; puVar11 != puVar25 + uVar14 * 2; puVar11 = puVar11 + 2) {
                uRam0000000000000000 = *puVar11;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar31 = param_1[3];
                  if ((int)param_1[5] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f7bc);
                    (*pcVar4)();
                  }
                  uVar7 = (int)param_1[5] - 1;
                  uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar7);
                  puVar17 = (ulong *)(lVar31 + uVar18 * 0x10);
                  uVar19 = *(ulong *)(lVar31 + uVar18 * 0x10);
                  if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                        puVar21 = puVar17;
                      }
                      uVar8 = (int)uVar18 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar18 = (ulong)(uVar8 & uVar7);
                      puVar17 = (ulong *)(lVar31 + uVar18 * 0x10);
                      uVar19 = *(ulong *)(lVar31 + uVar18 * 0x10);
                      if (uRam0000000000000000 == uVar19) goto LAB_00b8f76c;
                    } while (uVar19 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar17 = puVar21;
                    }
                  }
LAB_00b8f76c:
                  *puVar17 = uRam0000000000000000;
                  uRam0000000000000000 = uVar27;
                  puVar17[1] = puVar11[1];
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                  uVar27 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar27;
                uVar27 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar27;
              operator_delete(puVar25);
              puVar9 = (undefined8 *)param_1[3];
              uVar7 = *(uint *)(param_1 + 5);
              iVar15 = (int)param_1[4] + 1;
            }
            if (uVar7 == 0) goto LAB_00b8fabc;
            uVar18 = (ulong)(uVar7 - 1 & uVar6);
            puVar11 = puVar9 + uVar18 * 2;
            uVar14 = puVar9[uVar18 * 2];
            if ((uVar13 == uVar14) || (uVar14 == 0xfffffffffffffff8)) goto LAB_00b8f374;
            iVar20 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar25 = puVar11;
              }
              uVar6 = (int)uVar18 + iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = (ulong)(uVar6 & uVar7 - 1);
              puVar11 = puVar9 + uVar18 * 2;
              uVar14 = puVar9[uVar18 * 2];
              if (uVar13 == uVar14) goto LAB_00b8f374;
            } while (uVar14 != 0xfffffffffffffff8);
            goto LAB_00b8fb60;
          }
          goto LAB_00b8f374;
        }
LAB_00b8f0f0:
        uVar13 = puVar11[1];
      }
      else {
        uVar8 = uVar7 - 1;
        uVar6 = (uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9;
        uVar18 = (ulong)(uVar6 & uVar8);
        puVar11 = puVar25 + uVar18 * 2;
        uVar14 = puVar25[uVar18 * 2];
        if (uVar13 != uVar14) {
          if (uVar14 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar17 = puVar11;
              }
              uVar1 = (int)uVar18 + iVar15;
              iVar15 = iVar15 + 1;
              uVar18 = (ulong)(uVar1 & uVar8);
              puVar11 = puVar25 + uVar18 * 2;
              uVar14 = puVar25[uVar18 * 2];
              if (uVar13 == uVar14) goto LAB_00b8f0c4;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar11 = puVar17;
            }
          }
          iVar15 = (int)plVar24[1] + 1;
          if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_00b8f54c;
          if ((uVar7 - *(int *)((long)plVar24 + 0xc)) - iVar15 <= uVar7 >> 3) {
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(plVar24 + 2) = uVar8;
            puVar9 = operator_new((ulong)uVar8 << 4);
            *plVar24 = (long)puVar9;
            if (puVar25 == (ulong *)0x0) {
              uVar7 = *(uint *)(plVar24 + 2);
              *(undefined4 *)(plVar24 + 1) = 0;
              *(undefined4 *)((long)plVar24 + 0xc) = 0;
              puVar10 = puVar9 + (ulong)uVar7 * 2;
              if (puVar9 == puVar10) {
                iVar15 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar10 != puVar9);
                puVar9 = (undefined8 *)*plVar24;
                uVar7 = *(uint *)(plVar24 + 2);
                iVar15 = (int)plVar24[1] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar24 + 1) = 0;
              *(undefined4 *)((long)plVar24 + 0xc) = 0;
              puVar10 = puVar9 + (ulong)*(uint *)(plVar24 + 2) * 2;
              while( true ) {
                puVar11 = puVar25;
                uVar27 = uRam0000000000000000;
                if (puVar9 == puVar10) break;
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              }
              for (; puVar11 != puVar25 + (ulong)uVar7 * 2; puVar11 = puVar11 + 2) {
                uRam0000000000000000 = *puVar11;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar31 = *plVar24;
                  if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f8d4);
                    (*pcVar4)();
                  }
                  uVar8 = (int)plVar24[2] - 1;
                  uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar8);
                  puVar17 = (ulong *)(lVar31 + uVar14 * 0x10);
                  uVar18 = *(ulong *)(lVar31 + uVar14 * 0x10);
                  if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar21 = puVar17;
                      }
                      uVar1 = (int)uVar14 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar14 = (ulong)(uVar1 & uVar8);
                      puVar17 = (ulong *)(lVar31 + uVar14 * 0x10);
                      uVar18 = *(ulong *)(lVar31 + uVar14 * 0x10);
                      if (uRam0000000000000000 == uVar18) goto LAB_00b8f884;
                    } while (uVar18 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar17 = puVar21;
                    }
                  }
LAB_00b8f884:
                  *puVar17 = uRam0000000000000000;
                  uRam0000000000000000 = uVar27;
                  *(int *)(puVar17 + 1) = (int)puVar11[1];
                  *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
                  uVar27 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar27;
                uVar27 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar27;
              operator_delete(puVar25);
              puVar9 = (undefined8 *)*plVar24;
              uVar7 = *(uint *)(plVar24 + 2);
              iVar15 = (int)plVar24[1] + 1;
            }
            if (uVar7 == 0) goto LAB_00b8f96c;
            uVar18 = (ulong)(uVar7 - 1 & uVar6);
            puVar11 = puVar9 + uVar18 * 2;
            uVar14 = puVar9[uVar18 * 2];
            if ((uVar13 == uVar14) || (uVar14 == 0xfffffffffffffff8)) goto LAB_00b8f3d8;
            iVar20 = 1;
            puVar25 = (ulong *)0x0;
            do {
              if ((puVar25 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar25 = puVar11;
              }
              uVar8 = (int)uVar18 + iVar20;
              iVar20 = iVar20 + 1;
              uVar18 = (ulong)(uVar8 & uVar7 - 1);
              puVar11 = puVar9 + uVar18 * 2;
              uVar14 = puVar9[uVar18 * 2];
              if (uVar13 == uVar14) goto LAB_00b8f3d8;
            } while (uVar14 != 0xfffffffffffffff8);
            goto LAB_00b8fa18;
          }
          goto LAB_00b8f3d8;
        }
LAB_00b8f0c4:
        *(undefined4 *)(puVar11 + 1) = uVar3;
        uVar14 = (ulong)*(uint *)(param_1 + 5);
        puVar25 = (ulong *)param_1[3];
        if (*(uint *)(param_1 + 5) != 0) goto LAB_00b8f0d4;
LAB_00b8f40c:
        uVar7 = (int)uVar14 * 2 - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(param_1 + 5) = uVar7;
        puVar9 = operator_new((ulong)uVar7 << 4);
        *(undefined4 *)(param_1 + 4) = 0;
        param_1[3] = (long)puVar9;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        uVar7 = *(uint *)(param_1 + 5);
        if (puVar25 == (ulong *)0x0) {
          puVar10 = puVar9 + (ulong)uVar7 * 2;
          if (puVar9 == puVar10) {
            iVar15 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar10 != puVar9);
            puVar9 = (undefined8 *)param_1[3];
            uVar7 = *(uint *)(param_1 + 5);
            iVar15 = (int)param_1[4] + 1;
          }
        }
        else {
          puVar10 = puVar9 + (ulong)uVar7 * 2;
          for (; puVar11 = puVar25, puVar9 != puVar10; puVar9 = puVar9 + 2) {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
          }
          for (; puVar11 != puVar25 + uVar14 * 2; puVar11 = puVar11 + 2) {
            uVar18 = *puVar11;
            if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
              lVar31 = param_1[3];
              if ((int)param_1[5] == 0) goto LAB_00b8f514;
              uVar7 = (int)param_1[5] - 1;
              uVar19 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar7);
              puVar17 = (ulong *)(lVar31 + uVar19 * 0x10);
              uVar22 = *(ulong *)(lVar31 + uVar19 * 0x10);
              if ((uVar18 != uVar22) && (uVar22 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar22 == 0xfffffffffffffff0)) {
                    puVar21 = puVar17;
                  }
                  uVar8 = (int)uVar19 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar19 = (ulong)(uVar8 & uVar7);
                  puVar17 = (ulong *)(lVar31 + uVar19 * 0x10);
                  uVar22 = *(ulong *)(lVar31 + uVar19 * 0x10);
                  if (uVar18 == uVar22) goto LAB_00b8f4d0;
                } while (uVar22 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar17 = puVar21;
                }
              }
LAB_00b8f4d0:
              *puVar17 = uVar18;
              puVar17[1] = puVar11[1];
              *(int *)(param_1 + 4) = (int)param_1[4] + 1;
            }
          }
          operator_delete(puVar25);
          puVar9 = (undefined8 *)param_1[3];
          uVar7 = *(uint *)(param_1 + 5);
          iVar15 = (int)param_1[4] + 1;
        }
        if (uVar7 == 0) {
LAB_00b8fabc:
          *(int *)(param_1 + 4) = iVar15;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8facc);
          (*pcVar4)();
        }
        uVar18 = (ulong)(uVar7 - 1 & uVar6);
        puVar11 = puVar9 + uVar18 * 2;
        uVar14 = puVar9[uVar18 * 2];
        if ((uVar13 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar20 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar25 = puVar11;
            }
            uVar6 = (int)uVar18 + iVar20;
            iVar20 = iVar20 + 1;
            uVar18 = (ulong)(uVar6 & uVar7 - 1);
            puVar11 = puVar9 + uVar18 * 2;
            uVar14 = puVar9[uVar18 * 2];
            if (uVar13 == uVar14) goto LAB_00b8f374;
          } while (uVar14 != 0xfffffffffffffff8);
LAB_00b8fb60:
          if (puVar25 != (ulong *)0x0) {
            puVar11 = puVar25;
          }
        }
LAB_00b8f374:
        *(int *)(param_1 + 4) = iVar15;
        if (*puVar11 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
        }
        *puVar11 = uVar13;
        uVar13 = 0;
        puVar11[1] = 0;
      }
      *(undefined4 *)(uVar13 + 8) = uVar3;
    }
    plVar23 = plVar23 + 1;
  } while (plVar12 != plVar23);
  iVar15 = (int)puVar30[1];
joined_r0x00b8f108:
  if (iVar15 != 0) goto LAB_00b8ec34;
  uVar13 = *puVar30;
  lVar31 = *param_1;
  puVar25 = (ulong *)(*(ulong *)(uVar13 + 0x18) & 0xfffffffffffffff8);
  if (puVar25 != (ulong *)(uVar13 + 0x18)) {
    puVar25 = *(ulong **)(uVar13 + 0x20);
  }
  FUN_00b8be58(0,uVar13,puVar25,*(undefined8 *)(lVar31 + 0x10),*(undefined8 *)(lVar31 + 0x28),
               *(undefined8 *)(lVar31 + 0x20));
  uVar3 = *(undefined4 *)(*(long *)(extraout_x1 + 0x28) + 4);
  *(undefined4 *)(puVar30 + 1) = uVar3;
  plVar23 = (long *)param_1[1];
  uVar7 = *(uint *)(plVar23 + 2);
  puVar25 = (ulong *)*plVar23;
  if (uVar7 == 0) {
LAB_00b8fb6c:
    uVar6 = uVar7 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(plVar23 + 2) = uVar6;
    puVar9 = operator_new((ulong)uVar6 << 4);
    *plVar23 = (long)puVar9;
    if (puVar25 == (ulong *)0x0) {
      uVar7 = *(uint *)(plVar23 + 2);
      *(undefined4 *)(plVar23 + 1) = 0;
      *(undefined4 *)((long)plVar23 + 0xc) = 0;
      puVar10 = puVar9 + (ulong)uVar7 * 2;
      if (puVar9 != puVar10) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        } while (puVar10 != puVar9);
        goto LAB_00b8fc64;
      }
      iVar15 = 1;
    }
    else {
      *(undefined4 *)(plVar23 + 1) = 0;
      *(undefined4 *)((long)plVar23 + 0xc) = 0;
      puVar10 = puVar9 + (ulong)*(uint *)(plVar23 + 2) * 2;
      for (; puVar9 != puVar10; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (puVar11 = puVar25; puVar11 != puVar25 + (ulong)uVar7 * 2; puVar11 = puVar11 + 2) {
        uVar18 = *puVar11;
        if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
          lVar31 = *plVar23;
          if ((int)plVar23[2] == 0) goto LAB_00b8f514;
          uVar6 = (int)plVar23[2] - 1;
          uVar13 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6);
          puVar17 = (ulong *)(lVar31 + uVar13 * 0x10);
          uVar14 = *(ulong *)(lVar31 + uVar13 * 0x10);
          if ((uVar18 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b8fc34:
            puVar21 = puVar17;
          }
          else {
            iVar15 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar21 = puVar17;
              }
              uVar8 = (int)uVar13 + iVar15;
              iVar15 = iVar15 + 1;
              uVar13 = (ulong)(uVar8 & uVar6);
              puVar17 = (ulong *)(lVar31 + uVar13 * 0x10);
              uVar14 = *(ulong *)(lVar31 + uVar13 * 0x10);
              if (uVar18 == uVar14) goto LAB_00b8fc34;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar21 == (ulong *)0x0) goto LAB_00b8fc34;
          }
          *puVar21 = uVar18;
          *(int *)(puVar21 + 1) = (int)puVar11[1];
          *(int *)(plVar23 + 1) = (int)plVar23[1] + 1;
        }
      }
      operator_delete(puVar25);
LAB_00b8fc64:
      puVar9 = (undefined8 *)*plVar23;
      uVar7 = *(uint *)(plVar23 + 2);
      iVar15 = (int)plVar23[1] + 1;
    }
    if (uVar7 == 0) {
LAB_00b8fd6c:
      *(int *)(plVar23 + 1) = iVar15;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8fd7c);
      (*pcVar4)();
    }
    uVar18 = *puVar30;
    uVar13 = (ulong)(uVar7 - 1 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
    puVar25 = puVar9 + uVar13 * 2;
    uVar14 = puVar9[uVar13 * 2];
    if ((uVar18 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b8fca0:
      puVar11 = puVar25;
    }
    else {
      iVar20 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar11 = puVar25;
        }
        uVar6 = (int)uVar13 + iVar20;
        iVar20 = iVar20 + 1;
        uVar13 = (ulong)(uVar6 & uVar7 - 1);
        puVar25 = puVar9 + uVar13 * 2;
        uVar14 = puVar9[uVar13 * 2];
        if (uVar18 == uVar14) goto LAB_00b8fca0;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar25;
      }
    }
  }
  else {
    uVar18 = *puVar30;
    uVar6 = uVar7 - 1;
    uVar13 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6);
    puVar11 = puVar25 + uVar13 * 2;
    uVar14 = puVar25[uVar13 * 2];
    if (uVar18 == uVar14) {
LAB_00b8efec:
      *(undefined4 *)(puVar11 + 1) = uVar3;
      goto LAB_00b8ec34;
    }
    if (uVar14 != 0xfffffffffffffff8) {
      iVar15 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar17 = puVar11;
        }
        uVar8 = (int)uVar13 + iVar15;
        iVar15 = iVar15 + 1;
        uVar13 = (ulong)(uVar8 & uVar6);
        puVar11 = puVar25 + uVar13 * 2;
        uVar14 = puVar25[uVar13 * 2];
        if (uVar18 == uVar14) goto LAB_00b8efec;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar11 = puVar17;
      }
    }
    iVar15 = (int)plVar23[1] + 1;
    if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_00b8fb6c;
    if ((uVar7 - *(int *)((long)plVar23 + 0xc)) - iVar15 <= uVar7 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(plVar23 + 2) = uVar6;
      puVar9 = operator_new((ulong)uVar6 << 4);
      *plVar23 = (long)puVar9;
      if (puVar25 == (ulong *)0x0) {
        uVar7 = *(uint *)(plVar23 + 2);
        *(undefined4 *)(plVar23 + 1) = 0;
        *(undefined4 *)((long)plVar23 + 0xc) = 0;
        puVar10 = puVar9 + (ulong)uVar7 * 2;
        if (puVar9 != puVar10) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          } while (puVar10 != puVar9);
          goto LAB_00b90004;
        }
        iVar15 = 1;
      }
      else {
        *(undefined4 *)(plVar23 + 1) = 0;
        *(undefined4 *)((long)plVar23 + 0xc) = 0;
        puVar10 = puVar9 + (ulong)*(uint *)(plVar23 + 2) * 2;
        for (; puVar9 != puVar10; puVar9 = puVar9 + 2) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (puVar11 = puVar25; puVar11 != puVar25 + (ulong)uVar7 * 2; puVar11 = puVar11 + 2) {
          uVar18 = *puVar11;
          if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
            lVar31 = *plVar23;
            if ((int)plVar23[2] == 0) {
LAB_00b8f514:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f520);
              uRam0000000000000000 = uVar18;
              (*pcVar4)();
            }
            uVar6 = (int)plVar23[2] - 1;
            uVar13 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6);
            puVar17 = (ulong *)(lVar31 + uVar13 * 0x10);
            uVar14 = *(ulong *)(lVar31 + uVar13 * 0x10);
            if ((uVar18 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b8ffd4:
              puVar21 = puVar17;
            }
            else {
              iVar15 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar21 = puVar17;
                }
                uVar8 = (int)uVar13 + iVar15;
                iVar15 = iVar15 + 1;
                uVar13 = (ulong)(uVar8 & uVar6);
                puVar17 = (ulong *)(lVar31 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar31 + uVar13 * 0x10);
                if (uVar18 == uVar14) goto LAB_00b8ffd4;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar21 == (ulong *)0x0) goto LAB_00b8ffd4;
            }
            *puVar21 = uVar18;
            *(int *)(puVar21 + 1) = (int)puVar11[1];
            *(int *)(plVar23 + 1) = (int)plVar23[1] + 1;
          }
        }
        operator_delete(puVar25);
LAB_00b90004:
        puVar9 = (undefined8 *)*plVar23;
        uVar7 = *(uint *)(plVar23 + 2);
        iVar15 = (int)plVar23[1] + 1;
      }
      if (uVar7 == 0) goto LAB_00b8fd6c;
      uVar18 = *puVar30;
      uVar13 = (ulong)(uVar7 - 1 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
      puVar25 = puVar9 + uVar13 * 2;
      uVar14 = puVar9[uVar13 * 2];
      if ((uVar18 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar20 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar11 = puVar25;
          }
          uVar6 = (int)uVar13 + iVar20;
          iVar20 = iVar20 + 1;
          uVar13 = (ulong)(uVar6 & uVar7 - 1);
          puVar25 = puVar9 + uVar13 * 2;
          uVar14 = puVar9[uVar13 * 2];
          if (uVar18 == uVar14) goto LAB_00b90040;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar11 != (ulong *)0x0) goto LAB_00b8fd28;
      }
LAB_00b90040:
      puVar11 = puVar25;
    }
  }
LAB_00b8fd28:
  *(int *)(plVar23 + 1) = iVar15;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)((long)plVar23 + 0xc) = *(int *)((long)plVar23 + 0xc) + -1;
  }
  uVar13 = *puVar30;
  *(undefined4 *)(puVar11 + 1) = 0;
  *puVar11 = uVar13;
  *(undefined4 *)(puVar11 + 1) = uVar3;
LAB_00b8ec34:
  plVar28 = plVar28 + 1;
  if (plVar28 == plVar2) goto code_r0x00b8ec40;
  goto LAB_00b8ec24;
code_r0x00b8ec40:
  lVar26 = *param_2;
  lVar31 = lVar26 + (ulong)*(uint *)(param_2 + 1) * 8;
  if (lVar26 != lVar31) {
    do {
      while( true ) {
        puVar25 = *(ulong **)(lVar31 + -8);
        puVar30 = (ulong *)puVar25[2];
        if (puVar30 == puVar25) break;
        plVar28 = (long *)param_1[1];
        uVar7 = *(uint *)(plVar28 + 2);
        puVar11 = (ulong *)*plVar28;
        if (uVar7 == 0) {
LAB_00b8ecb8:
          uVar6 = uVar7 * 2 - 1;
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar6 < 0x40) {
            uVar6 = 0x40;
          }
          *(uint *)(plVar28 + 2) = uVar6;
          puVar9 = operator_new((ulong)uVar6 << 4);
          *(undefined4 *)(plVar28 + 1) = 0;
          *plVar28 = (long)puVar9;
          *(undefined4 *)((long)plVar28 + 0xc) = 0;
          uVar6 = *(uint *)(plVar28 + 2);
          if (puVar11 == (ulong *)0x0) {
            puVar10 = puVar9 + (ulong)uVar6 * 2;
            if (puVar9 != puVar10) {
              do {
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              } while (puVar10 != puVar9);
              goto LAB_00b8f2b0;
            }
            iVar15 = 1;
          }
          else {
            puVar10 = puVar9 + (ulong)uVar6 * 2;
            while( true ) {
              puVar30 = puVar11;
              uVar27 = uRam0000000000000000;
              if (puVar9 == puVar10) break;
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            }
            for (; puVar30 != puVar11 + (ulong)uVar7 * 2; puVar30 = puVar30 + 2) {
              uRam0000000000000000 = *puVar30;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar16 = *plVar28;
                if ((int)plVar28[2] == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8edbc);
                  (*pcVar4)();
                }
                uVar6 = (int)plVar28[2] - 1;
                uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar6);
                puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar16 + uVar13 * 0x10);
                if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar15 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar21 = puVar17;
                    }
                    uVar8 = (int)uVar13 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar13 = (ulong)(uVar8 & uVar6);
                    puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
                    uVar14 = *(ulong *)(lVar16 + uVar13 * 0x10);
                    if (uRam0000000000000000 == uVar14) goto LAB_00b8ed6c;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar17 = puVar21;
                  }
                }
LAB_00b8ed6c:
                *puVar17 = uRam0000000000000000;
                uRam0000000000000000 = uVar27;
                *(int *)(puVar17 + 1) = (int)puVar30[1];
                *(int *)(plVar28 + 1) = (int)plVar28[1] + 1;
                uVar27 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar27;
              uVar27 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar27;
            operator_delete(puVar11);
LAB_00b8f2b0:
            puVar9 = (undefined8 *)*plVar28;
            uVar6 = *(uint *)(plVar28 + 2);
            iVar15 = (int)plVar28[1] + 1;
          }
          if (uVar6 == 0) {
LAB_00b8f298:
            *(int *)(plVar28 + 1) = iVar15;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f2a8);
            (*pcVar4)();
          }
          uVar14 = *puVar25;
          uVar13 = (ulong)(uVar6 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
          puVar17 = puVar9 + uVar13 * 2;
          uVar18 = puVar9[uVar13 * 2];
          if ((uVar14 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
            iVar20 = 1;
            puVar30 = (ulong *)0x0;
            do {
              if ((puVar30 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                puVar30 = puVar17;
              }
              uVar7 = (int)uVar13 + iVar20;
              iVar20 = iVar20 + 1;
              uVar13 = (ulong)(uVar7 & uVar6 - 1);
              puVar17 = puVar9 + uVar13 * 2;
              uVar18 = puVar9[uVar13 * 2];
              if (uVar14 == uVar18) goto LAB_00b8f034;
            } while (uVar18 != 0xfffffffffffffff8);
LAB_00b8f330:
            if (puVar30 != (ulong *)0x0) {
              puVar17 = puVar30;
            }
          }
LAB_00b8f034:
          *(int *)(plVar28 + 1) = iVar15;
          if (*puVar17 != 0xfffffffffffffff8) {
            *(int *)((long)plVar28 + 0xc) = *(int *)((long)plVar28 + 0xc) + -1;
          }
          *puVar17 = *puVar25;
          *(undefined4 *)(puVar17 + 1) = 0;
          puVar30 = (ulong *)puVar25[2];
        }
        else {
          uVar14 = *puVar25;
          uVar6 = uVar7 - 1;
          uVar13 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
          puVar17 = puVar11 + uVar13 * 2;
          uVar18 = puVar11[uVar13 * 2];
          if (uVar14 != uVar18) {
            if (uVar18 != 0xfffffffffffffff8) {
              iVar15 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                  puVar21 = puVar17;
                }
                uVar8 = (int)uVar13 + iVar15;
                iVar15 = iVar15 + 1;
                uVar13 = (ulong)(uVar8 & uVar6);
                puVar17 = puVar11 + uVar13 * 2;
                uVar18 = puVar11[uVar13 * 2];
                if (uVar14 == uVar18) goto LAB_00b8ec84;
              } while (uVar18 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar17 = puVar21;
              }
            }
            iVar15 = (int)plVar28[1] + 1;
            if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_00b8ecb8;
            if ((uVar7 - *(int *)((long)plVar28 + 0xc)) - iVar15 <= uVar7 >> 3) {
              uVar6 = uVar6 | uVar6 >> 1;
              uVar6 = uVar6 | uVar6 >> 2;
              uVar6 = uVar6 | uVar6 >> 4;
              uVar6 = uVar6 | uVar6 >> 8;
              uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
              if (uVar6 < 0x40) {
                uVar6 = 0x40;
              }
              *(uint *)(plVar28 + 2) = uVar6;
              puVar9 = operator_new((ulong)uVar6 << 4);
              *(undefined4 *)(plVar28 + 1) = 0;
              *plVar28 = (long)puVar9;
              *(undefined4 *)((long)plVar28 + 0xc) = 0;
              uVar6 = *(uint *)(plVar28 + 2);
              if (puVar11 == (ulong *)0x0) {
                puVar10 = puVar9 + (ulong)uVar6 * 2;
                if (puVar9 != puVar10) {
                  do {
                    if (puVar9 != (undefined8 *)0x0) {
                      *puVar9 = 0xfffffffffffffff8;
                    }
                    puVar9 = puVar9 + 2;
                  } while (puVar10 != puVar9);
                  goto LAB_00b8f1a0;
                }
                iVar15 = 1;
              }
              else {
                puVar10 = puVar9 + (ulong)uVar6 * 2;
                for (; puVar9 != puVar10; puVar9 = puVar9 + 2) {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                }
                uVar27 = uRam0000000000000000;
                for (puVar30 = puVar11; puVar30 != puVar11 + (ulong)uVar7 * 2; puVar30 = puVar30 + 2
                    ) {
                  uRam0000000000000000 = *puVar30;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar16 = *plVar28;
                    if ((int)plVar28[2] == 0) {
                    /* WARNING: Does not return */
                      pcVar4 = (code *)SoftwareBreakpoint(1000,0xb8f298);
                      (*pcVar4)();
                    }
                    uVar6 = (int)plVar28[2] - 1;
                    uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar6);
                    puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
                    uVar14 = *(ulong *)(lVar16 + uVar13 * 0x10);
                    if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                      iVar15 = 1;
                      puVar21 = (ulong *)0x0;
                      do {
                        if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                          puVar21 = puVar17;
                        }
                        uVar8 = (int)uVar13 + iVar15;
                        iVar15 = iVar15 + 1;
                        uVar13 = (ulong)(uVar8 & uVar6);
                        puVar17 = (ulong *)(lVar16 + uVar13 * 0x10);
                        uVar14 = *(ulong *)(lVar16 + uVar13 * 0x10);
                        if (uRam0000000000000000 == uVar14) goto LAB_00b8f248;
                      } while (uVar14 != 0xfffffffffffffff8);
                      if (puVar21 != (ulong *)0x0) {
                        puVar17 = puVar21;
                      }
                    }
LAB_00b8f248:
                    *puVar17 = uRam0000000000000000;
                    uRam0000000000000000 = uVar27;
                    *(int *)(puVar17 + 1) = (int)puVar30[1];
                    *(int *)(plVar28 + 1) = (int)plVar28[1] + 1;
                    uVar27 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar27;
                  uVar27 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar27;
                operator_delete(puVar11);
LAB_00b8f1a0:
                uVar6 = *(uint *)(plVar28 + 2);
                puVar9 = (undefined8 *)*plVar28;
                iVar15 = (int)plVar28[1] + 1;
              }
              if (uVar6 == 0) goto LAB_00b8f298;
              uVar18 = *puVar25;
              uVar13 = (ulong)(uVar6 - 1 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
              puVar17 = puVar9 + uVar13 * 2;
              uVar14 = puVar9[uVar13 * 2];
              if ((uVar18 == uVar14) || (uVar14 == 0xfffffffffffffff8)) goto LAB_00b8f034;
              iVar20 = 1;
              puVar30 = (ulong *)0x0;
              do {
                if ((puVar30 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar30 = puVar17;
                }
                uVar7 = (int)uVar13 + iVar20;
                iVar20 = iVar20 + 1;
                uVar13 = (ulong)(uVar7 & uVar6 - 1);
                puVar17 = puVar9 + uVar13 * 2;
                uVar14 = puVar9[uVar13 * 2];
                if (uVar18 == uVar14) goto LAB_00b8f034;
              } while (uVar14 != 0xfffffffffffffff8);
              goto LAB_00b8f330;
            }
            goto LAB_00b8f034;
          }
        }
LAB_00b8ec84:
        *(int *)(puVar17 + 1) = (int)puVar30[1];
LAB_00b8ec8c:
        lVar31 = lVar31 + -8;
        if (lVar31 == lVar26) {
          return;
        }
      }
      lVar16 = FUN_00a80f10(*(undefined8 *)(*param_1 + 0x28),(int)puVar30[1]);
      if ((lVar16 == 0) ||
         (((**(short **)(lVar16 + 0x18) != 0 && (**(short **)(lVar16 + 0x18) != 0x2d)) ||
          (1 < *(uint *)(lVar16 + 0x30))))) goto LAB_00b8ec8c;
      uVar13 = 0;
      if ((int)puVar30[5] != 0) {
        do {
          plVar28 = *(long **)(puVar30[6] + uVar13 * 8);
          uVar7 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar7;
          lVar29 = *plVar28;
          uVar27 = *(undefined8 *)(lVar29 + 0x38);
          local_1c = *(undefined4 *)(plVar28[2] + 8);
          local_18 = 0;
          local_10 = 0;
          local_8 = 0;
          local_20 = 0;
          FUN_00a5f49c(lVar16,uVar27,&local_20);
          local_20 = CONCAT31(local_20._1_3_,4);
          local_18 = 0;
          local_20 = local_20 & 0xfff000ff;
          local_10 = lVar29;
          FUN_00a5f49c(lVar16,uVar27,&local_20);
        } while ((uint)puVar30[5] != uVar7);
      }
      plVar28 = (long *)param_1[2];
      if (plVar28 == (long *)0x0) goto LAB_00b8ec8c;
      uVar7 = *(uint *)(plVar28 + 1);
      if (*(uint *)((long)plVar28 + 0xc) <= uVar7) {
        FUN_00ffe354(plVar28,plVar28 + 2,0,8);
        uVar7 = *(uint *)(plVar28 + 1);
      }
      lVar31 = lVar31 + -8;
      *(long *)(*plVar28 + (ulong)uVar7 * 8) = lVar16;
      *(int *)(plVar28 + 1) = (int)plVar28[1] + 1;
    } while (lVar31 != lVar26);
  }
  return;
}

