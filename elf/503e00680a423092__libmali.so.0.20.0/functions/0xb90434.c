// 功能：功能未能确认；可见将 0 写入 plVar25 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b90434
// address: 0xb90434
// body: available
// range: 0xb90434-0xb91be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b90434(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long extraout_x1;
  long extraout_x1_00;
  ulong *puVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  undefined1 *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  long *plVar25;
  undefined8 *puVar27;
  undefined8 *puVar26;
  ulong *puVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  ulong *puVar32;
  long lVar33;
  uint local_3f8;
  undefined8 *local_3c8;
  long *local_3c0;
  undefined8 local_3b8;
  ulong *local_3b0;
  int local_3a8;
  int local_3a4;
  uint local_3a0;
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
  
  plVar25 = (long *)*param_1;
  uVar13 = *(uint *)(plVar25 + 2);
  puVar32 = (ulong *)*plVar25;
  uVar6 = (uint)param_2;
  if (uVar13 == 0) {
LAB_00b91048:
    uVar5 = uVar13 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(plVar25 + 2) = uVar5;
    puVar10 = operator_new((ulong)uVar5 << 4);
    *(undefined4 *)(plVar25 + 1) = 0;
    *plVar25 = (long)puVar10;
    *(undefined4 *)((long)plVar25 + 0xc) = 0;
    uVar5 = *(uint *)(plVar25 + 2);
    if (puVar32 == (ulong *)0x0) {
      puVar26 = puVar10 + (ulong)uVar5 * 2;
      if (puVar10 != puVar26) {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        } while (puVar26 != puVar10);
        goto LAB_00b91140;
      }
      iVar12 = 1;
    }
    else {
      puVar26 = puVar10 + (ulong)uVar5 * 2;
      for (; puVar10 != puVar26; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (puVar28 = puVar32; puVar28 != puVar32 + (ulong)uVar13 * 2; puVar28 = puVar28 + 2) {
        uVar14 = *puVar28;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          lVar7 = *plVar25;
          if ((int)plVar25[2] == 0) goto LAB_00b90cf8;
          uVar5 = (int)plVar25[2] - 1;
          uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar5);
          puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
          uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
          if ((uVar14 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00b91110:
            puVar16 = puVar11;
          }
          else {
            iVar12 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar16 = puVar11;
              }
              uVar1 = (int)uVar17 + iVar12;
              iVar12 = iVar12 + 1;
              uVar17 = (ulong)(uVar1 & uVar5);
              puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
              uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
              if (uVar14 == uVar20) goto LAB_00b91110;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar16 == (ulong *)0x0) goto LAB_00b91110;
          }
          *puVar16 = uVar14;
          *(int *)(puVar16 + 1) = (int)puVar28[1];
          *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
        }
      }
      operator_delete(puVar32);
LAB_00b91140:
      puVar10 = (undefined8 *)*plVar25;
      uVar5 = *(uint *)(plVar25 + 2);
      iVar12 = (int)plVar25[1] + 1;
    }
    if (uVar5 == 0) goto LAB_00b911b8;
    local_3f8 = uVar6 >> 4 ^ uVar6 >> 9;
    uVar17 = (ulong)(uVar5 - 1 & local_3f8);
    puVar32 = puVar10 + uVar17 * 2;
    uVar14 = puVar10[uVar17 * 2];
    if ((uVar14 == param_2) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b9117c:
      puVar11 = puVar32;
    }
    else {
      iVar29 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar11 = puVar32;
        }
        uVar13 = (int)uVar17 + iVar29;
        iVar29 = iVar29 + 1;
        uVar17 = (ulong)(uVar13 & uVar5 - 1);
        puVar32 = puVar10 + uVar17 * 2;
        uVar14 = puVar10[uVar17 * 2];
        if (uVar14 == param_2) goto LAB_00b9117c;
      } while (uVar14 != 0xfffffffffffffff8);
LAB_00b9120c:
      if (puVar11 == (ulong *)0x0) goto LAB_00b9117c;
    }
