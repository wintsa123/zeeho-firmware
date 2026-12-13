// 功能：功能未能确认；可见将 0 写入 plVar24 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cfe968
// address: 0xcfe968
// body: available
// range: 0xcfe968-0xcff467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00cfe968(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  long *plVar24;
  undefined8 *puVar26;
  undefined8 *puVar25;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  long lVar30;
  ulong *puVar31;
  ulong local_3d0;
  undefined8 *local_3c8;
  long *local_3c0;
  undefined8 local_3b8;
  void *local_3b0;
  undefined4 local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 *local_388;
  uint local_380;
  undefined4 local_37c;
  undefined8 auStack_378 [4];
  undefined8 *local_358;
  uint local_350;
  undefined4 local_34c;
  undefined8 local_348;
  undefined8 local_340;
  undefined1 *local_330;
  uint local_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [800];
  
  plVar24 = (long *)*param_1;
  uVar12 = *(uint *)(plVar24 + 2);
  lVar7 = *plVar24;
  uVar27 = (uint)param_2;
  if (uVar12 == 0) {
LAB_00cff264:
    FUN_00b53c68(plVar24,uVar12 * 2);
    lVar7 = *plVar24;
    if ((int)plVar24[2] == 0) {
LAB_00cff2f8:
      *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xcff310);
      (*pcVar4)();
    }
    uVar12 = (int)plVar24[2] - 1;
    uVar13 = (ulong)((uVar27 >> 4 ^ uVar27 >> 9) & uVar12);
    puVar8 = (ulong *)(lVar7 + uVar13 * 0x10);
    uVar14 = *(ulong *)(lVar7 + uVar13 * 0x10);
    if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      puVar31 = (ulong *)0x0;
      do {
        if ((puVar31 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar31 = puVar8;
        }
        uVar27 = (int)uVar13 + iVar5;
        iVar5 = iVar5 + 1;
        uVar13 = (ulong)(uVar27 & uVar12);
        puVar8 = (ulong *)(lVar7 + uVar13 * 0x10);
        uVar14 = *(ulong *)(lVar7 + uVar13 * 0x10);
        if (uVar14 == param_2) goto LAB_00cff190;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar31 != (ulong *)0x0) {
        iVar5 = (int)plVar24[1] + 1;
        goto LAB_00cfea5c;
      }
    }
LAB_00cff190:
    puVar31 = puVar8;
    iVar5 = (int)plVar24[1] + 1;
  }
  else {
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar27 >> 9;
    uVar14 = (ulong)(uVar6 & uVar12 - 1);
    puVar8 = (ulong *)(lVar7 + uVar14 * 0x10);
    uVar13 = *(ulong *)(lVar7 + uVar14 * 0x10);
    if (uVar13 == param_2) {
LAB_00cfe9c0:
      if (puVar8[1] != 0) {
        return puVar8[1];
      }
      goto LAB_00cfea80;
    }
    if (uVar13 == 0xfffffffffffffff8) {
LAB_00cff0f0:
      puVar31 = puVar8;
    }
    else {
      iVar5 = 1;
      puVar31 = (ulong *)0x0;
      do {
        if ((puVar31 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar31 = puVar8;
        }
        uVar1 = (int)uVar14 + iVar5;
        iVar5 = iVar5 + 1;
        uVar14 = (ulong)(uVar1 & uVar12 - 1);
        puVar8 = (ulong *)(lVar7 + uVar14 * 0x10);
        uVar13 = *(ulong *)(lVar7 + uVar14 * 0x10);
        if (uVar13 == param_2) goto LAB_00cfe9c0;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar31 == (ulong *)0x0) goto LAB_00cff0f0;
    }
    iVar5 = (int)plVar24[1] + 1;
    if (uVar12 * 3 <= (uint)(iVar5 * 4)) goto LAB_00cff264;
    if ((uVar12 - *(int *)((long)plVar24 + 0xc)) - iVar5 <= uVar12 >> 3) {
      FUN_00b53c68(plVar24);
      lVar7 = *plVar24;
      if ((int)plVar24[2] == 0) goto LAB_00cff2f8;
      uVar12 = (int)plVar24[2] - 1;
      uVar14 = (ulong)(uVar6 & uVar12);
      puVar8 = (ulong *)(lVar7 + uVar14 * 0x10);
      uVar13 = *(ulong *)(lVar7 + uVar14 * 0x10);
      if ((uVar13 != param_2) && (uVar13 != 0xfffffffffffffff8)) {
        iVar5 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar31 = puVar8;
          }
          uVar27 = (int)uVar14 + iVar5;
          iVar5 = iVar5 + 1;
          uVar14 = (ulong)(uVar27 & uVar12);
          puVar8 = (ulong *)(lVar7 + uVar14 * 0x10);
          uVar13 = *(ulong *)(lVar7 + uVar14 * 0x10);
          if (uVar13 == param_2) goto LAB_00cff190;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar31 != (ulong *)0x0) {
          iVar5 = (int)plVar24[1] + 1;
          goto LAB_00cfea5c;
        }
      }
      goto LAB_00cff190;
    }
  }
