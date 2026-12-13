// 功能：功能未能确认；检查 uVar22 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a69378
// address: 0xa69378
// body: available
// range: 0xa69378-0xa69dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00a69378(long param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  short *psVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  code *pcVar16;
  long lVar17;
  uint *puVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  uint uVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint *local_18;
  int local_10;
  uint local_8;
  
  if (**(short **)(param_2 + 0x18) == 9) {
    return '\x01';
  }
  if (DAT_013eafb0 != '\0') {
    lVar28 = *(long *)(param_1 + 0x90);
    plVar23 = *(long **)(param_1 + 0x80);
    if (**(short **)(param_2 + 0x18) == 0xf) {
      uVar26 = FUN_00a5a00c(param_2);
      iVar15 = *(int *)(*(long *)(param_2 + 0x28) + 0x24);
      if (((-1 < iVar15) && (*(code **)(*plVar23 + 0x58) != (code *)&LAB_005bb24c)) &&
         (cVar8 = (**(code **)(*plVar23 + 0x58))(plVar23,iVar15,uVar26), cVar8 != '\0')) {
        uVar29 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
        if ((int)uVar29 < 0) {
          lVar24 = *(long *)(*(long *)(lVar28 + 0x18) + ((ulong)uVar29 & 0x7fffffff) * 0x10 + 8);
        }
        else {
          lVar24 = *(long *)(*(long *)(lVar28 + 0xf8) + (ulong)uVar29 * 8);
        }
        if (lVar24 != 0) {
          if ((*(byte *)(lVar24 + 3) & 1) == 0) goto LAB_00a69590;
          lVar24 = *(long *)(lVar24 + 0x18);
          if (lVar24 != 0) {
            if ((*(byte *)(lVar24 + 3) & 1) != 0) {
              do {
                lVar24 = *(long *)(lVar24 + 0x18);
                if (lVar24 == 0) break;
              } while ((*(byte *)(lVar24 + 3) & 1) != 0);
            }
            goto LAB_00a69590;
          }
        }
        lVar24 = 0;
LAB_00a69590:
        do {
          if (lVar24 == 0) break;
          lVar27 = *(long *)(lVar24 + 8);
          if ((**(short **)(lVar27 + 0x18) == 1) &&
             (((uint)*(undefined8 *)(*(long *)(lVar27 + 0x28) + 0x30) >> 4 & 1) != 0)) {
LAB_00a69ae0:
            cVar8 = FUN_00a64eb8(lVar27,plVar23,lVar28);
            if (cVar8 != '\0') {
              return '\x01';
            }
          }
          else if (((*(ushort *)(lVar27 + 0x36) & 0xc) == 0) ||
                  ((*(ushort *)(lVar27 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(*(short **)(lVar27 + 0x18) + 4) >> 0x12 & 1) != 0) goto LAB_00a69ae0;
          }
          else {
            cVar8 = FUN_00a59d64(lVar27,0x40000,1);
            if (cVar8 != '\0') goto LAB_00a69ae0;
          }
          plVar12 = (long *)(lVar24 + 8);
          do {
            lVar24 = *(long *)(lVar24 + 0x18);
            if (lVar24 == 0) goto LAB_00a693b4;
            bVar7 = *(byte *)(lVar24 + 3);
            while ((bVar7 & 1) != 0) {
              lVar24 = *(long *)(lVar24 + 0x18);
              if (lVar24 == 0) goto LAB_00a693b4;
              bVar7 = *(byte *)(lVar24 + 3);
            }
          } while (*plVar12 == *(long *)(lVar24 + 8));
        } while( true );
      }
    }
  }
LAB_00a693b4:
  pcVar16 = *(code **)(**(long **)(param_1 + 0x70) + 0x98);
  if (pcVar16 == (code *)&LAB_00661f24) {
    if (((*(ushort *)(param_2 + 0x36) & 0xc) != 0) && ((*(ushort *)(param_2 + 0x36) & 4) == 0)) {
      bVar7 = FUN_00a59d64(param_2,0x8000000,2);
      goto LAB_00a693fc;
    }
    uVar22 = *(ulong *)(*(long *)(param_2 + 0x18) + 8) >> 0x1b;
    uVar29 = (uint)uVar22 & 1;
    if ((uVar22 & 1) == 0) goto LAB_00a69400;
  }
  else {
    bVar7 = (*pcVar16)(*(long **)(param_1 + 0x70),param_2);
LAB_00a693fc:
    uVar29 = (uint)bVar7;
    if (bVar7 == 0) {
LAB_00a69400:
      sVar4 = **(short **)(param_2 + 0x18);
      uVar29 = (uint)(sVar4 == 0xf || sVar4 == 10);
      if (uVar29 == 0) {
        bVar7 = *(byte *)(*(short **)(param_2 + 0x18) + 2);
        uVar25 = (uint)bVar7;
        uVar29 = 0;
        uVar30 = *(uint *)(param_2 + 0x30);
        if ((bVar7 != 0) && (uVar30 != 0)) {
          uVar22 = 0;
          uVar29 = 0;
          do {
            lVar28 = *(long *)(param_2 + 0x28) + uVar22 * 0x20;
            uVar1 = uVar29;
            if (((*(char *)(*(long *)(param_2 + 0x28) + uVar22 * 0x20) == '\0') &&
                ((*(byte *)(lVar28 + 3) & 1) != 0)) &&
               (uVar25 = uVar25 - 1, *(int *)(lVar28 + 4) < 1)) {
              uVar10 = (**(code **)(**(long **)(param_1 + 0x70) + 0x358))
                                 (*(long **)(param_1 + 0x70),param_1 + 0x98,param_2,uVar22);
              uVar29 = uVar10 & 0xff;
              uVar1 = 1;
              if ((uVar10 & 0xff) == 0) {
                cVar8 = FUN_00a66820(param_1,param_2);
                goto LAB_00a69634;
              }
            }
            uVar29 = uVar1;
            uVar1 = (int)uVar22 + 1;
            uVar22 = (ulong)uVar1;
          } while ((uVar25 != 0) && (uVar30 != uVar1));
        }
      }
    }
  }
  cVar8 = FUN_00a66820(param_1,param_2);
  if ((cVar8 != '\0') && (uVar29 != 0)) {
    return '\0';
  }
LAB_00a69634:
  psVar11 = *(short **)(param_2 + 0x18);
  plVar23 = *(long **)(param_1 + 0x70);
  uVar26 = *(undefined8 *)(param_1 + 0x1b8);
  if (*psVar11 == 9) {
    return '\x01';
  }
  if (((uint)*(undefined8 *)(psVar11 + 4) >> 0x1a & 1) != 0) {
    if ((*(code **)(*plVar23 + 0x10) != (code *)&LAB_006615b0) &&
       (cVar9 = (**(code **)(*plVar23 + 0x10))(plVar23,param_2,uVar26), cVar9 != '\0')) {
      return '\x01';
    }
    cVar9 = FUN_00b275c4(plVar23,param_2,uVar26);
    if (cVar9 != '\0') {
      return '\x01';
    }
    psVar11 = *(short **)(param_2 + 0x18);
  }
  uVar5 = psVar11[1];
  lVar28 = 0;
  uVar30 = 0;
  if (uVar5 != 0) {
    do {
      lVar24 = *(long *)(param_2 + 0x28) + lVar28;
      if ((*(char *)(*(long *)(param_2 + 0x28) + lVar28) == '\0') &&
         (bVar7 = *(byte *)(lVar24 + 3), (bVar7 >> 1 & 1) == 0)) {
        uVar25 = *(uint *)(lVar24 + 4);
        if (((int)uVar25 < 0) &&
           (((bVar7 & 1) != 0 &&
            (lVar24 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                                ((ulong)uVar25 & 0x7fffffff) * 0x10 + 8), lVar24 != 0)))) {
          if ((*(byte *)(lVar24 + 3) & 0x81) != 0) {
            lVar27 = *(long *)(lVar24 + 0x18);
            if (lVar27 == 0) goto LAB_00a6967c;
            if ((*(byte *)(lVar27 + 3) & 0x81) != 0) {
              lVar24 = lVar27;
              do {
                lVar24 = *(long *)(lVar24 + 0x18);
                if (lVar24 == 0) goto LAB_00a6967c;
              } while ((*(byte *)(lVar24 + 3) & 0x81) != 0);
            }
            lVar24 = 0;
            if (lVar27 != 0) {
              bVar7 = *(byte *)(lVar27 + 3);
              lVar24 = lVar27;
              while (((bVar7 & 0x81) != 0 && (lVar24 = *(long *)(lVar24 + 0x18), lVar24 != 0))) {
                bVar7 = *(byte *)(lVar24 + 3);
              }
            }
          }
          while (lVar24 != 0) {
            lVar27 = *(long *)(lVar24 + 8);
            if ((**(short **)(lVar27 + 0x18) != 0xf) && (**(short **)(lVar27 + 0x18) != 10)) {
              lVar19 = *(long *)(param_1 + 0x1d8);
              lVar17 = *(long *)(lVar27 + 0x20);
              plVar23 = *(long **)(lVar19 + 0x38);
              if (plVar23 == *(long **)(lVar19 + 0x40)) {
                plVar20 = plVar23 + *(uint *)(lVar19 + 0x4c);
                plVar12 = plVar23;
                if (plVar23 == plVar20) {
                  plVar20 = plVar23;
                }
                else {
                  lVar14 = *plVar23;
                  while (lVar17 != lVar14) {
                    plVar12 = plVar12 + 1;
                    if (plVar20 == plVar12) {
                      plVar12 = plVar20;
                      goto LAB_00a69a60;
                    }
                    lVar14 = *plVar12;
                  }
                }
LAB_00a69a60:
                plVar13 = plVar12;
                if (plVar12 != plVar20) {
                  lVar17 = *plVar12;
                  plVar13 = plVar20;
                  plVar21 = plVar23;
                  while (lVar17 + 2U < 2) {
LAB_00a69bc0:
                    plVar12 = plVar12 + 1;
                    if (plVar13 == plVar12) break;
                    lVar17 = *plVar12;
                  }
                  if (plVar23 != plVar21) goto LAB_00a69a80;
                  plVar13 = plVar12;
                  plVar20 = plVar23 + *(uint *)(lVar19 + 0x4c);
                }
              }
              else {
                plVar12 = (long *)FUN_00ffdd34(lVar19 + 0x38,lVar17);
                if (lVar17 == *plVar12) {
                  plVar23 = *(long **)(lVar19 + 0x38);
                  plVar21 = *(long **)(lVar19 + 0x40);
                  if (plVar23 == plVar21) {
                    plVar20 = plVar23 + *(uint *)(lVar19 + 0x4c);
                    goto LAB_00a69a60;
                  }
                  plVar13 = plVar21 + *(uint *)(lVar19 + 0x48);
                  plVar20 = plVar13;
                  if (plVar12 == plVar13) goto LAB_00a69760;
                  if (lVar17 + 2U < 2) goto LAB_00a69bc0;
LAB_00a69a80:
                  plVar13 = plVar12;
                  plVar20 = plVar21 + *(uint *)(lVar19 + 0x48);
                }
                else {
                  plVar23 = *(long **)(lVar19 + 0x38);
                  if (plVar23 == *(long **)(lVar19 + 0x40)) {
                    plVar12 = plVar23 + *(uint *)(lVar19 + 0x4c);
                    plVar20 = plVar23 + *(uint *)(lVar19 + 0x4c);
                    goto LAB_00a69a60;
                  }
                  plVar13 = *(long **)(lVar19 + 0x40) + *(uint *)(lVar19 + 0x48);
                  plVar20 = plVar13;
                }
              }
LAB_00a69760:
              if (plVar20 != plVar13) {
                iVar3 = *(int *)(lVar27 + 0x30);
                lVar24 = 0;
                iVar15 = 0;
                if (iVar3 != 0) {
                  do {
                    lVar17 = *(long *)(lVar27 + 0x28) + lVar24;
                    if (((*(char *)(*(long *)(lVar27 + 0x28) + lVar24) == '\0') &&
                        ((*(byte *)(lVar17 + 3) & 1) == 0)) && (uVar25 == *(uint *)(lVar17 + 4))) {
                      pcVar16 = *(code **)(**(long **)(param_1 + 0x70) + 0x350);
                      if ((pcVar16 != (code *)&LAB_0066179c) &&
                         (cVar9 = (*pcVar16)(*(long **)(param_1 + 0x70),param_1 + 0x98,
                                             *(undefined8 *)(param_1 + 0x90),param_2,uVar30,lVar27,
                                             iVar15), cVar9 != '\0')) {
                        do {
                          cVar8 = '\x01';
                          bVar6 = (bool)ExclusiveMonitorPass(0x13baf18,0x10);
                          if (bVar6) {
                            cVar8 = ExclusiveMonitorsStatus();
                            DAT_013baf18 = DAT_013baf18 + 1;
                          }
                        } while (cVar8 != '\0');
                        if (DAT_013baf1c == '\0') {
                          FUN_01002ae4();
                          return cVar9;
                        }
                        return cVar9;
                      }
                    }
                    iVar15 = iVar15 + 1;
                    lVar24 = lVar24 + 0x20;
                  } while (iVar15 != iVar3);
                }
                break;
              }
              lVar27 = *(long *)(lVar24 + 8);
            }
            do {
              lVar24 = *(long *)(lVar24 + 0x18);
              if (lVar24 == 0) goto LAB_00a6967c;
            } while (((*(byte *)(lVar24 + 3) & 0x81) != 0) || (*(long *)(lVar24 + 8) == lVar27));
          }
        }
      }
LAB_00a6967c:
      uVar30 = uVar30 + 1;
      lVar28 = lVar28 + 0x20;
    } while (uVar5 != uVar30);
  }
  FUN_00a68ce0(&local_18,param_1,param_2,0,0);
  puVar2 = local_18 + (ulong)local_8 * 2;
  puVar18 = puVar2;
  if ((local_10 != 0) && (puVar18 = local_18, local_18 != puVar2)) {
    uVar30 = *local_18;
    while (uVar30 + 2 < 2) {
      puVar18 = puVar18 + 2;
      if (puVar2 == puVar18) break;
      uVar30 = *puVar18;
    }
  }