LAB_00b904f8:
    *(int *)(plVar25 + 1) = iVar12;
    if (*puVar11 != 0xfffffffffffffff8) {
      *(int *)((long)plVar25 + 0xc) = *(int *)((long)plVar25 + 0xc) + -1;
    }
    *puVar11 = param_2;
    *(undefined4 *)(puVar11 + 1) = 0;
  }
  else {
    uVar5 = uVar13 - 1;
    local_3f8 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar14 = (ulong)(local_3f8 & uVar5);
    puVar28 = puVar32 + uVar14 * 2;
    uVar17 = puVar32[uVar14 * 2];
    if (uVar17 != param_2) {
      if (uVar17 == 0xfffffffffffffff8) {
LAB_00b904c4:
        puVar11 = puVar28;
      }
      else {
        iVar12 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
            puVar11 = puVar28;
          }
          uVar1 = (int)uVar14 + iVar12;
          iVar12 = iVar12 + 1;
          uVar14 = (ulong)(uVar1 & uVar5);
          puVar28 = puVar32 + uVar14 * 2;
          uVar17 = puVar32[uVar14 * 2];
          if (uVar17 == param_2) goto LAB_00b90490;
        } while (uVar17 != 0xfffffffffffffff8);
        if (puVar11 == (ulong *)0x0) goto LAB_00b904c4;
      }
      iVar12 = (int)plVar25[1] + 1;
      if (uVar13 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b91048;
      if (uVar13 >> 3 < (uVar13 - *(int *)((long)plVar25 + 0xc)) - iVar12) goto LAB_00b904f8;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar6 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(plVar25 + 2) = uVar6;
      puVar10 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(plVar25 + 1) = 0;
      *plVar25 = (long)puVar10;
      *(undefined4 *)((long)plVar25 + 0xc) = 0;
      uVar6 = *(uint *)(plVar25 + 2);
      if (puVar32 == (ulong *)0x0) {
        puVar26 = puVar10 + (ulong)uVar6 * 2;
        if (puVar10 != puVar26) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar26 != puVar10);
          goto LAB_00b90fcc;
        }
        iVar12 = 1;
      }
      else {
        puVar26 = puVar10 + (ulong)uVar6 * 2;
        for (; puVar10 != puVar26; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (puVar28 = puVar32; puVar28 != puVar32 + (ulong)uVar13 * 2; puVar28 = puVar28 + 2) {
          uVar14 = *puVar28;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            lVar7 = *plVar25;
            if ((int)plVar25[2] == 0) goto LAB_00b90cf8;
            uVar6 = (int)plVar25[2] - 1;
            uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
            puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
            uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
            if ((uVar14 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00b90f9c:
              puVar16 = puVar11;
            }
            else {
              iVar12 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar16 = puVar11;
                }
                uVar5 = (int)uVar17 + iVar12;
                iVar12 = iVar12 + 1;
                uVar17 = (ulong)(uVar5 & uVar6);
                puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
                uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
                if (uVar14 == uVar20) goto LAB_00b90f9c;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar16 == (ulong *)0x0) goto LAB_00b90f9c;
            }
            *puVar16 = uVar14;
            *(int *)(puVar16 + 1) = (int)puVar28[1];
            *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
          }
        }
        operator_delete(puVar32);
LAB_00b90fcc:
        puVar10 = (undefined8 *)*plVar25;
        uVar6 = *(uint *)(plVar25 + 2);
        iVar12 = (int)plVar25[1] + 1;
      }
      if (uVar6 == 0) goto LAB_00b911b8;
      uVar17 = (ulong)(uVar6 - 1 & local_3f8);
      puVar32 = puVar10 + uVar17 * 2;
      uVar14 = puVar10[uVar17 * 2];
      if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
        iVar29 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar11 = puVar32;
          }
          uVar13 = (int)uVar17 + iVar29;
          iVar29 = iVar29 + 1;
          uVar17 = (ulong)(uVar13 & uVar6 - 1);
          puVar32 = puVar10 + uVar17 * 2;
          uVar14 = puVar10[uVar17 * 2];
          if (uVar14 == param_2) goto LAB_00b9117c;
        } while (uVar14 != 0xfffffffffffffff8);
        goto LAB_00b9120c;
      }
      goto LAB_00b9117c;
    }