LAB_00cfea5c:
  *(int *)(plVar24 + 1) = iVar5;
  if (*puVar31 != 0xfffffffffffffff8) {
    *(int *)((long)plVar24 + 0xc) = *(int *)((long)plVar24 + 0xc) + -1;
  }
  *puVar31 = param_2;
  puVar31[1] = 0;
LAB_00cfea80:
  local_3b8 = param_1[3];
  local_388 = auStack_378;
  local_358 = &local_348;
  local_340 = 1;
  local_330 = auStack_320;
  local_3a0 = 0;
  local_3b0 = (void *)0x0;
  local_3a8 = 0;
  local_3a4 = 0;
  local_398 = 0;
  local_390 = 0;
  local_380 = 0;
  local_37c = 4;
  local_350 = 0;
  local_34c = 0;
  local_348 = 0;
  local_328 = 0;
  uStack_324 = 100;
  local_3d0 = param_2;
  local_3c8 = param_1;
  local_3c0 = plVar24;
  lVar7 = FUN_00cfd394(&local_3c8,param_2,&local_330);
  if (local_328 == 0) {
    uVar13 = FUN_00e939c8(local_3c8[1]);
    lVar7 = FUN_00cfa814(local_3c0,&local_3d0);
    *(ulong *)(lVar7 + 8) = uVar13;
  }
  else {
    do {
      puVar29 = local_330;
      puVar28 = local_330 + (ulong)local_328 * 8;
      if (local_330 == puVar28) {
        puVar28 = local_330;
        goto LAB_00cff1a8;
      }
      bVar2 = false;
      do {
        lVar30 = *(long *)(puVar28 + -8);
        uVar12 = *(uint *)(lVar30 + 0x28);
        if (uVar12 != 0) {
          uVar27 = 0;
          puVar8 = (ulong *)0x0;
          do {
            while (puVar31 = *(ulong **)(*(long *)(lVar30 + 0x30) + (ulong)uVar27 * 8),
                  (int)puVar31[3] == 0) {
              uVar13 = FUN_00e939c8(local_3c8[1]);
              plVar24 = local_3c0;
              puVar31[1] = uVar13;
              uVar12 = *(uint *)(local_3c0 + 2);
              puVar17 = (ulong *)*local_3c0;
              if (uVar12 == 0) {
LAB_00cfeda4:
                uVar6 = uVar12 * 2 - 1;
                uVar6 = uVar6 | uVar6 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                *(uint *)(local_3c0 + 2) = uVar6;
                puVar9 = operator_new((ulong)uVar6 << 4);
                *plVar24 = (long)puVar9;
                if (puVar17 == (ulong *)0x0) {
                  uVar12 = *(uint *)(plVar24 + 2);
                  *(undefined4 *)(plVar24 + 1) = 0;
                  *(undefined4 *)((long)plVar24 + 0xc) = 0;
                  puVar25 = puVar9 + (ulong)uVar12 * 2;
                  if (puVar9 != puVar25) {
                    do {
                      if (puVar9 != (undefined8 *)0x0) {
                        *puVar9 = 0xfffffffffffffff8;
                      }
                      puVar9 = puVar9 + 2;
                    } while (puVar25 != puVar9);
                    goto LAB_00cfefb8;
                  }
                  iVar5 = 1;
                }
                else {
                  *(undefined4 *)(plVar24 + 1) = 0;
                  *(undefined4 *)((long)plVar24 + 0xc) = 0;
                  puVar25 = puVar9 + (ulong)*(uint *)(plVar24 + 2) * 2;
                  while( true ) {
                    puVar20 = puVar17;
                    uVar3 = uRam0000000000000000;
                    if (puVar9 == puVar25) break;
                    if (puVar9 != (undefined8 *)0x0) {
                      *puVar9 = 0xfffffffffffffff8;
                    }
                    puVar9 = puVar9 + 2;
                  }
                  for (; puVar20 != puVar17 + (ulong)uVar12 * 2; puVar20 = puVar20 + 2) {
                    uRam0000000000000000 = *puVar20;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar15 = *plVar24;
                      if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfeeac);
                        (*pcVar4)();
                      }
                      uVar6 = (int)plVar24[2] - 1;
                      uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar6);
                      puVar16 = (ulong *)(lVar15 + uVar13 * 0x10);
                      uVar14 = *(ulong *)(lVar15 + uVar13 * 0x10);
                      if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                        iVar5 = 1;
                        puVar22 = (ulong *)0x0;
                        do {
                          if ((puVar22 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                            puVar22 = puVar16;
                          }
                          uVar1 = (int)uVar13 + iVar5;
                          iVar5 = iVar5 + 1;
                          uVar13 = (ulong)(uVar1 & uVar6);
                          puVar16 = (ulong *)(lVar15 + uVar13 * 0x10);
                          uVar14 = *(ulong *)(lVar15 + uVar13 * 0x10);
                          if (uRam0000000000000000 == uVar14) goto LAB_00cfee5c;
                        } while (uVar14 != 0xfffffffffffffff8);
                        if (puVar22 != (ulong *)0x0) {
                          puVar16 = puVar22;
                        }
                      }
LAB_00cfee5c:
                      *puVar16 = uRam0000000000000000;
                      uRam0000000000000000 = uVar3;
                      puVar16[1] = puVar20[1];
                      *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
                      uVar3 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar3;
                    uVar3 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar3;
                  operator_delete(puVar17);
LAB_00cfefb8:
                  puVar9 = (undefined8 *)*plVar24;
                  uVar12 = *(uint *)(plVar24 + 2);
                  iVar5 = (int)plVar24[1] + 1;
                }
                if (uVar12 == 0) {
LAB_00cff044:
                  *(int *)(plVar24 + 1) = iVar5;
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xcff054);
                  (*pcVar4)();
                }
                uVar18 = *puVar31;
                uVar13 = (ulong)(uVar12 - 1 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9))
                ;
                puVar17 = puVar9 + uVar13 * 2;
                uVar14 = puVar9[uVar13 * 2];
                puVar16 = puVar17;
                if ((uVar18 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar11 = 1;
                  puVar20 = (ulong *)0x0;
                  do {
                    if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar20 = puVar17;
                    }
                    uVar6 = (int)uVar13 + iVar11;
                    iVar11 = iVar11 + 1;
                    uVar13 = (ulong)(uVar6 & uVar12 - 1);
                    puVar17 = puVar9 + uVar13 * 2;
                    uVar14 = puVar9[uVar13 * 2];
                    puVar16 = puVar17;
                    if (uVar18 == uVar14) goto LAB_00cfed74;
                  } while (uVar14 != 0xfffffffffffffff8);
                  puVar16 = puVar20;
                  if (puVar20 == (ulong *)0x0) {
                    puVar16 = puVar17;
                  }
                }
LAB_00cfed74:
                *(int *)(plVar24 + 1) = iVar5;
                if (*puVar16 != 0xfffffffffffffff8) {
                  *(int *)((long)plVar24 + 0xc) = *(int *)((long)plVar24 + 0xc) + -1;
                }
                *puVar16 = *puVar31;
                puVar16[1] = 0;
                uVar13 = puVar31[1];
              }
              else {
                uVar18 = *puVar31;
                uVar6 = uVar12 - 1;
                uVar14 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar6);
                puVar20 = puVar17 + uVar14 * 2;
                uVar21 = puVar17[uVar14 * 2];
                puVar16 = puVar20;
                if (uVar18 != uVar21) {
                  if (uVar21 != 0xfffffffffffffff8) {
                    iVar5 = 1;
                    puVar20 = (ulong *)0x0;
                    do {
                      if ((puVar20 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar20 = puVar16;
                      }
                      uVar1 = (int)uVar14 + iVar5;
                      iVar5 = iVar5 + 1;
                      uVar14 = (ulong)(uVar1 & uVar6);
                      puVar16 = puVar17 + uVar14 * 2;
                      uVar21 = puVar17[uVar14 * 2];
                      if (uVar18 == uVar21) goto LAB_00cfed04;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar20 == (ulong *)0x0) {
                      puVar20 = puVar16;
                    }
                  }
                  iVar5 = (int)local_3c0[1] + 1;
                  if (uVar12 * 3 <= (uint)(iVar5 * 4)) goto LAB_00cfeda4;
                  puVar16 = puVar20;
                  if ((uVar12 - *(int *)((long)local_3c0 + 0xc)) - iVar5 <= uVar12 >> 3) {
                    uVar6 = uVar6 | uVar6 >> 1;
                    uVar6 = uVar6 | uVar6 >> 2;
                    uVar6 = uVar6 | uVar6 >> 4;
                    uVar6 = uVar6 | uVar6 >> 8;
                    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                    if (uVar6 < 0x40) {
                      uVar6 = 0x40;
                    }
                    *(uint *)(local_3c0 + 2) = uVar6;
                    puVar9 = operator_new((ulong)uVar6 << 4);
                    *plVar24 = (long)puVar9;
                    if (puVar17 == (ulong *)0x0) {
                      uVar12 = *(uint *)(plVar24 + 2);
                      *(undefined4 *)(plVar24 + 1) = 0;
                      *(undefined4 *)((long)plVar24 + 0xc) = 0;
                      puVar25 = puVar9 + (ulong)uVar12 * 2;
                      if (puVar9 != puVar25) {
                        do {
                          if (puVar9 != (undefined8 *)0x0) {
                            *puVar9 = 0xfffffffffffffff8;
                          }
                          puVar9 = puVar9 + 2;
                        } while (puVar25 != puVar9);
                        goto LAB_00cff05c;
                      }
                      iVar5 = 1;
                    }
                    else {
                      *(undefined4 *)(plVar24 + 1) = 0;
                      *(undefined4 *)((long)plVar24 + 0xc) = 0;
                      puVar25 = puVar9 + (ulong)*(uint *)(plVar24 + 2) * 2;
                      while( true ) {
                        puVar20 = puVar17;
                        uVar3 = uRam0000000000000000;
                        if (puVar9 == puVar25) break;
                        if (puVar9 != (undefined8 *)0x0) {
                          *puVar9 = 0xfffffffffffffff8;
                        }
                        puVar9 = puVar9 + 2;
                      }
                      for (; puVar20 != puVar17 + (ulong)uVar12 * 2; puVar20 = puVar20 + 2) {
                        uRam0000000000000000 = *puVar20;
                        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                           (uRam0000000000000000 != 0xfffffffffffffff0)) {
                          lVar15 = *plVar24;
                          if ((int)plVar24[2] == 0) {
                    /* WARNING: Does not return */
                            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfefb0);
                            (*pcVar4)();
                          }
                          uVar6 = (int)plVar24[2] - 1;
                          uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                           (uint)uRam0000000000000000 >> 9) & uVar6);
                          puVar16 = (ulong *)(lVar15 + uVar13 * 0x10);
                          uVar14 = *(ulong *)(lVar15 + uVar13 * 0x10);
                          puVar22 = puVar16;
                          if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                            iVar5 = 1;
                            puVar23 = (ulong *)0x0;
                            do {
                              if ((puVar23 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                                puVar23 = puVar16;
                              }
                              uVar1 = (int)uVar13 + iVar5;
                              iVar5 = iVar5 + 1;
                              uVar13 = (ulong)(uVar1 & uVar6);
                              puVar16 = (ulong *)(lVar15 + uVar13 * 0x10);
                              uVar14 = *(ulong *)(lVar15 + uVar13 * 0x10);
                              puVar22 = puVar16;
                              if (uRam0000000000000000 == uVar14) goto LAB_00cfef60;
                            } while (uVar14 != 0xfffffffffffffff8);
                            puVar22 = puVar23;
                            if (puVar23 == (ulong *)0x0) {
                              puVar22 = puVar16;
                            }
                          }
LAB_00cfef60:
                          *puVar22 = uRam0000000000000000;
                          uRam0000000000000000 = uVar3;
                          puVar22[1] = puVar20[1];
                          *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
                          uVar3 = uRam0000000000000000;
                        }
                        uRam0000000000000000 = uVar3;
                        uVar3 = uRam0000000000000000;
                      }
                      uRam0000000000000000 = uVar3;
                      operator_delete(puVar17);
LAB_00cff05c:
                      puVar9 = (undefined8 *)*plVar24;
                      uVar12 = *(uint *)(plVar24 + 2);
                      iVar5 = (int)plVar24[1] + 1;
                    }
                    if (uVar12 == 0) goto LAB_00cff044;
                    uVar18 = *puVar31;
                    uVar13 = (ulong)(uVar12 - 1 &
                                    ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
                    puVar16 = puVar9 + uVar13 * 2;
                    uVar14 = puVar9[uVar13 * 2];
                    if ((uVar18 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                      iVar11 = 1;
                      puVar17 = (ulong *)0x0;
                      do {
                        if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                          puVar17 = puVar16;
                        }
                        uVar6 = (int)uVar13 + iVar11;
                        iVar11 = iVar11 + 1;
                        uVar13 = (ulong)(uVar6 & uVar12 - 1);
                        puVar16 = puVar9 + uVar13 * 2;
                        uVar14 = puVar9[uVar13 * 2];
                        if (uVar18 == uVar14) goto LAB_00cfed74;
                      } while (uVar14 != 0xfffffffffffffff8);
                      if (puVar17 != (ulong *)0x0) {
                        puVar16 = puVar17;
                      }
                    }
                  }
                  goto LAB_00cfed74;
                }
              }
