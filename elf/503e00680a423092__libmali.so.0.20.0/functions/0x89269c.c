// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_0089269c
// address: 0x89269c
// body: available
// range: 0x89269c-0x892cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089269c(long *param_1,ulong param_2,long *param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong *puVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  ulong *puVar23;
  undefined1 auVar24 [16];
  undefined **local_20;
  undefined8 local_18;
  long local_10;
  long *local_8;
  
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
    if (bVar5) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013ba838 = DAT_013ba838 + 1;
    }
  } while (cVar4 != '\0');
  if (DAT_013ba83c == '\0') {
    FUN_01002ae4();
  }
  local_10 = *param_1;
  local_18 = *(undefined8 *)(local_10 + 0x280);
  *(undefined ****)(local_10 + 0x280) = &local_20;
  local_20 = &PTR_LAB_013a4e40;
  local_8 = param_1;
  FUN_007ed190(*param_1,param_2,param_3);
  if ((param_4 != '\0') && (*param_3 != 0)) {
    FUN_0087c148(param_1);
    lVar22 = *(long *)(*param_3 + 0x30);
    if (lVar22 != 0) {
      do {
        uVar21 = *(ulong *)(lVar22 + 0x10);
        if (*(short *)(uVar21 + 0x18) != 0xe4) {
          uVar9 = *(uint *)(param_1 + 0x48);
          lVar6 = param_1[5];
          puVar23 = (ulong *)param_1[0x46];
          uVar10 = (uint)uVar21;
          if (uVar9 == 0) {
LAB_008927bc:
            uVar8 = uVar9 * 2 - 1;
            uVar8 = uVar8 | uVar8 >> 1;
            uVar8 = uVar8 | uVar8 >> 2;
            uVar8 = uVar8 | uVar8 >> 4;
            uVar8 = uVar8 | uVar8 >> 8;
            uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(param_1 + 0x48) = uVar8;
            puVar11 = operator_new((ulong)uVar8 << 4);
            param_1[0x46] = (long)puVar11;
            if (puVar23 == (ulong *)0x0) {
              uVar9 = *(uint *)(param_1 + 0x48);
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar11 + (ulong)uVar9 * 2;
              if (puVar11 != puVar3) {
                do {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                  puVar11 = puVar11 + 2;
                } while (puVar3 != puVar11);
                goto LAB_00892b10;
              }
              iVar20 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar11 + (ulong)*(uint *)(param_1 + 0x48) * 2;
              for (; puVar13 = puVar23, puVar11 != puVar3; puVar11 = puVar11 + 2) {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
              }
              for (; puVar13 != puVar23 + (ulong)uVar9 * 2; puVar13 = puVar13 + 2) {
                uVar12 = *puVar13;
                if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                  lVar15 = param_1[0x46];
                  if ((int)param_1[0x48] == 0) goto LAB_008928a4;
                  uVar8 = (int)param_1[0x48] - 1;
                  uVar16 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar8);
                  puVar14 = (ulong *)(lVar15 + uVar16 * 0x10);
                  uVar18 = *(ulong *)(lVar15 + uVar16 * 0x10);
                  if ((uVar12 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar20 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar19 = puVar14;
                      }
                      uVar1 = (int)uVar16 + iVar20;
                      iVar20 = iVar20 + 1;
                      uVar16 = (ulong)(uVar1 & uVar8);
                      puVar14 = (ulong *)(lVar15 + uVar16 * 0x10);
                      uVar18 = *(ulong *)(lVar15 + uVar16 * 0x10);
                      if (uVar12 == uVar18) goto LAB_00892860;
                    } while (uVar18 != 0xfffffffffffffff8);
                    if (puVar19 != (ulong *)0x0) {
                      puVar14 = puVar19;
                    }
                  }
LAB_00892860:
                  *puVar14 = uVar12;
                  *(int *)(puVar14 + 1) = (int)puVar13[1];
                  *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                }
              }
              operator_delete(puVar23);
LAB_00892b10:
              puVar11 = (undefined8 *)param_1[0x46];
              uVar9 = *(uint *)(param_1 + 0x48);
              iVar20 = (int)param_1[0x47] + 1;
            }
            if (uVar9 == 0) {
LAB_00892af8:
              *(int *)(param_1 + 0x47) = iVar20;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0x892b08);
              (*pcVar7)();
            }
            uVar12 = (ulong)(uVar9 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
            puVar13 = puVar11 + uVar12 * 2;
            uVar16 = puVar11[uVar12 * 2];
            if ((uVar21 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar23 = puVar13;
                }
                uVar10 = (int)uVar12 + iVar17;
                iVar17 = iVar17 + 1;
                uVar12 = (ulong)(uVar10 & uVar9 - 1);
                puVar13 = puVar11 + uVar12 * 2;
                uVar16 = puVar11[uVar12 * 2];
                if (uVar21 == uVar16) goto LAB_00892920;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar23 != (ulong *)0x0) {
                puVar13 = puVar23;
              }
            }
          }
          else {
            uVar1 = uVar9 - 1;
            uVar8 = (uint)(uVar21 >> 4) & 0xfffffff ^ uVar10 >> 9;
            uVar16 = (ulong)(uVar8 & uVar1);
            puVar13 = puVar23 + uVar16 * 2;
            uVar12 = puVar23[uVar16 * 2];
            if (uVar21 == uVar12) goto LAB_00892790;
            if (uVar12 != 0xfffffffffffffff8) {
              iVar20 = 1;
              puVar19 = (ulong *)0x0;
              puVar14 = puVar13;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar19 = puVar14;
                }
                uVar2 = (int)uVar16 + iVar20;
                iVar20 = iVar20 + 1;
                uVar16 = (ulong)(uVar2 & uVar1);
                puVar14 = puVar23 + uVar16 * 2;
                uVar12 = puVar23[uVar16 * 2];
                if (uVar21 == uVar12) goto LAB_00892790;
              } while (uVar12 != 0xfffffffffffffff8);
              puVar13 = puVar19;
              if (puVar19 == (ulong *)0x0) {
                puVar13 = puVar14;
              }
            }
            iVar20 = (int)param_1[0x47] + 1;
            if (uVar9 * 3 <= (uint)(iVar20 * 4)) goto LAB_008927bc;
            if ((uVar9 - *(int *)((long)param_1 + 0x23c)) - iVar20 <= uVar9 >> 3) {
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              uVar10 = (uVar1 | uVar1 >> 0x10) + 1;
              if (uVar10 < 0x40) {
                uVar10 = 0x40;
              }
              *(uint *)(param_1 + 0x48) = uVar10;
              puVar11 = operator_new((ulong)uVar10 << 4);
              *(undefined4 *)(param_1 + 0x47) = 0;
              param_1[0x46] = (long)puVar11;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              uVar10 = *(uint *)(param_1 + 0x48);
              if (puVar23 == (ulong *)0x0) {
                puVar3 = puVar11 + (ulong)uVar10 * 2;
                if (puVar11 != puVar3) {
                  do {
                    if (puVar11 != (undefined8 *)0x0) {
                      *puVar11 = 0xfffffffffffffff8;
                    }
                    puVar11 = puVar11 + 2;
                  } while (puVar3 != puVar11);
                  goto LAB_00892a0c;
                }
                iVar20 = 1;
              }
              else {
                puVar3 = puVar11 + (ulong)uVar10 * 2;
                for (; puVar11 != puVar3; puVar11 = puVar11 + 2) {
                  if (puVar11 != (undefined8 *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                }
                for (puVar13 = puVar23; puVar13 != puVar23 + (ulong)uVar9 * 2; puVar13 = puVar13 + 2
                    ) {
                  uVar12 = *puVar13;
                  if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                    lVar15 = param_1[0x46];
                    if ((int)param_1[0x48] == 0) {
LAB_008928a4:
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1000,0x8928b0);
                      uRam0000000000000000 = uVar12;
                      (*pcVar7)();
                    }
                    uVar10 = (int)param_1[0x48] - 1;
                    uVar16 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar10)
                    ;
                    puVar14 = (ulong *)(lVar15 + uVar16 * 0x10);
                    uVar18 = *(ulong *)(lVar15 + uVar16 * 0x10);
                    if ((uVar12 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                      iVar20 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar19 = puVar14;
                        }
                        uVar1 = (int)uVar16 + iVar20;
                        iVar20 = iVar20 + 1;
                        uVar16 = (ulong)(uVar1 & uVar10);
                        puVar14 = (ulong *)(lVar15 + uVar16 * 0x10);
                        uVar18 = *(ulong *)(lVar15 + uVar16 * 0x10);
                        if (uVar12 == uVar18) goto LAB_00892ab0;
                      } while (uVar18 != 0xfffffffffffffff8);
                      if (puVar19 != (ulong *)0x0) {
                        puVar14 = puVar19;
                      }
                    }
LAB_00892ab0:
                    *puVar14 = uVar12;
                    *(int *)(puVar14 + 1) = (int)puVar13[1];
                    *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  }
                }
                operator_delete(puVar23);