LAB_00b90490:
    if ((int)puVar28[1] != 0) {
      return (int)puVar28[1];
    }
  }
  local_3b8 = param_1[3];
  local_388 = auStack_378;
  local_358 = &local_348;
  local_330 = auStack_320;
  iVar12 = 1;
  local_3a0 = 0;
  local_3b0 = (ulong *)0x0;
  local_3a8 = 0;
  local_3a4 = 0;
  local_398 = 0;
  local_390 = 0;
  local_380 = 0;
  local_37c = 4;
  local_350 = 0;
  local_34c = 0;
  local_348 = 0;
  local_340 = 1;
  local_328 = 0;
  uStack_324 = 100;
  local_3c8 = param_1;
  local_3c0 = plVar25;
  lVar7 = FUN_00b8c890(&local_3c8,param_2,&local_330);
  puVar10 = local_3c8;
  if (local_328 != 0) {
    do {
      puVar31 = local_330;
      puVar30 = local_330 + (ulong)local_328 * 8;
      if (local_330 == puVar30) {
        puVar30 = local_330;
        goto LAB_00b90d48;
      }
      bVar2 = false;
      do {
        lVar33 = *(long *)(puVar30 + -8);
        uVar13 = *(uint *)(lVar33 + 0x28);
        if (uVar13 != 0) {
          uVar6 = 0;
          puVar32 = (ulong *)0x0;
          do {
            puVar10 = local_3c8;
            puVar28 = *(ulong **)(*(long *)(lVar33 + 0x30) + (ulong)uVar6 * 8);
            if ((int)puVar28[3] == 0) {
              uVar14 = *puVar28;
              uVar8 = FUN_00a243c4(uVar14);
              FUN_00b8be58(9,uVar14,uVar8,puVar10[2],puVar10[5],puVar10[4]);
              plVar25 = local_3c0;
              uVar4 = *(undefined4 *)(*(long *)(extraout_x1_00 + 0x28) + 4);
              *(undefined4 *)(puVar28 + 1) = uVar4;
              uVar13 = *(uint *)(local_3c0 + 2);
              puVar11 = (ulong *)*local_3c0;
              if (uVar13 == 0) {
LAB_00b90890:
                uVar5 = uVar13 * 2 - 1;
                uVar5 = uVar5 | uVar5 >> 1;
                uVar5 = uVar5 | uVar5 >> 2;
                uVar5 = uVar5 | uVar5 >> 4;
                uVar5 = uVar5 | uVar5 >> 8;
                uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                if (uVar5 < 0x40) {
                  uVar5 = 0x40;
                }
                *(uint *)(local_3c0 + 2) = uVar5;
                puVar10 = operator_new((ulong)uVar5 << 4);
                *plVar25 = (long)puVar10;
                if (puVar11 == (ulong *)0x0) {
                  uVar13 = *(uint *)(plVar25 + 2);
                  *(undefined4 *)(plVar25 + 1) = 0;
                  *(undefined4 *)((long)plVar25 + 0xc) = 0;
                  puVar26 = puVar10 + (ulong)uVar13 * 2;
                  if (puVar10 != puVar26) {
                    do {
                      if (puVar10 != (undefined8 *)0x0) {
                        *puVar10 = 0xfffffffffffffff8;
                      }
                      puVar10 = puVar10 + 2;
                    } while (puVar26 != puVar10);
                    goto LAB_00b90aa4;
                  }
                  iVar12 = 1;
                }
                else {
                  *(undefined4 *)(plVar25 + 1) = 0;
                  *(undefined4 *)((long)plVar25 + 0xc) = 0;
                  puVar26 = puVar10 + (ulong)*(uint *)(plVar25 + 2) * 2;
                  for (; puVar16 = puVar11, puVar10 != puVar26; puVar10 = puVar10 + 2) {
                    if (puVar10 != (undefined8 *)0x0) {
                      *puVar10 = 0xfffffffffffffff8;
                    }
                  }
                  for (; puVar16 != puVar11 + (ulong)uVar13 * 2; puVar16 = puVar16 + 2) {
                    uVar14 = *puVar16;
                    if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                      lVar15 = *plVar25;
                      if ((int)plVar25[2] == 0) goto LAB_00b90990;
                      uVar5 = (int)plVar25[2] - 1;
                      uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar5
                                      );
                      puVar23 = (ulong *)(lVar15 + uVar17 * 0x10);
                      uVar20 = *(ulong *)(lVar15 + uVar17 * 0x10);
                      if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                        iVar12 = 1;
                        puVar24 = (ulong *)0x0;
                        do {
                          if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                            puVar24 = puVar23;
                          }
                          uVar1 = (int)uVar17 + iVar12;
                          iVar12 = iVar12 + 1;
                          uVar17 = (ulong)(uVar1 & uVar5);
                          puVar23 = (ulong *)(lVar15 + uVar17 * 0x10);
                          uVar20 = *(ulong *)(lVar15 + uVar17 * 0x10);
                          if (uVar14 == uVar20) goto LAB_00b9094c;
                        } while (uVar20 != 0xfffffffffffffff8);
                        if (puVar24 != (ulong *)0x0) {
                          puVar23 = puVar24;
                        }
                      }
LAB_00b9094c:
                      *puVar23 = uVar14;
                      *(int *)(puVar23 + 1) = (int)puVar16[1];
                      *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
                    }
                  }
                  operator_delete(puVar11);
LAB_00b90aa4:
                  puVar10 = (undefined8 *)*plVar25;
                  uVar13 = *(uint *)(plVar25 + 2);
                  iVar12 = (int)plVar25[1] + 1;
                }
                if (uVar13 == 0) {
LAB_00b90b30:
                  *(int *)(plVar25 + 1) = iVar12;
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xb90b40);
                  (*pcVar3)();
                }
                uVar20 = *puVar28;
                uVar14 = (ulong)(uVar13 - 1 & ((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9))
                ;
                puVar16 = puVar10 + uVar14 * 2;
                uVar17 = puVar10[uVar14 * 2];
                if ((uVar20 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                  iVar29 = 1;
                  puVar11 = (ulong *)0x0;
                  do {
                    if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                      puVar11 = puVar16;
                    }
                    uVar5 = (int)uVar14 + iVar29;
                    iVar29 = iVar29 + 1;
                    uVar14 = (ulong)(uVar5 & uVar13 - 1);
                    puVar16 = puVar10 + uVar14 * 2;
                    uVar17 = puVar10[uVar14 * 2];
                    if (uVar20 == uVar17) goto LAB_00b90860;
                  } while (uVar17 != 0xfffffffffffffff8);
LAB_00b90b24:
                  if (puVar11 != (ulong *)0x0) {
                    puVar16 = puVar11;
                  }
                }
LAB_00b90860:
                *(int *)(plVar25 + 1) = iVar12;
                if (*puVar16 != 0xfffffffffffffff8) {
                  *(int *)((long)plVar25 + 0xc) = *(int *)((long)plVar25 + 0xc) + -1;
                }
                *puVar16 = *puVar28;
                *(undefined4 *)(puVar16 + 1) = 0;
                uVar4 = (undefined4)puVar28[1];
              }
              else {
                uVar17 = *puVar28;
                uVar5 = uVar13 - 1;
                uVar14 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar5);
                puVar16 = puVar11 + uVar14 * 2;
                uVar20 = puVar11[uVar14 * 2];
                if (uVar17 != uVar20) {
                  if (uVar20 != 0xfffffffffffffff8) {
                    iVar12 = 1;
                    puVar23 = (ulong *)0x0;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar23 = puVar16;
                      }
                      uVar1 = (int)uVar14 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar14 = (ulong)(uVar1 & uVar5);
                      puVar16 = puVar11 + uVar14 * 2;
                      uVar20 = puVar11[uVar14 * 2];
                      if (uVar17 == uVar20) goto LAB_00b90804;
                    } while (uVar20 != 0xfffffffffffffff8);
                    if (puVar23 != (ulong *)0x0) {
                      puVar16 = puVar23;
                    }
                  }
                  iVar12 = (int)local_3c0[1] + 1;
                  if (uVar13 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b90890;
                  if ((uVar13 - *(int *)((long)local_3c0 + 0xc)) - iVar12 <= uVar13 >> 3) {
                    uVar5 = uVar5 | uVar5 >> 1;
                    uVar5 = uVar5 | uVar5 >> 2;
                    uVar5 = uVar5 | uVar5 >> 4;
                    uVar5 = uVar5 | uVar5 >> 8;
                    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
                    if (uVar5 < 0x40) {
                      uVar5 = 0x40;
                    }
                    *(uint *)(local_3c0 + 2) = uVar5;
                    puVar10 = operator_new((ulong)uVar5 << 4);
                    *plVar25 = (long)puVar10;
                    if (puVar11 == (ulong *)0x0) {
                      uVar13 = *(uint *)(plVar25 + 2);
                      *(undefined4 *)(plVar25 + 1) = 0;
                      *(undefined4 *)((long)plVar25 + 0xc) = 0;
                      puVar26 = puVar10 + (ulong)uVar13 * 2;
                      if (puVar10 != puVar26) {
                        do {
                          if (puVar10 != (undefined8 *)0x0) {
                            *puVar10 = 0xfffffffffffffff8;
                          }
                          puVar10 = puVar10 + 2;
                        } while (puVar26 != puVar10);
                        goto LAB_00b90b48;
                      }
                      iVar12 = 1;
                    }
                    else {
                      *(undefined4 *)(plVar25 + 1) = 0;
                      *(undefined4 *)((long)plVar25 + 0xc) = 0;
                      puVar26 = puVar10 + (ulong)*(uint *)(plVar25 + 2) * 2;
                      for (; puVar16 = puVar11, puVar10 != puVar26; puVar10 = puVar10 + 2) {
                        if (puVar10 != (undefined8 *)0x0) {
                          *puVar10 = 0xfffffffffffffff8;
                        }
                      }
                      for (; puVar16 != puVar11 + (ulong)uVar13 * 2; puVar16 = puVar16 + 2) {
                        uVar14 = *puVar16;
                        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
                          lVar15 = *plVar25;
                          if ((int)plVar25[2] == 0) {
LAB_00b90990:
                    /* WARNING: Does not return */
                            pcVar3 = (code *)SoftwareBreakpoint(1000,0xb9099c);
                            uRam0000000000000000 = uVar14;
                            (*pcVar3)();
                          }
                          uVar5 = (int)plVar25[2] - 1;
                          uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) &
                                          uVar5);
                          puVar23 = (ulong *)(lVar15 + uVar17 * 0x10);
                          uVar20 = *(ulong *)(lVar15 + uVar17 * 0x10);
                          if ((uVar14 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                            iVar12 = 1;
                            puVar24 = (ulong *)0x0;
                            do {
                              if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                                puVar24 = puVar23;
                              }
                              uVar1 = (int)uVar17 + iVar12;
                              iVar12 = iVar12 + 1;
                              uVar17 = (ulong)(uVar1 & uVar5);
                              puVar23 = (ulong *)(lVar15 + uVar17 * 0x10);
                              uVar20 = *(ulong *)(lVar15 + uVar17 * 0x10);
                              if (uVar14 == uVar20) goto LAB_00b90a54;
                            } while (uVar20 != 0xfffffffffffffff8);
                            if (puVar24 != (ulong *)0x0) {
                              puVar23 = puVar24;
                            }
                          }
LAB_00b90a54:
                          *puVar23 = uVar14;
                          *(int *)(puVar23 + 1) = (int)puVar16[1];
                          *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
                        }
                      }
                      operator_delete(puVar11);
LAB_00b90b48:
                      puVar10 = (undefined8 *)*plVar25;
                      uVar13 = *(uint *)(plVar25 + 2);
                      iVar12 = (int)plVar25[1] + 1;
                    }
                    if (uVar13 == 0) goto LAB_00b90b30;
                    uVar20 = *puVar28;
                    uVar14 = (ulong)(uVar13 - 1 &
                                    ((uint)(uVar20 >> 4) & 0xfffffff ^ (uint)uVar20 >> 9));
                    puVar16 = puVar10 + uVar14 * 2;
                    uVar17 = puVar10[uVar14 * 2];
                    if ((uVar20 == uVar17) || (uVar17 == 0xfffffffffffffff8)) goto LAB_00b90860;
                    iVar29 = 1;
                    puVar11 = (ulong *)0x0;
                    do {
                      if ((puVar11 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar11 = puVar16;
                      }
                      uVar5 = (int)uVar14 + iVar29;
                      iVar29 = iVar29 + 1;
                      uVar14 = (ulong)(uVar5 & uVar13 - 1);
                      puVar16 = puVar10 + uVar14 * 2;
                      uVar17 = puVar10[uVar14 * 2];
                      if (uVar20 == uVar17) goto LAB_00b90860;
                    } while (uVar17 != 0xfffffffffffffff8);
                    goto LAB_00b90b24;
                  }
                  goto LAB_00b90860;
                }
              }