LAB_00cfed04:
              puVar16[1] = uVar13;
              puVar31[2] = (ulong)puVar31;
              *(undefined4 *)(puVar31 + 3) = *(undefined4 *)(lVar7 + 0x18);
              *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
              uVar12 = *(uint *)(lVar30 + 0x28);
              if (puVar8 == (ulong *)0x0) goto LAB_00cfed28;
LAB_00cfec58:
              puVar17 = puVar8;
              if (puVar31 != puVar8) {
                iVar5 = (int)puVar8[3];
                iVar11 = (int)puVar31[3];
                do {
                  while (iVar5 < iVar11) {
                    puVar8 = (ulong *)puVar8[4];
                    puVar17 = puVar31;
                    if (puVar8 == (ulong *)0x0) goto joined_r0x00cfebe4;
                    iVar5 = (int)puVar8[3];
                  }
                  while (iVar11 < iVar5) {
                    puVar31 = (ulong *)puVar31[4];
                    puVar17 = puVar8;
                    if (puVar31 == (ulong *)0x0) goto joined_r0x00cfebe4;
                    iVar11 = (int)puVar31[3];
                  }
                  puVar17 = puVar31;
                } while (puVar31 != puVar8);
              }
joined_r0x00cfebe4:
              puVar31 = puVar17;
              uVar27 = uVar27 + 1;
              puVar8 = puVar31;
              if (uVar27 == uVar12) goto LAB_00cfebe8;
            }
            if (puVar8 != (ulong *)0x0) goto LAB_00cfec58;