LAB_00a698e8:
  if (puVar18 != puVar2) {
    if (0 < (int)puVar18[1]) {
      uVar22 = (ulong)*puVar18;
      if ((uVar29 != 0) && (DAT_013eb068 == '\0')) {
LAB_00a69994:
        cVar9 = '\0';
        if (cVar8 != '\0') goto LAB_00a699f8;
        if (DAT_013eaef8 == '\0') goto LAB_00a699c4;
        if (*(int *)(param_1 + 0x680) == 2) {
          cVar8 = FUN_00a64cbc(param_1,*(undefined8 *)(param_2 + 0x20));
        }
        else {
          cVar8 = *(int *)(param_1 + 0x680) == 0;
        }
        if (cVar8 != '\0') goto LAB_00a699c4;
        uVar29 = *(uint *)(param_1 + 0x678);
        lVar28 = *(long *)(param_1 + 0x668);
        uVar5 = **(ushort **)(param_2 + 0x18);
        cVar9 = '\0';
        if (uVar29 == 0) goto LAB_00a699f8;
        uVar22 = (ulong)(uVar29 - 1 & (uint)uVar5 * 0x25);
        lVar24 = uVar22 * 0x20;
        if ((uint)uVar5 == *(uint *)(lVar28 + lVar24)) goto LAB_00a69cec;
        if (*(uint *)(lVar28 + lVar24) == 0xffffffff) goto LAB_00a699f8;
        iVar15 = 1;
        goto LAB_00a69d6c;
      }
      plVar23 = *(long **)(param_1 + 0x358);
      plVar12 = plVar23 + (ulong)*(uint *)(param_1 + 0x360) * 6;
      if (plVar23 != plVar12) {
        iVar15 = *(int *)(*plVar23 + uVar22 * 4);
        while( true ) {
          if (*(int *)(*(long *)(param_1 + 0x328) + uVar22 * 4) <= (int)(puVar18[1] + iVar15))
          goto LAB_00a69994;
          plVar23 = plVar23 + 6;
          if (plVar12 == plVar23) break;
          iVar15 = *(int *)(*plVar23 + uVar22 * 4);
        }
      }
    }
    do {
      puVar18 = puVar18 + 2;
      if (puVar18 == puVar2) {
        puVar18 = puVar2;
        break;
      }
    } while (*puVar18 + 2 < 2);
    goto LAB_00a698e8;
  }
  do {
    cVar8 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x13baf38,0x10);
    if (bVar6) {
      cVar8 = ExclusiveMonitorsStatus();
      DAT_013baf38 = DAT_013baf38 + 1;
    }
  } while (cVar8 != '\0');
  if (DAT_013baf3c == '\0') {
    FUN_01002ae4();
    cVar9 = '\x01';
    goto LAB_00a699f8;
  }