LAB_00b90804:
              *(undefined4 *)(puVar16 + 1) = uVar4;
              puVar28[2] = (ulong)puVar28;
              *(undefined4 *)(puVar28 + 3) = *(undefined4 *)(lVar7 + 0x18);
              *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
              uVar13 = *(uint *)(lVar33 + 0x28);
            }
            puVar11 = puVar28;
            if ((puVar32 != (ulong *)0x0) && (puVar32 != puVar28)) {
              iVar12 = (int)puVar28[3];
              iVar29 = (int)puVar32[3];
              do {
                while (iVar29 < iVar12) {
                  puVar32 = (ulong *)puVar32[4];
                  if (puVar32 == (ulong *)0x0) goto LAB_00b906e0;
                  iVar29 = (int)puVar32[3];
                }
                while (puVar11 = puVar32, iVar12 < iVar29) {
                  puVar28 = (ulong *)puVar28[4];
                  if (puVar28 == (ulong *)0x0) goto LAB_00b906dc;
                  iVar12 = (int)puVar28[3];
                }
              } while (puVar28 != puVar32);
            }
LAB_00b906dc:
            puVar28 = puVar11;
LAB_00b906e0:
            uVar6 = uVar6 + 1;
            puVar32 = puVar28;
          } while (uVar6 != uVar13);
          if ((puVar28 != (ulong *)0x0) && (*(ulong **)(lVar33 + 0x20) != puVar28)) {
            *(ulong **)(lVar33 + 0x20) = puVar28;
            bVar2 = true;
          }
        }
        puVar30 = puVar30 + -8;
      } while (puVar31 != puVar30);
    } while (bVar2);
    puVar30 = local_330 + (ulong)local_328 * 8;
    puVar31 = local_330;