LAB_00892a0c:
                uVar10 = *(uint *)(param_1 + 0x48);
                puVar11 = (undefined8 *)param_1[0x46];
                iVar20 = (int)param_1[0x47] + 1;
              }
              if (uVar10 == 0) goto LAB_00892af8;
              uVar16 = (ulong)(uVar10 - 1 & uVar8);
              puVar13 = puVar11 + uVar16 * 2;
              uVar12 = puVar11[uVar16 * 2];
              if ((uVar21 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar17 = 1;
                puVar23 = (ulong *)0x0;
                do {
                  if ((puVar23 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                    puVar23 = puVar13;
                  }
                  uVar9 = (int)uVar16 + iVar17;
                  iVar17 = iVar17 + 1;
                  uVar16 = (ulong)(uVar9 & uVar10 - 1);
                  puVar13 = puVar11 + uVar16 * 2;
                  uVar12 = puVar11[uVar16 * 2];
                  if (uVar21 == uVar12) goto LAB_00892920;
                } while (uVar12 != 0xfffffffffffffff8);
                if (puVar23 != (ulong *)0x0) {
                  puVar13 = puVar23;
                }
              }
            }
          }
LAB_00892920:
          *(int *)(param_1 + 0x47) = iVar20;
          if (*puVar13 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
          }
          *puVar13 = uVar21;
          *(int *)(puVar13 + 1) = (int)lVar6;
          uVar9 = *(uint *)(param_1 + 5);
          if (*(uint *)((long)param_1 + 0x2c) <= uVar9) {
            FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
            uVar9 = *(uint *)(param_1 + 5);
          }
          *(ulong *)(param_1[4] + (ulong)uVar9 * 8) = uVar21;
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        }
LAB_00892790:
        lVar22 = *(long *)(lVar22 + 0x20);
      } while (lVar22 != 0);
    }
  }
  if (*(long *)(param_2 + 0x30) == 0) {
    FUN_0087d5a0(param_1,param_2);
  }
  *(undefined8 *)(local_10 + 0x280) = local_18;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = param_2;
  return auVar24;
}

