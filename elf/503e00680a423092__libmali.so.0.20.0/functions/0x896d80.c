// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_00896d80
// address: 0x896d80
// body: available
// range: 0x896d80-0x89740b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00896d80(long *param_1,ulong param_2,long *param_3,char param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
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
  local_20 = &PTR_LAB_013a4e40;
  local_8 = param_1;
  FUN_007ed190(*param_1,param_2,param_3);
  if (param_4 != '\0') {
    plVar1 = param_3 + 4;
    do {
      if (*param_3 != 0) {
        FUN_0087c148(param_1);
        for (lVar25 = *(long *)(*param_3 + 0x30); lVar25 != 0; lVar25 = *(long *)(lVar25 + 0x20)) {
          uVar24 = *(ulong *)(lVar25 + 0x10);
          if (*(short *)(uVar24 + 0x18) != 0xe4) {
            uVar10 = *(uint *)(param_1 + 0x48);
            lVar7 = param_1[5];
            puVar13 = (ulong *)param_1[0x46];
            uVar11 = (uint)uVar24;
            if (uVar10 == 0) {
LAB_00896ea4:
              uVar9 = uVar10 * 2 - 1;
              uVar9 = uVar9 | uVar9 >> 1;
              uVar9 = uVar9 | uVar9 >> 2;
              uVar9 = uVar9 | uVar9 >> 4;
              uVar9 = uVar9 | uVar9 >> 8;
              uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
              if (uVar9 < 0x40) {
                uVar9 = 0x40;
              }
              *(uint *)(param_1 + 0x48) = uVar9;
              puVar12 = operator_new((ulong)uVar9 << 4);
              *(undefined4 *)(param_1 + 0x47) = 0;
              param_1[0x46] = (long)puVar12;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              uVar9 = *(uint *)(param_1 + 0x48);
              if (puVar13 == (ulong *)0x0) {
                puVar4 = puVar12 + (ulong)uVar9 * 2;
                if (puVar12 != puVar4) {
                  do {
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                    puVar12 = puVar12 + 2;
                  } while (puVar4 != puVar12);
                  goto LAB_0089721c;
                }
                iVar23 = 1;
              }
              else {
                puVar4 = puVar12 + (ulong)uVar9 * 2;
                for (; puVar15 = puVar13, puVar12 != puVar4; puVar12 = puVar12 + 2) {
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar15 != puVar13 + (ulong)uVar10 * 2; puVar15 = puVar15 + 2) {
                  uVar14 = *puVar15;
                  if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                    lVar19 = param_1[0x46];
                    if ((int)param_1[0x48] == 0) goto LAB_00896f98;
                    uVar9 = (int)param_1[0x48] - 1;
                    uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar9);
                    puVar16 = (ulong *)(lVar19 + uVar17 * 0x10);
                    uVar20 = *(ulong *)(lVar19 + uVar17 * 0x10);
                    puVar22 = puVar16;
                    if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                      iVar23 = 1;
                      puVar21 = (ulong *)0x0;
                      do {
                        if ((puVar21 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                          puVar21 = puVar16;
                        }
                        uVar2 = (int)uVar17 + iVar23;
                        iVar23 = iVar23 + 1;
                        uVar17 = (ulong)(uVar2 & uVar9);
                        puVar16 = (ulong *)(lVar19 + uVar17 * 0x10);
                        uVar20 = *(ulong *)(lVar19 + uVar17 * 0x10);
                        puVar22 = puVar16;
                        if (uVar14 == uVar20) goto LAB_00896f54;
                      } while (uVar20 != 0xfffffffffffffff8);
                      puVar22 = puVar21;
                      if (puVar21 == (ulong *)0x0) {
                        puVar22 = puVar16;
                      }
                    }
LAB_00896f54:
                    *puVar22 = uVar14;
                    *(int *)(puVar22 + 1) = (int)puVar15[1];
                    *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  }
                }
                operator_delete(puVar13);
LAB_0089721c:
                puVar12 = (undefined8 *)param_1[0x46];
                uVar9 = *(uint *)(param_1 + 0x48);
                iVar23 = (int)param_1[0x47] + 1;
              }
              if (uVar9 == 0) {
LAB_00897204:
                *(int *)(param_1 + 0x47) = iVar23;
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0x897214);
                (*pcVar8)();
              }
              uVar14 = (ulong)(uVar9 - 1 & (uVar11 >> 4 ^ uVar11 >> 9));
              puVar15 = puVar12 + uVar14 * 2;
              uVar17 = puVar12[uVar14 * 2];
              if ((uVar24 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar18 = 1;
                puVar13 = (ulong *)0x0;
                do {
                  if ((puVar13 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar13 = puVar15;
                  }
                  uVar10 = (int)uVar14 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar14 = (ulong)(uVar10 & uVar9 - 1);
                  puVar15 = puVar12 + uVar14 * 2;
                  uVar17 = puVar12[uVar14 * 2];
                  if (uVar24 == uVar17) goto LAB_00897020;
                } while (uVar17 != 0xfffffffffffffff8);
                if (puVar13 != (ulong *)0x0) {
                  puVar15 = puVar13;
                }
              }
            }
            else {
              uVar2 = uVar10 - 1;
              uVar9 = (uint)(uVar24 >> 4) & 0xfffffff ^ uVar11 >> 9;
              uVar17 = (ulong)(uVar9 & uVar2);
              puVar15 = puVar13 + uVar17 * 2;
              uVar14 = puVar13[uVar17 * 2];
              if (uVar24 == uVar14) goto LAB_00896e78;
              if (uVar14 != 0xfffffffffffffff8) {
                iVar23 = 1;
                puVar22 = (ulong *)0x0;
                puVar16 = puVar15;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar22 = puVar16;
                  }
                  uVar3 = (int)uVar17 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar17 = (ulong)(uVar3 & uVar2);
                  puVar16 = puVar13 + uVar17 * 2;
                  uVar14 = puVar13[uVar17 * 2];
                  if (uVar24 == uVar14) goto LAB_00896e78;
                } while (uVar14 != 0xfffffffffffffff8);
                puVar15 = puVar22;
                if (puVar22 == (ulong *)0x0) {
                  puVar15 = puVar16;
                }
              }
              iVar23 = (int)param_1[0x47] + 1;
              if (uVar10 * 3 <= (uint)(iVar23 * 4)) goto LAB_00896ea4;
              if ((uVar10 - *(int *)((long)param_1 + 0x23c)) - iVar23 <= uVar10 >> 3) {
                uVar2 = uVar2 | uVar2 >> 1;
                uVar2 = uVar2 | uVar2 >> 2;
                uVar2 = uVar2 | uVar2 >> 4;
                uVar2 = uVar2 | uVar2 >> 8;
                uVar11 = (uVar2 | uVar2 >> 0x10) + 1;
                if (uVar11 < 0x40) {
                  uVar11 = 0x40;
                }
                *(uint *)(param_1 + 0x48) = uVar11;
                puVar12 = operator_new((ulong)uVar11 << 4);
                param_1[0x46] = (long)puVar12;
                if (puVar13 == (ulong *)0x0) {
                  uVar10 = *(uint *)(param_1 + 0x48);
                  *(undefined4 *)(param_1 + 0x47) = 0;
                  *(undefined4 *)((long)param_1 + 0x23c) = 0;
                  puVar4 = puVar12 + (ulong)uVar10 * 2;
                  if (puVar12 != puVar4) {
                    do {
                      if (puVar12 != (undefined8 *)0x0) {
                        *puVar12 = 0xfffffffffffffff8;
                      }
                      puVar12 = puVar12 + 2;
                    } while (puVar4 != puVar12);
                    goto LAB_00897118;
                  }
                  iVar23 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x47) = 0;
                  *(undefined4 *)((long)param_1 + 0x23c) = 0;
                  puVar4 = puVar12 + (ulong)*(uint *)(param_1 + 0x48) * 2;
                  for (; puVar12 != puVar4; puVar12 = puVar12 + 2) {
                    if (puVar12 != (undefined8 *)0x0) {
                      *puVar12 = 0xfffffffffffffff8;
                    }
                  }
                  for (puVar15 = puVar13; puVar15 != puVar13 + (ulong)uVar10 * 2;
                      puVar15 = puVar15 + 2) {
                    uVar14 = *puVar15;
                    if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                      lVar19 = param_1[0x46];
                      if ((int)param_1[0x48] == 0) {
LAB_00896f98:
                    /* WARNING: Does not return */
                        pcVar8 = (code *)SoftwareBreakpoint(1000,0x896fa4);
                        uRam0000000000000000 = uVar14;
                        (*pcVar8)();
                      }
                      uVar11 = (int)param_1[0x48] - 1;
                      uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) &
                                      uVar11);
                      puVar16 = (ulong *)(lVar19 + uVar17 * 0x10);
                      uVar20 = *(ulong *)(lVar19 + uVar17 * 0x10);
                      if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                        iVar23 = 1;
                        puVar22 = (ulong *)0x0;
                        do {
                          if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                            puVar22 = puVar16;
                          }
                          uVar2 = (int)uVar17 + iVar23;
                          iVar23 = iVar23 + 1;
                          uVar17 = (ulong)(uVar2 & uVar11);
                          puVar16 = (ulong *)(lVar19 + uVar17 * 0x10);
                          uVar20 = *(ulong *)(lVar19 + uVar17 * 0x10);
                          if (uVar14 == uVar20) goto LAB_008971bc;
                        } while (uVar20 != 0xfffffffffffffff8);
                        if (puVar22 != (ulong *)0x0) {
                          puVar16 = puVar22;
                        }
                      }
LAB_008971bc:
                      *puVar16 = uVar14;
                      *(int *)(puVar16 + 1) = (int)puVar15[1];
                      *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    }
                  }
                  operator_delete(puVar13);