LAB_00b90d48:
    do {
      if (puVar31 == puVar30) break;
      bVar2 = false;
      puVar22 = puVar30;
      do {
        lVar7 = *(long *)(puVar22 + -8);
        if (lVar7 != *(long *)(lVar7 + 0x10)) {
          lVar15 = *(long *)(lVar7 + 0x20);
          lVar33 = *(long *)(lVar15 + 0x10);
          if (*(int *)(lVar7 + 0x28) != 0) {
            lVar18 = 0;
            do {
              lVar9 = *(long *)(*(long *)(lVar7 + 0x30) + lVar18 * 8);
              if (lVar15 != lVar9) {
                if (lVar9 == *(long *)(lVar9 + 0x10)) {
LAB_00b90e20:
                  lVar33 = lVar7;
                  goto LAB_00b90e24;
                }
                while (lVar9 = *(long *)(lVar9 + 0x20), lVar15 != lVar9) {
                  if (*(long *)(lVar9 + 0x10) == lVar9) goto LAB_00b90e20;
                }
              }
              lVar18 = lVar18 + 1;
            } while (*(int *)(lVar7 + 0x28) != (int)lVar18);
          }
          if (*(long *)(lVar7 + 0x10) != lVar33) {
LAB_00b90e24:
            *(long *)(lVar7 + 0x10) = lVar33;
            bVar2 = true;
          }
        }
        puVar22 = puVar22 + -8;
      } while (puVar22 != puVar31);
    } while (bVar2);
    FUN_00b8ebe8(&local_3c8,&local_330);
    puVar32 = local_3b0;
    uVar17 = (ulong)local_3a0;
    if (local_3a0 == 0) {
LAB_00b914d8:
      uVar13 = local_3a0 * 2 - 1;
      uVar13 = uVar13 | uVar13 >> 1;
      uVar13 = uVar13 | uVar13 >> 2;
      uVar13 = uVar13 | uVar13 >> 4;
      uVar13 = uVar13 | uVar13 >> 8;
      local_3a0 = (uVar13 | uVar13 >> 0x10) + 1;
      if (local_3a0 < 0x40) {
        local_3a0 = 0x40;
      }
      local_3b0 = operator_new((ulong)local_3a0 << 4);
      local_3a8 = 0;
      local_3a4 = 0;
      if (puVar32 == (ulong *)0x0) {
        puVar32 = local_3b0;
        if (local_3b0 != local_3b0 + (ulong)local_3a0 * 2) {
          do {
            if (puVar32 != (ulong *)0x0) {
              *puVar32 = 0xfffffffffffffff8;
            }
            puVar32 = puVar32 + 2;
          } while (local_3b0 + (ulong)local_3a0 * 2 != puVar32);
          goto LAB_00b9172c;
        }
        iVar12 = 1;
      }
      else {
        for (puVar28 = local_3b0; puVar11 = puVar32, puVar28 != local_3b0 + (ulong)local_3a0 * 2;
            puVar28 = puVar28 + 2) {
          if (puVar28 != (ulong *)0x0) {
            *puVar28 = 0xfffffffffffffff8;
          }
        }
        for (; puVar11 != puVar32 + uVar17 * 2; puVar11 = puVar11 + 2) {
          uVar14 = *puVar11;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            if (local_3a0 == 0) goto LAB_00b90cf8;
            uVar20 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & local_3a0 - 1);
            puVar28 = local_3b0 + uVar20 * 2;
            uVar19 = local_3b0[uVar20 * 2];
            if ((uVar14 == uVar19) || (uVar19 == 0xfffffffffffffff8)) {
LAB_00b91584:
              puVar16 = puVar28;
            }
            else {
              iVar12 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar16 = puVar28;
                }
                uVar13 = (int)uVar20 + iVar12;
                iVar12 = iVar12 + 1;
                uVar20 = (ulong)(uVar13 & local_3a0 - 1);
                puVar28 = local_3b0 + uVar20 * 2;
                uVar19 = local_3b0[uVar20 * 2];
                if (uVar14 == uVar19) goto LAB_00b91584;
              } while (uVar19 != 0xfffffffffffffff8);
              if (puVar16 == (ulong *)0x0) goto LAB_00b91584;
            }
            *puVar16 = uVar14;
            puVar16[1] = puVar11[1];
            local_3a8 = local_3a8 + 1;
          }
        }
        operator_delete(puVar32);
