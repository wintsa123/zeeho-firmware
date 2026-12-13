// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x47 处的操作。
// rea decompile_all
// name: FUN_008a4cd4
// address: 0x8a4cd4
// body: available
// range: 0x8a4cd4-0x8a53cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008a4d78) */
/* WARNING: Removing unreachable block (ram,0x008a4d60) */
/* WARNING: Removing unreachable block (ram,0x008a4d68) */
/* WARNING: Removing unreachable block (ram,0x008a4d80) */

char FUN_008a4cd4(long *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  ulong *puVar24;
  undefined **local_50;
  undefined8 local_48;
  long local_40;
  long *local_38;
  long local_30;
  undefined1 local_28;
  undefined1 local_27;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_28 = *(undefined1 *)((long)param_1 + 0x19);
  local_27 = (undefined1)param_1[3];
  local_30 = *param_1;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  cVar9 = FUN_0084f9c0(param_1[1]);
  if (cVar9 != '\0') {
    FUN_0087c148(param_1,param_2);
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
    local_40 = *param_1;
    local_48 = *(undefined8 *)(local_40 + 0x280);
    *(undefined ****)(local_40 + 0x280) = &local_50;
    local_50 = &PTR_LAB_013a4e40;
    local_38 = param_1;
    FUN_007ecae0(*param_1,local_20,CONCAT44(uStack_14,local_18),local_10,CONCAT44(uStack_4,local_8))
    ;
    FUN_0087c148(param_1,local_10);
    lVar23 = *(long *)(local_10 + 0x30);
    if (lVar23 != 0) {
      do {
        uVar22 = *(ulong *)(lVar23 + 0x10);
        if (*(short *)(uVar22 + 0x18) != 0xe4) {
          uVar11 = *(uint *)(param_1 + 0x48);
          lVar6 = param_1[5];
          puVar24 = (ulong *)param_1[0x46];
          uVar12 = (uint)uVar22;
          if (uVar11 == 0) {
LAB_008a4ea0:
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
            if (puVar24 == (ulong *)0x0) {
              uVar11 = *(uint *)(param_1 + 0x48);
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar13 + (ulong)uVar11 * 2;
              if (puVar13 != puVar3) {
                do {
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                } while (puVar3 != puVar13);
                goto LAB_008a514c;
              }
              iVar21 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar13 + (ulong)*(uint *)(param_1 + 0x48) * 2;
              while( true ) {
                puVar15 = puVar24;
                uVar7 = uRam0000000000000000;
                if (puVar13 == puVar3) break;
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
                puVar13 = puVar13 + 2;
              }
              for (; puVar15 != puVar24 + (ulong)uVar11 * 2; puVar15 = puVar15 + 2) {
                uRam0000000000000000 = *puVar15;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar16 = param_1[0x46];
                  if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a4f94);
                    (*pcVar8)();
                  }
                  uVar10 = (int)param_1[0x48] - 1;
                  uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar10);
                  puVar18 = (ulong *)(lVar16 + uVar14 * 0x10);
                  uVar17 = *(ulong *)(lVar16 + uVar14 * 0x10);
                  if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar21 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar20 = puVar18;
                      }
                      uVar1 = (int)uVar14 + iVar21;
                      iVar21 = iVar21 + 1;
                      uVar14 = (ulong)(uVar1 & uVar10);
                      puVar18 = (ulong *)(lVar16 + uVar14 * 0x10);
                      uVar17 = *(ulong *)(lVar16 + uVar14 * 0x10);
                      if (uRam0000000000000000 == uVar17) goto LAB_008a4f44;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar20 != (ulong *)0x0) {
                      puVar18 = puVar20;
                    }
                  }
LAB_008a4f44:
                  *puVar18 = uRam0000000000000000;
                  uRam0000000000000000 = uVar7;
                  *(int *)(puVar18 + 1) = (int)puVar15[1];
                  *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                uVar7 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar7;
              operator_delete(puVar24);
LAB_008a514c:
              puVar13 = (undefined8 *)param_1[0x46];
              uVar11 = *(uint *)(param_1 + 0x48);
              iVar21 = (int)param_1[0x47] + 1;
            }
            if (uVar11 == 0) {
LAB_008a51d4:
              *(int *)(param_1 + 0x47) = iVar21;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a51e4);
              (*pcVar8)();
            }
            uVar14 = (ulong)(uVar11 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
            puVar15 = puVar13 + uVar14 * 2;
            uVar17 = puVar13[uVar14 * 2];
            if ((uVar22 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar19 = 1;
              puVar24 = (ulong *)0x0;
              do {
                if ((puVar24 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar24 = puVar15;
                }
                uVar12 = (int)uVar14 + iVar19;
                iVar19 = iVar19 + 1;
                uVar14 = (ulong)(uVar12 & uVar11 - 1);
                puVar15 = puVar13 + uVar14 * 2;
                uVar17 = puVar13[uVar14 * 2];
                if (uVar22 == uVar17) goto LAB_008a4fe8;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar24 == (ulong *)0x0) {
                puVar24 = puVar15;
              }
              puVar15 = puVar24;
            }
          }
          else {
            uVar1 = uVar11 - 1;
            uVar10 = (uint)(uVar22 >> 4) & 0xfffffff ^ uVar12 >> 9;
            uVar17 = (ulong)(uVar10 & uVar1);
            puVar15 = puVar24 + uVar17 * 2;
            uVar14 = puVar24[uVar17 * 2];
            if (uVar22 == uVar14) goto LAB_008a4e74;
            if (uVar14 != 0xfffffffffffffff8) {
              iVar21 = 1;
              puVar20 = (ulong *)0x0;
              puVar18 = puVar15;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar20 = puVar18;
                }
                uVar2 = (int)uVar17 + iVar21;
                iVar21 = iVar21 + 1;
                uVar17 = (ulong)(uVar2 & uVar1);
                puVar18 = puVar24 + uVar17 * 2;
                uVar14 = puVar24[uVar17 * 2];
                if (uVar22 == uVar14) goto LAB_008a4e74;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar15 = puVar20;
              if (puVar20 == (ulong *)0x0) {
                puVar15 = puVar18;
              }
            }
            iVar21 = (int)param_1[0x47] + 1;
            if (uVar11 * 3 <= (uint)(iVar21 * 4)) goto LAB_008a4ea0;
            if ((uVar11 - *(int *)((long)param_1 + 0x23c)) - iVar21 <= uVar11 >> 3) {
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              uVar12 = (uVar1 | uVar1 >> 0x10) + 1;
              if (uVar12 < 0x40) {
                uVar12 = 0x40;
              }
              *(uint *)(param_1 + 0x48) = uVar12;
              puVar13 = operator_new((ulong)uVar12 << 4);
              *(undefined4 *)(param_1 + 0x47) = 0;
              param_1[0x46] = (long)puVar13;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              uVar12 = *(uint *)(param_1 + 0x48);
              if (puVar24 == (ulong *)0x0) {
                puVar3 = puVar13 + (ulong)uVar12 * 2;
                if (puVar13 != puVar3) {
                  do {
                    if (puVar13 != (undefined8 *)0x0) {
                      *puVar13 = 0xfffffffffffffff8;
                    }
                    puVar13 = puVar13 + 2;
                  } while (puVar3 != puVar13);
                  goto LAB_008a51ec;
                }
                iVar21 = 1;
              }
              else {
                puVar3 = puVar13 + (ulong)uVar12 * 2;
                while( true ) {
                  puVar15 = puVar24;
                  uVar7 = uRam0000000000000000;
                  if (puVar13 == puVar3) break;
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                }
                for (; puVar15 != puVar24 + (ulong)uVar11 * 2; puVar15 = puVar15 + 2) {
                  uRam0000000000000000 = *puVar15;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar16 = param_1[0x46];
                    if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a5144);
                      (*pcVar8)();
                    }
                    uVar12 = (int)param_1[0x48] - 1;
                    uVar14 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar12);
                    puVar18 = (ulong *)(lVar16 + uVar14 * 0x10);
                    uVar17 = *(ulong *)(lVar16 + uVar14 * 0x10);
                    if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                      iVar21 = 1;
                      puVar20 = (ulong *)0x0;
                      do {
                        if ((puVar20 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                          puVar20 = puVar18;
                        }
                        uVar1 = (int)uVar14 + iVar21;
                        iVar21 = iVar21 + 1;
                        uVar14 = (ulong)(uVar1 & uVar12);
                        puVar18 = (ulong *)(lVar16 + uVar14 * 0x10);
                        uVar17 = *(ulong *)(lVar16 + uVar14 * 0x10);
                        if (uRam0000000000000000 == uVar17) goto LAB_008a50f4;
                      } while (uVar17 != 0xfffffffffffffff8);
                      if (puVar20 != (ulong *)0x0) {
                        puVar18 = puVar20;
                      }
                    }
LAB_008a50f4:
                    *puVar18 = uRam0000000000000000;
                    uRam0000000000000000 = uVar7;
                    *(int *)(puVar18 + 1) = (int)puVar15[1];
                    *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    uVar7 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar7;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                operator_delete(puVar24);
LAB_008a51ec:
                puVar13 = (undefined8 *)param_1[0x46];
                uVar12 = *(uint *)(param_1 + 0x48);
                iVar21 = (int)param_1[0x47] + 1;
              }
              if (uVar12 == 0) goto LAB_008a51d4;
              uVar17 = (ulong)(uVar12 - 1 & uVar10);
              puVar24 = puVar13 + uVar17 * 2;
              uVar14 = puVar13[uVar17 * 2];
              puVar15 = puVar24;
              if ((uVar22 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar18 = puVar24;
                  }
                  uVar11 = (int)uVar17 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar17 = (ulong)(uVar11 & uVar12 - 1);
                  puVar24 = puVar13 + uVar17 * 2;
                  uVar14 = puVar13[uVar17 * 2];
                  puVar15 = puVar24;
                  if (uVar22 == uVar14) goto LAB_008a4fe8;
                } while (uVar14 != 0xfffffffffffffff8);
                puVar15 = puVar18;
                if (puVar18 == (ulong *)0x0) {
                  puVar15 = puVar24;
                }
              }
            }
          }
LAB_008a4fe8:
          *(int *)(param_1 + 0x47) = iVar21;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
          }
          *puVar15 = uVar22;
          *(int *)(puVar15 + 1) = (int)lVar6;
          uVar11 = *(uint *)(param_1 + 5);
          if (*(uint *)((long)param_1 + 0x2c) <= uVar11) {
            FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
            uVar11 = *(uint *)(param_1 + 5);
          }
          *(ulong *)(param_1[4] + (ulong)uVar11 * 8) = uVar22;
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        }
LAB_008a4e74:
        lVar23 = *(long *)(lVar23 + 0x20);
      } while (lVar23 != 0);
    }
    if (*(long *)(local_20 + 0x30) == 0) {
      FUN_0087d5a0(param_1);
    }
    *(undefined8 *)(local_40 + 0x280) = local_48;
  }
  return cVar9;
}