LAB_00897118:
                  uVar10 = *(uint *)(param_1 + 0x48);
                  puVar12 = (undefined8 *)param_1[0x46];
                  iVar23 = (int)param_1[0x47] + 1;
                }
                if (uVar10 == 0) goto LAB_00897204;
                uVar17 = (ulong)(uVar10 - 1 & uVar9);
                puVar13 = puVar12 + uVar17 * 2;
                uVar14 = puVar12[uVar17 * 2];
                puVar15 = puVar13;
                if ((uVar24 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar18 = 1;
                  puVar16 = (ulong *)0x0;
                  do {
                    if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar16 = puVar13;
                    }
                    uVar11 = (int)uVar17 + iVar18;
                    iVar18 = iVar18 + 1;
                    uVar17 = (ulong)(uVar11 & uVar10 - 1);
                    puVar13 = puVar12 + uVar17 * 2;
                    uVar14 = puVar12[uVar17 * 2];
                    puVar15 = puVar13;
                    if (uVar24 == uVar14) goto LAB_00897020;
                  } while (uVar14 != 0xfffffffffffffff8);
                  puVar15 = puVar16;
                  if (puVar16 == (ulong *)0x0) {
                    puVar15 = puVar13;
                  }
                }
              }
            }
LAB_00897020:
            *(int *)(param_1 + 0x47) = iVar23;
            if (*puVar15 != 0xfffffffffffffff8) {
              *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
            }
            *puVar15 = uVar24;
            *(int *)(puVar15 + 1) = (int)lVar7;
            uVar10 = *(uint *)(param_1 + 5);
            if (*(uint *)((long)param_1 + 0x2c) <= uVar10) {
              FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
              uVar10 = *(uint *)(param_1 + 5);
            }
            *(ulong *)(param_1[4] + (ulong)uVar10 * 8) = uVar24;
            *(int *)(param_1 + 5) = (int)param_1[5] + 1;
          }
LAB_00896e78:
        }
      }
      param_3 = param_3 + 2;
    } while (param_3 != plVar1);
  }
  if (*(long *)(param_2 + 0x30) == 0) {
    FUN_0087d5a0(param_1,param_2);
  }
  *(undefined8 *)(local_10 + 0x280) = local_18;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = param_2;
  return auVar26;
}