LAB_00b9172c:
        iVar12 = local_3a8 + 1;
      }
      if (local_3a0 == 0) {
LAB_00b913cc:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xb913dc);
        local_3a8 = iVar12;
        (*pcVar3)();
      }
      uVar17 = (ulong)(local_3a0 - 1 & local_3f8);
      puVar32 = local_3b0 + uVar17 * 2;
      uVar14 = local_3b0[uVar17 * 2];
      if ((uVar14 == param_2) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b913c4:
        puVar11 = puVar32;
      }
      else {
        iVar29 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar11 = puVar32;
          }
          uVar13 = (int)uVar17 + iVar29;
          iVar29 = iVar29 + 1;
          uVar17 = (ulong)(uVar13 & local_3a0 - 1);
          puVar32 = local_3b0 + uVar17 * 2;
          uVar14 = local_3b0[uVar17 * 2];
          if (uVar14 == param_2) goto LAB_00b913c4;
        } while (uVar14 != 0xfffffffffffffff8);
LAB_00b91424:
        if (puVar11 == (ulong *)0x0) goto LAB_00b913c4;
      }
LAB_00b91250:
      if (*puVar11 != 0xfffffffffffffff8) {
        local_3a4 = local_3a4 + -1;
      }
      *puVar11 = param_2;
      uVar14 = 0;
      puVar11[1] = 0;
      local_3a8 = iVar12;
    }
    else {
      uVar13 = local_3a0 - 1;
      uVar20 = (ulong)(local_3f8 & uVar13);
      puVar28 = local_3b0 + uVar20 * 2;
      uVar14 = local_3b0[uVar20 * 2];
      if (uVar14 != param_2) {
        if (uVar14 == 0xfffffffffffffff8) {
LAB_00b9121c:
          puVar11 = puVar28;
        }
        else {
          iVar12 = 1;
          puVar11 = (ulong *)0x0;
          do {
            if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar11 = puVar28;
            }
            uVar6 = (int)uVar20 + iVar12;
            iVar12 = iVar12 + 1;
            uVar20 = (ulong)(uVar6 & uVar13);
            puVar28 = local_3b0 + uVar20 * 2;
            uVar14 = local_3b0[uVar20 * 2];
            if (uVar14 == param_2) goto LAB_00b90e10;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar11 == (ulong *)0x0) goto LAB_00b9121c;
        }
        iVar12 = local_3a8 + 1;
        if (local_3a0 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b914d8;
        if (local_3a0 >> 3 < (local_3a0 - local_3a4) - iVar12) goto LAB_00b91250;
        uVar13 = uVar13 | uVar13 >> 1;
        uVar13 = uVar13 | uVar13 >> 2;
        uVar13 = uVar13 | uVar13 >> 4;
        uVar13 = uVar13 | uVar13 >> 8;
        local_3a0 = (uVar13 | uVar13 >> 0x10) + 1;
        if (local_3a0 < 0x40) {
          local_3a0 = 0x40;
        }
        local_3b0 = operator_new((ulong)local_3a0 << 4);
        local_3a8 = 0;
        local_3a4 = 0;
        if (puVar32 == (ulong *)0x0) {
          puVar32 = local_3b0;
          if (local_3b0 != local_3b0 + (ulong)local_3a0 * 2) {
            do {
              if (puVar32 != (ulong *)0x0) {
                *puVar32 = 0xfffffffffffffff8;
              }
              puVar32 = puVar32 + 2;
            } while (local_3b0 + (ulong)local_3a0 * 2 != puVar32);
            goto LAB_00b91480;
          }
          iVar12 = 1;
        }
        else {
          for (puVar28 = local_3b0; puVar11 = puVar32, puVar28 != local_3b0 + (ulong)local_3a0 * 2;
              puVar28 = puVar28 + 2) {
            if (puVar28 != (ulong *)0x0) {
              *puVar28 = 0xfffffffffffffff8;
            }
          }
          for (; puVar11 != puVar32 + uVar17 * 2; puVar11 = puVar11 + 2) {
            uVar14 = *puVar11;
            if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
              if (local_3a0 == 0) goto LAB_00b90cf8;
              uVar20 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & local_3a0 - 1
                              );
              puVar28 = local_3b0 + uVar20 * 2;
              uVar19 = local_3b0[uVar20 * 2];
              if ((uVar14 == uVar19) || (uVar19 == 0xfffffffffffffff8)) {
LAB_00b91324:
                puVar16 = puVar28;
              }
              else {
                iVar12 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                    puVar16 = puVar28;
                  }
                  uVar13 = (int)uVar20 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar20 = (ulong)(uVar13 & local_3a0 - 1);
                  puVar28 = local_3b0 + uVar20 * 2;
                  uVar19 = local_3b0[uVar20 * 2];
                  if (uVar14 == uVar19) goto LAB_00b91324;
                } while (uVar19 != 0xfffffffffffffff8);
                if (puVar16 == (ulong *)0x0) goto LAB_00b91324;
              }
              *puVar16 = uVar14;
              puVar16[1] = puVar11[1];
              local_3a8 = local_3a8 + 1;
            }
          }
          operator_delete(puVar32);
