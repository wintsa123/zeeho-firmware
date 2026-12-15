// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_00892010
// address: 0x892010
// body: available
// range: 0x892010-0x89269b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00892010(long *param_1,ulong param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  int iVar21;
  ulong *puVar22;
  ulong uVar23;
  long lVar24;
  ulong *puVar25;
  undefined1 auVar26 [16];
  undefined **local_20;
  undefined8 local_18;
  long local_10;
  long *local_8;
  
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_013ba838 = DAT_013ba838 + 1;
    }
  } while (cVar5 != '\0');
  if (DAT_013ba83c == '\0') {
    FUN_01002ae4();
  }
  local_10 = *param_1;
  local_18 = *(undefined8 *)(local_10 + 0x280);
  *(undefined ****)(local_10 + 0x280) = &local_20;
  plVar1 = param_3 + 6;
  local_20 = &PTR_LAB_013a4e40;
  local_8 = param_1;
  FUN_007ed190(*param_1,param_2);
  do {
    if (*param_3 != 0) {
      FUN_0087c148(param_1);
      for (lVar24 = *(long *)(*param_3 + 0x30); lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x20)) {
        uVar23 = *(ulong *)(lVar24 + 0x10);
        if (*(short *)(uVar23 + 0x18) != 0xe4) {
          uVar11 = *(uint *)(param_1 + 0x48);
          lVar7 = param_1[5];
          puVar25 = (ulong *)param_1[0x46];
          uVar12 = (uint)uVar23;
          if (uVar11 == 0) {
LAB_0089212c:
            uVar10 = uVar11 * 2 - 1;
            uVar10 = uVar10 | uVar10 >> 1;
            uVar10 = uVar10 | uVar10 >> 2;
            uVar10 = uVar10 | uVar10 >> 4;
            uVar10 = uVar10 | uVar10 >> 8;
            uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
            if (uVar10 < 0x40) {
              uVar10 = 0x40;
            }
            *(uint *)(param_1 + 0x48) = uVar10;
            puVar13 = operator_new((ulong)uVar10 << 4);
            param_1[0x46] = (long)puVar13;
            if (puVar25 == (ulong *)0x0) {
              uVar11 = *(uint *)(param_1 + 0x48);
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar4 = puVar13 + (ulong)uVar11 * 2;
              if (puVar13 != puVar4) {
                do {
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                } while (puVar4 != puVar13);
                goto LAB_0089240c;
              }
              iVar21 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar4 = puVar13 + (ulong)*(uint *)(param_1 + 0x48) * 2;
              while( true ) {
                puVar16 = puVar25;
                uVar8 = uRam0000000000000000;
                if (puVar13 == puVar4) break;
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              }
              for (; puVar16 != puVar25 + (ulong)uVar11 * 2; puVar16 = puVar16 + 2) {
                uRam0000000000000000 = *puVar16;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar17 = param_1[0x46];
                  if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                    pcVar9 = (code *)SoftwareBreakpoint(1000,0x892224);
                    (*pcVar9)();
                  }
                  uVar10 = (int)param_1[0x48] - 1;
                  uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar10);
                  puVar18 = (ulong *)(lVar17 + uVar14 * 0x10);
                  uVar15 = *(ulong *)(lVar17 + uVar14 * 0x10);
                  puVar22 = puVar18;
                  if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                    iVar21 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                        puVar20 = puVar18;
                      }
                      uVar2 = (int)uVar14 + iVar21;
                      iVar21 = iVar21 + 1;
                      uVar14 = (ulong)(uVar2 & uVar10);
                      puVar18 = (ulong *)(lVar17 + uVar14 * 0x10);
                      uVar15 = *(ulong *)(lVar17 + uVar14 * 0x10);
                      puVar22 = puVar18;
                      if (uRam0000000000000000 == uVar15) goto LAB_008921d4;
                    } while (uVar15 != 0xfffffffffffffff8);
                    puVar22 = puVar20;
                    if (puVar20 == (ulong *)0x0) {
                      puVar22 = puVar18;
                    }
                  }
LAB_008921d4:
                  *puVar22 = uRam0000000000000000;
                  uRam0000000000000000 = uVar8;
                  *(int *)(puVar22 + 1) = (int)puVar16[1];
                  *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  uVar8 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar8;
                uVar8 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar8;
              operator_delete(puVar25);
LAB_0089240c:
              puVar13 = (undefined8 *)param_1[0x46];
              uVar11 = *(uint *)(param_1 + 0x48);
              iVar21 = (int)param_1[0x47] + 1;
            }
            if (uVar11 == 0) {
LAB_00892494:
              *(int *)(param_1 + 0x47) = iVar21;
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1000,0x8924a4);
              (*pcVar9)();
            }
            uVar14 = (ulong)(uVar11 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
            puVar16 = puVar13 + uVar14 * 2;
            uVar15 = puVar13[uVar14 * 2];
            if ((uVar23 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
              iVar19 = 1;
              puVar25 = (ulong *)0x0;
              do {
                if ((puVar25 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar25 = puVar16;
                }
                uVar12 = (int)uVar14 + iVar19;
                iVar19 = iVar19 + 1;
                uVar14 = (ulong)(uVar12 & uVar11 - 1);
                puVar16 = puVar13 + uVar14 * 2;
                uVar15 = puVar13[uVar14 * 2];
                if (uVar23 == uVar15) goto LAB_008922a4;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar25 != (ulong *)0x0) {
                puVar16 = puVar25;
              }
            }
          }
          else {
            uVar2 = uVar11 - 1;
            uVar10 = (uint)(uVar23 >> 4) & 0xfffffff ^ uVar12 >> 9;
            uVar15 = (ulong)(uVar10 & uVar2);
            puVar16 = puVar25 + uVar15 * 2;
            uVar14 = puVar25[uVar15 * 2];
            if (uVar23 == uVar14) goto LAB_00892100;
            if (uVar14 != 0xfffffffffffffff8) {
              iVar21 = 1;
              puVar22 = (ulong *)0x0;
              puVar18 = puVar16;
              do {
                if ((puVar22 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar22 = puVar18;
                }
                uVar3 = (int)uVar15 + iVar21;
                iVar21 = iVar21 + 1;
                uVar15 = (ulong)(uVar3 & uVar2);
                puVar18 = puVar25 + uVar15 * 2;
                uVar14 = puVar25[uVar15 * 2];
                if (uVar23 == uVar14) goto LAB_00892100;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar16 = puVar22;
              if (puVar22 == (ulong *)0x0) {
                puVar16 = puVar18;
              }
            }
            iVar21 = (int)param_1[0x47] + 1;
            if (uVar11 * 3 <= (uint)(iVar21 * 4)) goto LAB_0089212c;
            if ((uVar11 - *(int *)((long)param_1 + 0x23c)) - iVar21 <= uVar11 >> 3) {
              uVar2 = uVar2 | uVar2 >> 1;
              uVar2 = uVar2 | uVar2 >> 2;
              uVar2 = uVar2 | uVar2 >> 4;
              uVar2 = uVar2 | uVar2 >> 8;
              uVar12 = (uVar2 | uVar2 >> 0x10) + 1;
              if (uVar12 < 0x40) {
                uVar12 = 0x40;
              }
              *(uint *)(param_1 + 0x48) = uVar12;
              puVar13 = operator_new((ulong)uVar12 << 4);
              param_1[0x46] = (long)puVar13;
              if (puVar25 == (ulong *)0x0) {
                uVar11 = *(uint *)(param_1 + 0x48);
                *(undefined4 *)(param_1 + 0x47) = 0;
                *(undefined4 *)((long)param_1 + 0x23c) = 0;
                puVar4 = puVar13 + (ulong)uVar11 * 2;
                if (puVar13 != puVar4) {
                  do {
                    if (puVar13 != (undefined8 *)0x0) {
                      *puVar13 = 0xfffffffffffffff8;
                    }
                    puVar13 = puVar13 + 2;
                  } while (puVar4 != puVar13);
                  goto LAB_008924ac;
                }
                iVar21 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x47) = 0;
                *(undefined4 *)((long)param_1 + 0x23c) = 0;
                puVar4 = puVar13 + (ulong)*(uint *)(param_1 + 0x48) * 2;
                while( true ) {
                  puVar16 = puVar25;
                  uVar8 = uRam0000000000000000;
                  if (puVar13 == puVar4) break;
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                }
                for (; puVar16 != puVar25 + (ulong)uVar11 * 2; puVar16 = puVar16 + 2) {
                  uRam0000000000000000 = *puVar16;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar17 = param_1[0x46];
                    if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                      pcVar9 = (code *)SoftwareBreakpoint(1000,0x892404);
                      (*pcVar9)();
                    }
                    uVar12 = (int)param_1[0x48] - 1;
                    uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar12);
                    puVar18 = (ulong *)(lVar17 + uVar14 * 0x10);
                    uVar15 = *(ulong *)(lVar17 + uVar14 * 0x10);
                    if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                      iVar21 = 1;
                      puVar22 = (ulong *)0x0;
                      do {
                        if ((puVar22 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                          puVar22 = puVar18;
                        }
                        uVar2 = (int)uVar14 + iVar21;
                        iVar21 = iVar21 + 1;
                        uVar14 = (ulong)(uVar2 & uVar12);
                        puVar18 = (ulong *)(lVar17 + uVar14 * 0x10);
                        uVar15 = *(ulong *)(lVar17 + uVar14 * 0x10);
                        if (uRam0000000000000000 == uVar15) goto LAB_008923b4;
                      } while (uVar15 != 0xfffffffffffffff8);
                      if (puVar22 != (ulong *)0x0) {
                        puVar18 = puVar22;
                      }
                    }
LAB_008923b4:
                    *puVar18 = uRam0000000000000000;
                    uRam0000000000000000 = uVar8;
                    *(int *)(puVar18 + 1) = (int)puVar16[1];
                    *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    uVar8 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar8;
                  uVar8 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar8;
                operator_delete(puVar25);
LAB_008924ac:
                puVar13 = (undefined8 *)param_1[0x46];
                uVar11 = *(uint *)(param_1 + 0x48);
                iVar21 = (int)param_1[0x47] + 1;
              }
              if (uVar11 == 0) goto LAB_00892494;
              uVar14 = (ulong)(uVar11 - 1 & uVar10);
              puVar25 = puVar13 + uVar14 * 2;
              uVar15 = puVar13[uVar14 * 2];
              puVar16 = puVar25;
              if ((uVar23 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar18 = puVar25;
                  }
                  uVar12 = (int)uVar14 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar14 = (ulong)(uVar12 & uVar11 - 1);
                  puVar25 = puVar13 + uVar14 * 2;
                  uVar15 = puVar13[uVar14 * 2];
                  puVar16 = puVar25;
                  if (uVar23 == uVar15) goto LAB_008922a4;
                } while (uVar15 != 0xfffffffffffffff8);
                puVar16 = puVar18;
                if (puVar18 == (ulong *)0x0) {
                  puVar16 = puVar25;
                }
              }
            }
          }
LAB_008922a4:
          *(int *)(param_1 + 0x47) = iVar21;
          if (*puVar16 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
          }
          *puVar16 = uVar23;
          *(int *)(puVar16 + 1) = (int)lVar7;
          uVar11 = *(uint *)(param_1 + 5);
          if (*(uint *)((long)param_1 + 0x2c) <= uVar11) {
            FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
            uVar11 = *(uint *)(param_1 + 5);
          }
          *(ulong *)(param_1[4] + (ulong)uVar11 * 8) = uVar23;
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        }
LAB_00892100:
      }
    }
    param_3 = param_3 + 2;
    if (param_3 == plVar1) {
      if (*(long *)(param_2 + 0x30) == 0) {
        FUN_0087d5a0(param_1,param_2);
      }
      *(undefined8 *)(local_10 + 0x280) = local_18;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = param_2;
      return auVar26;
    }
  } while( true );
}