LAB_00a69c10:
  cVar9 = '\x01';
LAB_00a699f8:
  operator_delete(local_18);
  return cVar9;
  while (*(uint *)(lVar28 + lVar24) != 0xffffffff) {
LAB_00a69d6c:
    uVar30 = (int)uVar22 + iVar15;
    iVar15 = iVar15 + 1;
    uVar22 = (ulong)(uVar30 & uVar29 - 1);
    lVar24 = uVar22 * 0x20;
    if ((uint)uVar5 == *(uint *)(lVar28 + lVar24)) goto LAB_00a69cec;
  }
  goto LAB_00a699f8;
LAB_00a69cec:
  lVar24 = lVar28 + lVar24;
  if ((lVar24 == lVar28 + (ulong)uVar29 * 0x20) || (uVar5 == 9)) goto LAB_00a699f8;
  plVar12 = *(long **)(lVar24 + 0x10);
  plVar23 = *(long **)(lVar24 + 8);
  do {
    if (plVar23 == plVar12) goto LAB_00a699f8;
    lVar28 = *plVar23;
    uVar26 = 0;
    if (*(char *)(param_1 + 0x1b0) != '\0') {
      uVar26 = *(undefined8 *)(param_1 + 0x90);
    }
    cVar8 = (**(code **)(**(long **)(param_1 + 0x70) + 200))
                      (*(long **)(param_1 + 0x70),param_2,lVar28,uVar26);
    plVar23 = plVar23 + 1;
  } while (cVar8 == '\0');
  if (lVar28 == 0) goto LAB_00a699f8;
LAB_00a699c4:
  plVar23 = *(long **)(param_1 + 0x70);
  uVar26 = *(undefined8 *)(param_1 + 0x1b8);
  if (**(short **)(param_2 + 0x18) != 9) {
    if (((uint)*(undefined8 *)(*(short **)(param_2 + 0x18) + 4) >> 0x1a & 1) != 0) {
      cVar8 = (**(code **)(*plVar23 + 0x10))(plVar23,param_2,uVar26);
      if ((cVar8 != '\0') || (cVar8 = FUN_00b275c4(plVar23,param_2,uVar26), cVar8 != '\0'))
      goto LAB_00a69c10;
      uVar26 = *(undefined8 *)(param_1 + 0x1b8);
    }
    cVar9 = FUN_00a5b8f0(param_2,uVar26);
    goto LAB_00a699f8;
  }
  goto LAB_00a69c10;
}