LAB_00b91480:
          iVar12 = local_3a8 + 1;
        }
        if (local_3a0 == 0) goto LAB_00b913cc;
        uVar17 = (ulong)(local_3a0 - 1 & local_3f8);
        puVar32 = local_3b0 + uVar17 * 2;
        uVar14 = local_3b0[uVar17 * 2];
        if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
          iVar29 = 1;
          puVar11 = (ulong *)0x0;
          do {
            if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar11 = puVar32;
            }
            uVar13 = (int)uVar17 + iVar29;
            iVar29 = iVar29 + 1;
            uVar17 = (ulong)(uVar13 & local_3a0 - 1);
            puVar32 = local_3b0 + uVar17 * 2;
            uVar14 = local_3b0[uVar17 * 2];
            if (uVar14 == param_2) goto LAB_00b913c4;
          } while (uVar14 != 0xfffffffffffffff8);
          goto LAB_00b91424;
        }
        goto LAB_00b913c4;
      }
LAB_00b90e10:
      uVar14 = puVar28[1];
    }
    iVar29 = *(int *)(*(long *)(uVar14 + 0x10) + 8);
    goto LAB_00b90620;
  }
  uVar8 = FUN_00a243c4(param_2);
  FUN_00b8be58(9,param_2,uVar8,puVar10[2],puVar10[5],puVar10[4]);
  plVar25 = local_3c0;
  uVar13 = *(uint *)(local_3c0 + 2);
  puVar32 = (ulong *)*local_3c0;
  iVar29 = *(int *)(*(long *)(extraout_x1 + 0x28) + 4);
  if (uVar13 == 0) {
LAB_00b90c04:
    uVar6 = uVar13 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(local_3c0 + 2) = uVar6;
    puVar10 = operator_new((ulong)uVar6 << 4);
    *(undefined4 *)(plVar25 + 1) = 0;
    *plVar25 = (long)puVar10;
    *(undefined4 *)((long)plVar25 + 0xc) = 0;
    uVar6 = *(uint *)(plVar25 + 2);
    if (puVar32 == (ulong *)0x0) {
      puVar26 = puVar10 + (ulong)uVar6 * 2;
      if (puVar10 != puVar26) {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        } while (puVar26 != puVar10);
        goto LAB_00b91674;
      }
      iVar12 = 1;
    }
    else {
      puVar26 = puVar10 + (ulong)uVar6 * 2;
      for (; puVar28 = puVar32, puVar10 != puVar26; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar28 != puVar32 + (ulong)uVar13 * 2; puVar28 = puVar28 + 2) {
        uVar14 = *puVar28;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          lVar7 = *plVar25;
          if ((int)plVar25[2] == 0) goto LAB_00b90cf8;
          uVar6 = (int)plVar25[2] - 1;
          uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
          puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
          uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
          if ((uVar14 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00b90cb0:
            puVar16 = puVar11;
          }
          else {
            iVar12 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar16 = puVar11;
              }
              uVar5 = (int)uVar17 + iVar12;
              iVar12 = iVar12 + 1;
              uVar17 = (ulong)(uVar5 & uVar6);
              puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
              uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
              if (uVar14 == uVar20) goto LAB_00b90cb0;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar16 == (ulong *)0x0) goto LAB_00b90cb0;
          }
          *puVar16 = uVar14;
          *(int *)(puVar16 + 1) = (int)puVar28[1];
          *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
        }
      }
      operator_delete(puVar32);
LAB_00b91674:
      puVar10 = (undefined8 *)*plVar25;
      uVar6 = *(uint *)(plVar25 + 2);
      iVar12 = (int)plVar25[1] + 1;
    }
    if (uVar6 == 0) {
LAB_00b911b8:
      *(int *)(plVar25 + 1) = iVar12;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb911c8);
      (*pcVar3)();
    }
    uVar17 = (ulong)(uVar6 - 1 & local_3f8);
    puVar32 = puVar10 + uVar17 * 2;
    uVar14 = puVar10[uVar17 * 2];
    if ((uVar14 == param_2) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00b916a8:
      puVar11 = puVar32;
    }
    else {
      iVar21 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar11 = puVar32;
        }
        uVar13 = (int)uVar17 + iVar21;
        iVar21 = iVar21 + 1;
        uVar17 = (ulong)(uVar13 & uVar6 - 1);
        puVar32 = puVar10 + uVar17 * 2;
        uVar14 = puVar10[uVar17 * 2];
        if (uVar14 == param_2) goto LAB_00b916a8;
      } while (uVar14 != 0xfffffffffffffff8);
LAB_00b9171c:
      if (puVar11 == (ulong *)0x0) goto LAB_00b916a8;
    }