LAB_00cfed28:
            uVar27 = uVar27 + 1;
            puVar8 = puVar31;
          } while (uVar27 != uVar12);
LAB_00cfebe8:
          if ((puVar31 != (ulong *)0x0) && (*(ulong **)(lVar30 + 0x20) != puVar31)) {
            *(ulong **)(lVar30 + 0x20) = puVar31;
            bVar2 = true;
          }
        }
        puVar28 = puVar28 + -8;
      } while (puVar29 != puVar28);
    } while (bVar2);
    puVar28 = local_330 + (ulong)local_328 * 8;
    puVar29 = local_330;
LAB_00cff1a8:
    do {
      if (puVar29 == puVar28) break;
      bVar2 = false;
      puVar19 = puVar28;
      do {
        lVar7 = *(long *)(puVar19 + -8);
        if (lVar7 != *(long *)(lVar7 + 0x10)) {
          lVar30 = *(long *)(*(long *)(lVar7 + 0x20) + 0x10);
          if (*(int *)(lVar7 + 0x28) != 0) {
            lVar15 = 0;
            do {
              for (lVar10 = *(long *)(*(long *)(lVar7 + 0x30) + lVar15 * 8);
                  *(long *)(lVar7 + 0x20) != lVar10; lVar10 = *(long *)(lVar10 + 0x20)) {
                if (*(long *)(lVar10 + 0x10) == lVar10) {
                  lVar30 = lVar7;
                  goto LAB_00cff20c;
                }
              }
              lVar15 = lVar15 + 1;
            } while (*(int *)(lVar7 + 0x28) != (int)lVar15);
          }
          if (*(long *)(lVar7 + 0x10) != lVar30) {
LAB_00cff20c:
            *(long *)(lVar7 + 0x10) = lVar30;
            bVar2 = true;
          }
        }
        puVar19 = puVar19 + -8;
      } while (puVar19 != puVar29);
    } while (bVar2);
    FUN_00cfbf80(&local_3c8,&local_330);
    lVar7 = FUN_00cfb380(&local_3b0,&local_3d0);
    uVar13 = *(ulong *)(*(long *)(*(long *)(lVar7 + 8) + 0x10) + 8);
  }
  if (local_330 != auStack_320) {
    free(local_330);
  }
  puVar9 = local_388 + local_380;
  for (puVar25 = local_388; puVar25 != puVar9; puVar25 = puVar25 + 1) {
    free((void *)*puVar25);
  }
  puVar9 = local_358 + (ulong)local_350 * 2;
  puVar25 = local_358;
  if (local_358 != puVar9) {
    do {
      puVar26 = puVar25 + 2;
      free((void *)*puVar25);
      puVar25 = puVar26;
    } while (puVar9 != puVar26);
  }
  if (local_358 != &local_348) {
    free(local_358);
  }
  if (local_388 != auStack_378) {
    free(local_388);
  }
  operator_delete(local_3b0);
  return uVar13;
}