LAB_00b916ac:
    *(int *)(plVar25 + 1) = iVar12;
    if (*puVar11 != 0xfffffffffffffff8) {
      *(int *)((long)plVar25 + 0xc) = *(int *)((long)plVar25 + 0xc) + -1;
    }
    *puVar11 = param_2;
    *(undefined4 *)(puVar11 + 1) = 0;
    puVar28 = puVar11;
  }
  else {
    uVar6 = uVar13 - 1;
    uVar17 = (ulong)(local_3f8 & uVar6);
    puVar28 = puVar32 + uVar17 * 2;
    uVar14 = puVar32[uVar17 * 2];
    if (uVar14 != param_2) {
      if (uVar14 == 0xfffffffffffffff8) {
LAB_00b918e4:
        puVar11 = puVar28;
      }
      else {
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar11 = puVar28;
          }
          uVar5 = (int)uVar17 + iVar12;
          iVar12 = iVar12 + 1;
          uVar17 = (ulong)(uVar5 & uVar6);
          puVar28 = puVar32 + uVar17 * 2;
          uVar14 = puVar32[uVar17 * 2];
          if (uVar14 == param_2) goto LAB_00b9061c;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar11 == (ulong *)0x0) goto LAB_00b918e4;
      }
      iVar12 = (int)local_3c0[1] + 1;
      if (uVar13 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b90c04;
      if (uVar13 >> 3 < (uVar13 - *(int *)((long)local_3c0 + 0xc)) - iVar12) goto LAB_00b916ac;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(local_3c0 + 2) = uVar6;
      puVar10 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(plVar25 + 1) = 0;
      *plVar25 = (long)puVar10;
      *(undefined4 *)((long)plVar25 + 0xc) = 0;
      uVar6 = *(uint *)(plVar25 + 2);
      if (puVar32 == (ulong *)0x0) {
        puVar26 = puVar10 + (ulong)uVar6 * 2;
        if (puVar10 != puVar26) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar26 != puVar10);
          goto LAB_00b91a34;
        }
        iVar12 = 1;
      }
      else {
        puVar26 = puVar10 + (ulong)uVar6 * 2;
        for (; puVar28 = puVar32, puVar10 != puVar26; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar28 != puVar32 + (ulong)uVar13 * 2; puVar28 = puVar28 + 2) {
          uVar14 = *puVar28;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            lVar7 = *plVar25;
            if ((int)plVar25[2] == 0) {
LAB_00b90cf8:
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xb90d04);
              uRam0000000000000000 = uVar14;
              (*pcVar3)();
            }
            uVar6 = (int)plVar25[2] - 1;
            uVar17 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar6);
            puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
            uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
            if ((uVar14 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00b919c0:
              puVar16 = puVar11;
            }
            else {
              iVar12 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar16 = puVar11;
                }
                uVar5 = (int)uVar17 + iVar12;
                iVar12 = iVar12 + 1;
                uVar17 = (ulong)(uVar5 & uVar6);
                puVar11 = (ulong *)(lVar7 + uVar17 * 0x10);
                uVar20 = *(ulong *)(lVar7 + uVar17 * 0x10);
                if (uVar14 == uVar20) goto LAB_00b919c0;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar16 == (ulong *)0x0) goto LAB_00b919c0;
            }
            *puVar16 = uVar14;
            *(int *)(puVar16 + 1) = (int)puVar28[1];
            *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
          }
        }
        operator_delete(puVar32);
LAB_00b91a34:
        puVar10 = (undefined8 *)*plVar25;
        uVar6 = *(uint *)(plVar25 + 2);
        iVar12 = (int)plVar25[1] + 1;
      }
      if (uVar6 == 0) goto LAB_00b911b8;
      uVar17 = (ulong)(uVar6 - 1 & local_3f8);
      puVar32 = puVar10 + uVar17 * 2;
      uVar14 = puVar10[uVar17 * 2];
      if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
        iVar21 = 1;
        puVar11 = (ulong *)0x0;
        do {
          if ((puVar11 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar11 = puVar32;
          }
          uVar13 = (int)uVar17 + iVar21;
          iVar21 = iVar21 + 1;
          uVar17 = (ulong)(uVar13 & uVar6 - 1);
          puVar32 = puVar10 + uVar17 * 2;
          uVar14 = puVar10[uVar17 * 2];
          if (uVar14 == param_2) goto LAB_00b916a8;
        } while (uVar14 != 0xfffffffffffffff8);
        goto LAB_00b9171c;
      }
      goto LAB_00b916a8;
    }
  }
LAB_00b9061c:
  *(int *)(puVar28 + 1) = iVar29;
LAB_00b90620:
  if (local_330 != auStack_320) {
    free(local_330);
  }
  puVar10 = local_388 + local_380;
  for (puVar26 = local_388; puVar26 != puVar10; puVar26 = puVar26 + 1) {
    free((void *)*puVar26);
  }
  puVar10 = local_358 + (ulong)local_350 * 2;
  puVar26 = local_358;
  if (local_358 != puVar10) {
    do {
      puVar27 = puVar26 + 2;
      free((void *)*puVar26);
      puVar26 = puVar27;
    } while (puVar10 != puVar27);
  }
  if (local_358 != &local_348) {
    free(local_358);
  }
  if (local_388 != auStack_378) {
    free(local_388);
  }
  operator_delete(local_3b0);
  return iVar29;
}

