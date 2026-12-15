// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dab2e4
// address: 0xdab2e4
// body: available
// range: 0xdab2e4-0xdacaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dab2e4(long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  size_t __size;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  undefined **ppuVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  code *pcVar16;
  long lVar17;
  uint uVar18;
  undefined8 *puVar19;
  int iVar20;
  ulong *puVar21;
  long *plVar22;
  uint uVar23;
  long *plVar24;
  long lVar25;
  long lVar26;
  ulong *puVar27;
  ulong *puVar28;
  long *plVar29;
  uint uVar30;
  ulong *puVar31;
  undefined8 uVar32;
  int iVar33;
  long lVar34;
  undefined1 auVar35 [12];
  uint local_8d8;
  undefined *local_878 [4];
  long local_858 [5];
  long local_830;
  long local_7e8;
  long local_7c0;
  undefined1 *local_778;
  uint local_770;
  uint local_76c;
  undefined1 local_768 [256];
  long *local_668;
  long *local_660;
  uint local_658;
  uint local_654;
  int local_650;
  long local_648 [32];
  long *local_548;
  long *local_540;
  uint local_538;
  uint local_534;
  int local_530;
  long local_528 [32];
  long *local_428;
  uint local_420;
  uint local_41c;
  long local_418;
  undefined8 local_410;
  long local_348;
  long local_320;
  long local_2d8;
  long local_2b0;
  long *local_218;
  uint local_210;
  uint local_20c;
  long local_208 [65];
  
  lVar34 = *param_1;
  local_218 = local_208;
  local_210 = 0;
  local_20c = 0x20;
  if (*(char *)(lVar34 + 0x58) == '\0') {
    local_420 = 0;
    local_41c = 0x20;
    local_428 = &local_418;
    lVar26 = *(long *)(lVar34 + 0x48);
    if (lVar26 == 0) goto LAB_00dab330;
    local_418 = lVar26;
    uVar15 = 1;
    local_410 = *(undefined8 *)(lVar26 + 0x18);
    local_420 = 1;
    *(undefined4 *)(lVar26 + 0x30) = 0;
    plVar29 = &local_418;
    iVar20 = 1;
    iVar33 = 2;
    do {
      uVar15 = uVar15 & 0xffffffff;
      plVar22 = (long *)plVar29[uVar15 * 2 + -1];
      if (plVar22 == *(long **)(plVar29[uVar15 * 2 + -2] + 0x20)) {
        *(int *)(plVar29[uVar15 * 2 + -2] + 0x34) = iVar20;
        uVar15 = (ulong)local_420 - 1;
        local_420 = (uint)uVar15;
      }
      else {
        lVar26 = *plVar22;
        plVar29[uVar15 * 2 + -1] = (long)(plVar22 + 1);
        uVar30 = local_420;
        uVar32 = *(undefined8 *)(lVar26 + 0x18);
        if (local_420 < local_41c) {
          uVar15 = (ulong)local_420;
          lVar4 = uVar15 << 4;
        }
        else {
          uVar15 = (ulong)local_41c + 2;
          uVar11 = uVar15 | uVar15 >> 1;
          uVar11 = uVar11 | uVar11 >> 2;
          uVar11 = uVar11 | uVar11 >> 4;
          uVar11 = uVar11 | uVar11 >> 8;
          local_548 = (long *)((uVar11 | uVar11 >> 0x10 | uVar15 >> 0x20) + 1);
          if (local_548 < (long *)0x100000000) {
            __size = (long)local_548 * 0x10;
            local_8d8 = (uint)local_548;
          }
          else {
            local_548 = (long *)0xffffffff;
            local_8d8 = 0xffffffff;
            __size = 0xffffffff0;
          }
          plVar29 = malloc(__size);
          if (plVar29 == (long *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar30 = local_420;
          }
          uVar15 = (ulong)uVar30;
          lVar4 = uVar15 * 0x10;
          plVar6 = plVar29;
          for (plVar22 = local_428; plVar22 != local_428 + uVar15 * 2; plVar22 = plVar22 + 2) {
            if (plVar6 != (long *)0x0) {
              lVar5 = plVar22[1];
              *plVar6 = *plVar22;
              plVar6[1] = lVar5;
            }
            plVar6 = plVar6 + 2;
          }
          if (local_428 != &local_418) {
            free(local_428);
            uVar15 = (ulong)local_420;
            lVar4 = uVar15 << 4;
          }
          local_428 = plVar29;
          local_41c = local_8d8;
        }
        if ((long)local_428 + lVar4 != 0) {
          *(long *)((long)local_428 + lVar4) = lVar26;
          *(undefined8 *)((long)local_428 + lVar4 + 8) = uVar32;
          uVar15 = (ulong)local_420;
        }
        uVar15 = uVar15 + 1;
        local_420 = (uint)uVar15;
        *(int *)(lVar26 + 0x30) = iVar20;
        plVar29 = local_428;
      }
      iVar20 = iVar33;
      iVar33 = iVar33 + 1;
    } while ((int)uVar15 != 0);
    *(undefined4 *)(lVar34 + 0x5c) = 0;
    *(undefined1 *)(lVar34 + 0x58) = 1;
    if (plVar29 == &local_418) goto LAB_00dab330;
    free(plVar29);
    puVar19 = (undefined8 *)param_1[4];
    puVar14 = (ulong *)puVar19[1];
    puVar21 = (ulong *)*puVar19;
    if (puVar14 != puVar21) goto LAB_00dab344;
LAB_00dab918:
    uVar30 = *(uint *)((long)puVar19 + 0x14);
    puVar28 = puVar14 + uVar30;
    puVar27 = puVar28;
    puVar31 = puVar28;
    if (puVar14 == puVar28) goto joined_r0x00dab370;
  }
  else {
    *(undefined4 *)(lVar34 + 0x5c) = 0;
LAB_00dab330:
    puVar19 = (undefined8 *)param_1[4];
    puVar14 = (ulong *)puVar19[1];
    puVar21 = (ulong *)*puVar19;
    if (puVar14 == puVar21) goto LAB_00dab918;
LAB_00dab344:
    uVar30 = *(uint *)(puVar19 + 2);
    puVar28 = puVar14 + uVar30;
    puVar27 = puVar28;
    puVar31 = puVar28;
    if (puVar14 == puVar28) goto joined_r0x00dab370;
  }
  puVar27 = puVar14;
  if (*puVar14 + 2 < 2) {
    do {
      puVar27 = puVar27 + 1;
      if (puVar27 == puVar28) break;
    } while (*puVar27 + 2 < 2);
    if (puVar14 == puVar21) {
      uVar30 = *(uint *)((long)puVar19 + 0x14);
    }
    else {
      uVar30 = *(uint *)(puVar19 + 2);
    }
  }
  puVar31 = puVar14 + uVar30;
joined_r0x00dab370:
  if (puVar31 != puVar27) {
    uVar15 = *puVar27;
    uVar30 = *(uint *)(*param_1 + 0x40);
    lVar34 = *(long *)(*param_1 + 0x30);
    if (uVar30 != 0) {
      uVar11 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar30 - 1);
      lVar26 = uVar11 * 0x10;
      if (uVar15 == *(ulong *)(lVar34 + lVar26)) {
LAB_00dab3ac:
        if ((lVar34 + lVar26 != lVar34 + (ulong)uVar30 * 0x10) &&
           (lVar34 = *(long *)(lVar34 + lVar26 + 8), lVar34 != 0)) {
          uVar1 = *(undefined4 *)(lVar34 + 0x10);
          uVar2 = *(undefined4 *)(lVar34 + 0x30);
          if (local_20c <= local_210) {
            FUN_00da7f78(&local_218,0);
          }
          plVar29 = local_218 + (ulong)local_210 * 2;
          if (plVar29 != (long *)0x0) {
            local_218[(ulong)local_210 * 2] = lVar34;
            *(undefined4 *)(plVar29 + 1) = uVar1;
            *(undefined4 *)((long)plVar29 + 0xc) = uVar2;
          }
          uVar15 = (ulong)local_210;
          local_210 = (uint)(uVar15 + 1);
          uVar15 = (uVar15 + 1) * 0x10 & 0xffffffff0;
          lVar34 = ((long)uVar15 >> 4) + -1;
          lVar26 = *(long *)((long)local_218 + (uVar15 - 0x10));
          uVar30 = *(uint *)((long)local_218 + (uVar15 - 8));
          uVar10 = *(uint *)((long)local_218 + (uVar15 - 4));
          if (lVar34 < 1) {
LAB_00dab708:
            plVar29 = local_218 + lVar34 * 2;
          }
          else {
            lVar4 = ((long)uVar15 >> 4) + -2;
            lVar4 = lVar4 - (lVar4 >> 0x3f);
            do {
              lVar5 = lVar4 >> 1;
              plVar29 = local_218 + lVar5 * 2;
              if ((uVar30 <= *(uint *)(plVar29 + 1)) &&
                 ((uVar30 < *(uint *)(plVar29 + 1) || (uVar10 <= *(uint *)((long)plVar29 + 0xc)))))
              goto LAB_00dab708;
              local_218[lVar34 * 2] = *plVar29;
              lVar4 = (lVar5 + -1) - (lVar5 + -1 >> 0x3f);
              *(int *)(local_218 + lVar34 * 2 + 1) = (int)plVar29[1];
              *(undefined4 *)((long)local_218 + lVar34 * 0x10 + 0xc) =
                   *(undefined4 *)((long)plVar29 + 0xc);
              lVar34 = lVar5;
            } while (0 < lVar5);
          }
          *plVar29 = lVar26;
          *(uint *)(plVar29 + 1) = uVar30;
          *(uint *)((long)plVar29 + 0xc) = uVar10;
        }
      }
      else if (*(ulong *)(lVar34 + lVar26) != 0xfffffffffffffff8) {
        iVar20 = 1;
        do {
          uVar10 = (int)uVar11 + iVar20;
          iVar20 = iVar20 + 1;
          uVar11 = (ulong)(uVar10 & uVar30 - 1);
          lVar26 = uVar11 * 0x10;
          if (uVar15 == *(ulong *)(lVar34 + lVar26)) goto LAB_00dab3ac;
        } while (*(ulong *)(lVar34 + lVar26) != 0xfffffffffffffff8);
      }
    }
    do {
      puVar27 = puVar27 + 1;
      if (puVar28 == puVar27) break;
    } while (*puVar27 + 2 < 2);
    goto joined_r0x00dab370;
  }
  local_668 = local_648;
  local_548 = local_528;
  local_770 = 0;
  local_76c = 0x20;
  local_658 = 0x20;
  local_654 = 0;
  local_650 = 0;
  local_538 = 0x20;
  local_534 = 0;
  local_530 = 0;
  local_778 = local_768;
  local_660 = local_668;
  local_540 = local_548;
  if (local_210 != 0) {
    do {
      uVar15 = (ulong)local_210;
      uVar11 = uVar15 * 0x10;
      uVar30 = *(uint *)(local_218 + 1);
      lVar34 = *local_218;
      if (0x1f < uVar11) {
        lVar26 = local_218[uVar15 * 2 + -2];
        lVar4 = local_218[uVar15 * 2 + -1];
        local_218[uVar15 * 2 + -2] = lVar34;
        *(int *)(local_218 + uVar15 * 2 + -1) = (int)local_218[1];
        *(undefined4 *)((long)local_218 + (uVar11 - 4)) = *(undefined4 *)((long)local_218 + 0xc);
        FUN_00da8088(local_218,0,(long)(uVar11 - 0x10) >> 4,lVar26,lVar4,0);
      }
      local_210 = local_210 - 1;
      lVar26 = 0;
      local_770 = 0;
      if (local_76c == 0) {
        FUN_00ffe354(&local_778,local_768,0,8);
        lVar26 = (ulong)local_770 << 3;
      }
      *(long *)(local_778 + lVar26) = lVar34;
      local_770 = local_770 + 1;
      if (local_548 == local_540) {
        plVar29 = local_548 + local_534;
        if (local_548 == plVar29) {
LAB_00dac2cc:
          if (local_538 <= local_534) goto LAB_00dab5f4;
          *plVar29 = lVar34;
          plVar6 = local_548 + local_534;
          local_534 = local_534 + 1;
          goto LAB_00dab604;
        }
        plVar6 = (long *)0x0;
        lVar26 = *local_548;
        plVar22 = local_548;
        while (lVar34 != lVar26) {
          if (lVar26 == -2) {
            plVar6 = plVar22;
          }
          plVar22 = plVar22 + 1;
          if (plVar29 == plVar22) {
            if (plVar6 == (long *)0x0) goto LAB_00dac2cc;
            *plVar6 = lVar34;
            local_530 = local_530 + -1;
            goto LAB_00dab604;
          }
          lVar26 = *plVar22;
        }
      }
      else {
LAB_00dab5f4:
        plVar6 = (long *)FUN_00ffdf30(&local_548,lVar34);
LAB_00dab604:
        plVar22 = plVar6;
        if (local_540 == local_548) {
          plVar29 = local_548 + local_534;
        }
        else {
          plVar29 = local_540 + local_538;
        }
      }
      for (; (plVar29 != plVar22 && (*plVar22 + 2U < 2)); plVar22 = plVar22 + 1) {
      }
      if (local_770 != 0) {
        do {
          uVar15 = (ulong)local_770;
          local_770 = local_770 - 1;
          plVar29 = *(long **)(local_778 + uVar15 * 8 + -8);
          if (param_1[1] == 0) {
            lVar34 = *(long *)(*plVar29 + 8);
            if (lVar34 != 0) {
              do {
                lVar26 = FUN_00f0b6b8(lVar34);
                if ((byte)(*(char *)(lVar26 + 0x10) - 0x19U) < 10) goto LAB_00daba9c;
                lVar34 = *(long *)(lVar34 + 8);
              } while (lVar34 != 0);
            }
            lVar34 = 0;
LAB_00daba9c:
            while (lVar34 != 0) {
              lVar26 = FUN_00f0b6b8(lVar34);
              uVar15 = *(ulong *)(lVar26 + 0x28);
              uVar10 = *(uint *)(*param_1 + 0x40);
              lVar26 = *(long *)(*param_1 + 0x30);
              if (uVar10 == 0) goto LAB_00dabc04;
              uVar11 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar10 - 1);
              lVar4 = uVar11 * 0x10;
              if (uVar15 != *(ulong *)(lVar26 + lVar4)) {
                if (*(ulong *)(lVar26 + lVar4) == 0xfffffffffffffff8) goto LAB_00dabc04;
                iVar20 = 1;
                while( true ) {
                  uVar23 = (int)uVar11 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar11 = (ulong)(uVar23 & uVar10 - 1);
                  lVar4 = uVar11 * 0x10;
                  if (uVar15 == *(ulong *)(lVar26 + lVar4)) break;
                  if (*(ulong *)(lVar26 + lVar4) == 0xfffffffffffffff8) goto LAB_00dabc04;
                }
              }
              if (lVar26 + lVar4 == lVar26 + (ulong)uVar10 * 0x10) goto LAB_00dabc04;
              plVar22 = *(long **)(lVar26 + lVar4 + 8);
              if ((plVar29 != (long *)plVar22[1]) &&
                 (uVar10 = *(uint *)(plVar22 + 2), uVar10 <= uVar30)) {
                if (local_668 == local_660) {
                  plVar6 = local_668 + local_654;
                  if (local_668 == plVar6) {
LAB_00dac60c:
                    if (local_658 <= local_654) goto LAB_00dabc20;
                    *plVar6 = (long)plVar22;
                    uVar23 = 1;
                    plVar8 = local_668 + local_654;
                    local_654 = local_654 + 1;
                    goto LAB_00dabc44;
                  }
                  plVar8 = (long *)0x0;
                  plVar24 = (long *)*local_668;
                  plVar9 = local_668;
                  while (plVar24 != plVar22) {
                    if (plVar24 == (long *)0xfffffffffffffffe) {
                      plVar8 = plVar9;
                    }
                    plVar9 = plVar9 + 1;
                    if (plVar6 == plVar9) {
                      if (plVar8 == (long *)0x0) goto LAB_00dac60c;
                      *plVar8 = (long)plVar22;
                      uVar23 = 1;
                      local_650 = local_650 + -1;
                      goto LAB_00dabc44;
                    }
                    plVar24 = (long *)*plVar9;
                  }
                  uVar23 = 0;
                }
                else {
LAB_00dabc20:
                  auVar35 = FUN_00ffdf30(&local_668,plVar22);
                  plVar8 = auVar35._0_8_;
                  uVar23 = auVar35._8_4_ & 0xff;
LAB_00dabc44:
                  plVar9 = plVar8;
                  if (local_660 == local_668) {
                    plVar6 = local_668 + local_654;
                  }
                  else {
                    plVar6 = local_660 + local_658;
                  }
                }
                if (plVar6 != plVar9) {
                  lVar26 = *plVar9;
                  while ((lVar26 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar6))) {
                    lVar26 = *plVar9;
                  }
                }
                if (uVar23 != 0) {
                  lVar26 = *plVar22;
                  if ((char)param_1[2] != '\0') {
                    puVar19 = (undefined8 *)param_1[3];
                    plVar6 = (long *)*puVar19;
                    if (plVar6 == (long *)puVar19[1]) {
                      plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                      plVar8 = plVar6;
                      if (plVar6 == plVar9) {
                        plVar9 = plVar6;
                      }
                      else {
                        lVar4 = *plVar6;
                        while (lVar26 != lVar4) {
                          plVar8 = plVar8 + 1;
                          if (plVar9 == plVar8) {
                            plVar8 = plVar9;
                            goto LAB_00dac1f0;
                          }
                          lVar4 = *plVar8;
                        }
                      }
LAB_00dac1f0:
                      if (plVar8 != plVar9) {
                        lVar4 = *plVar8;
                        plVar24 = plVar6;
                        while (lVar4 + 2U < 2) {
LAB_00dac24c:
                          plVar8 = plVar8 + 1;
                          if (plVar8 == plVar9) break;
                          lVar4 = *plVar8;
                        }
                        if (plVar6 != plVar24) {
                          uVar23 = *(uint *)(puVar19 + 2);
                          goto LAB_00dac218;
                        }
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                      }
                    }
                    else {
                      plVar8 = (long *)FUN_00ffdd34(puVar19,lVar26);
                      plVar6 = (long *)*puVar19;
                      if (lVar26 == *plVar8) {
                        plVar24 = (long *)puVar19[1];
                        if (plVar6 == plVar24) {
                          plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          goto LAB_00dac1f0;
                        }
                        uVar23 = *(uint *)(puVar19 + 2);
                        plVar9 = plVar24 + uVar23;
                        if (plVar8 == plVar9) {
                          plVar8 = plVar9;
                          goto LAB_00dac184;
                        }
                        if (lVar26 + 2U < 2) goto LAB_00dac24c;
LAB_00dac218:
                        plVar9 = plVar24 + uVar23;
                      }
                      else {
                        if (plVar6 == (long *)puVar19[1]) {
                          plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          plVar8 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          goto LAB_00dac1f0;
                        }
                        plVar9 = (long *)puVar19[1] + *(uint *)(puVar19 + 2);
                        plVar8 = plVar9;
                      }
                    }
LAB_00dac184:
                    if (plVar9 == plVar8) goto LAB_00dabb18;
                  }
                  uVar23 = *(uint *)(param_2 + 1);
                  if (*(uint *)((long)param_2 + 0xc) <= uVar23) {
                    FUN_00ffe354(param_2,param_2 + 2,0,8);
                    uVar23 = *(uint *)(param_2 + 1);
                  }
                  if (*param_2 + (ulong)uVar23 * 8 != 0) {
                    *(long *)(*param_2 + (ulong)uVar23 * 8) = lVar26;
                    uVar23 = *(uint *)(param_2 + 1);
                  }
                  *(uint *)(param_2 + 1) = uVar23 + 1;
                  puVar19 = (undefined8 *)param_1[4];
                  plVar6 = (long *)*puVar19;
                  if (plVar6 == (long *)puVar19[1]) {
                    plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                    plVar8 = plVar6;
                    if (plVar6 == plVar9) {
                      plVar9 = plVar6;
                    }
                    else {
                      lVar4 = *plVar6;
                      while (lVar26 != lVar4) {
                        plVar8 = plVar8 + 1;
                        if (plVar9 == plVar8) {
                          plVar8 = plVar9;
                          goto LAB_00dac1a8;
                        }
                        lVar4 = *plVar8;
                      }
                    }
LAB_00dac1a8:
                    if (plVar8 != plVar9) {
                      lVar26 = *plVar8;
                      plVar24 = plVar6;
                      while (lVar26 + 2U < 2) {
LAB_00dac29c:
                        plVar8 = plVar8 + 1;
                        if (plVar8 == plVar9) break;
                        lVar26 = *plVar8;
                      }
                      if (plVar6 != plVar24) {
                        uVar23 = *(uint *)(puVar19 + 2);
                        goto LAB_00dac1d8;
                      }
                      plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                    }
                  }
                  else {
                    plVar8 = (long *)FUN_00ffdd34(puVar19,lVar26);
                    plVar6 = (long *)*puVar19;
                    if (lVar26 == *plVar8) {
                      plVar24 = (long *)puVar19[1];
                      if (plVar6 == plVar24) {
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        goto LAB_00dac1a8;
                      }
                      uVar23 = *(uint *)(puVar19 + 2);
                      plVar9 = plVar24 + uVar23;
                      if (plVar8 == plVar9) {
                        plVar8 = plVar9;
                        goto LAB_00dabd20;
                      }
                      if (lVar26 + 2U < 2) goto LAB_00dac29c;
LAB_00dac1d8:
                      plVar9 = plVar24 + uVar23;
                    }
                    else {
                      if (plVar6 == (long *)puVar19[1]) {
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        plVar8 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        goto LAB_00dac1a8;
                      }
                      plVar9 = (long *)puVar19[1] + *(uint *)(puVar19 + 2);
                      plVar8 = plVar9;
                    }
                  }
LAB_00dabd20:
                  if (plVar9 == plVar8) {
                    lVar26 = plVar22[6];
                    if (local_20c <= local_210) {
                      FUN_00da7f78(&local_218,0);
                    }
                    plVar6 = local_218 + (ulong)local_210 * 2;
                    if (plVar6 != (long *)0x0) {
                      local_218[(ulong)local_210 * 2] = (long)plVar22;
                      *(uint *)(plVar6 + 1) = uVar10;
                      *(int *)((long)plVar6 + 0xc) = (int)lVar26;
                    }
                    uVar15 = (ulong)local_210;
                    local_210 = (uint)(uVar15 + 1);
                    uVar15 = (uVar15 + 1) * 0x10 & 0xffffffff0;
                    lVar4 = *(long *)((long)local_218 + (uVar15 - 0x10));
                    uVar10 = *(uint *)((long)local_218 + (uVar15 - 8));
                    uVar23 = *(uint *)((long)local_218 + (uVar15 - 4));
                    lVar26 = ((long)uVar15 >> 4) + -1;
                    if (lVar26 < 1) {
LAB_00dac190:
                      plVar22 = local_218 + lVar26 * 2;
                    }
                    else {
                      lVar5 = ((long)uVar15 >> 4) + -2;
                      while( true ) {
                        lVar7 = lVar5 / 2;
                        plVar22 = local_218 + lVar7 * 2;
                        if ((uVar10 <= *(uint *)(plVar22 + 1)) &&
                           ((uVar10 < *(uint *)(plVar22 + 1) ||
                            (uVar23 <= *(uint *)((long)plVar22 + 0xc))))) goto LAB_00dac190;
                        lVar5 = lVar7 + -1;
                        local_218[lVar26 * 2] = *plVar22;
                        *(int *)(local_218 + lVar26 * 2 + 1) = (int)plVar22[1];
                        *(undefined4 *)((long)local_218 + lVar26 * 0x10 + 0xc) =
                             *(undefined4 *)((long)plVar22 + 0xc);
                        if (lVar7 < 1) break;
                        lVar26 = lVar7;
                      }
                    }
                    *plVar22 = lVar4;
                    *(uint *)(plVar22 + 1) = uVar10;
                    *(uint *)((long)plVar22 + 0xc) = uVar23;
                  }
                }
              }
LAB_00dabb18:
              do {
                lVar34 = *(long *)(lVar34 + 8);
                if (lVar34 == 0) goto LAB_00dabb40;
                lVar26 = FUN_00f0b6b8(lVar34);
              } while (9 < (byte)(*(char *)(lVar26 + 0x10) - 0x19U));
            }
          }
          else {
            local_858[0] = param_1[1];
            local_858[1] = *plVar29;
            FUN_00daae7c(&local_428,local_858);
            memcpy(local_858,&local_428,0xe0);
            lVar5 = local_2b0;
            lVar4 = local_2d8;
            lVar26 = local_320;
            lVar34 = local_348;
            while ((((lVar26 != local_830 || (lVar34 != local_858[0])) || (local_7c0 != lVar5)) ||
                   (lVar4 != local_7e8))) {
              local_878[0] = PTR_FUN_013bc5a0;
              local_878[1] = (undefined *)DAT_013bc5a8;
              local_878[2] = PTR_FUN_013bc5b0;
              local_878[3] = (undefined *)DAT_013bc5b8;
              ppuVar12 = local_878;
              while( true ) {
                lVar7 = (long)ppuVar12[1] >> 1;
                if (((ulong)ppuVar12[1] & 1) == 0) {
                  pcVar16 = (code *)*ppuVar12;
                }
                else {
                  pcVar16 = *(code **)(*ppuVar12 + *(long *)((long)local_858 + lVar7));
                }
                lVar7 = (*pcVar16)((long)local_858 + lVar7);
                uVar10 = local_654;
                if (lVar7 != 0) break;
                ppuVar12 = ppuVar12 + 2;
              }
              uVar15 = *(ulong *)(lVar7 + 8);
              uVar23 = *(uint *)(*param_1 + 0x40);
              lVar7 = *(long *)(*param_1 + 0x30);
              if (uVar23 == 0) goto LAB_00dabc04;
              uVar11 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar23 - 1);
              lVar13 = uVar11 * 0x10;
              if (uVar15 != *(ulong *)(lVar7 + lVar13)) {
                if (*(ulong *)(lVar7 + lVar13) == 0xfffffffffffffff8) {
LAB_00dabc04:
                    /* WARNING: Does not return */
                  pcVar16 = (code *)SoftwareBreakpoint(1000,0xdabc10);
                  (*pcVar16)();
                }
                iVar20 = 1;
                while( true ) {
                  uVar18 = (int)uVar11 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar11 = (ulong)(uVar18 & uVar23 - 1);
                  lVar13 = uVar11 * 0x10;
                  if (uVar15 == *(ulong *)(lVar7 + lVar13)) break;
                  if (*(ulong *)(lVar7 + lVar13) == 0xfffffffffffffff8) goto LAB_00dabc04;
                }
              }
              if (lVar7 + lVar13 == lVar7 + (ulong)uVar23 * 0x10) goto LAB_00dabc04;
              plVar22 = *(long **)(lVar7 + lVar13 + 8);
              if ((plVar29 != (long *)plVar22[1]) &&
                 (uVar23 = *(uint *)(plVar22 + 2), uVar23 <= uVar30)) {
                if (local_668 == local_660) {
                  plVar6 = local_668 + local_654;
                  if (local_668 == plVar6) {
LAB_00dac96c:
                    if (local_658 <= local_654) goto LAB_00dac3a4;
                    local_654 = local_654 + 1;
                    *plVar6 = (long)plVar22;
                    uVar18 = 1;
                    plVar8 = local_668 + uVar10;
                    goto LAB_00dac3c0;
                  }
                  plVar8 = (long *)0x0;
                  plVar24 = (long *)*local_668;
                  plVar9 = local_668;
                  while (plVar24 != plVar22) {
                    if (plVar24 == (long *)0xfffffffffffffffe) {
                      plVar8 = plVar9;
                    }
                    plVar9 = plVar9 + 1;
                    if (plVar6 == plVar9) {
                      if (plVar8 == (long *)0x0) goto LAB_00dac96c;
                      *plVar8 = (long)plVar22;
                      uVar18 = 1;
                      local_650 = local_650 + -1;
                      goto LAB_00dac3c0;
                    }
                    plVar24 = (long *)*plVar9;
                  }
                  uVar18 = 0;
                }
                else {
LAB_00dac3a4:
                  auVar35 = FUN_00ffdf30(&local_668,plVar22);
                  plVar8 = auVar35._0_8_;
                  uVar18 = auVar35._8_4_ & 0xff;
LAB_00dac3c0:
                  plVar9 = plVar8;
                  if (local_660 == local_668) {
                    plVar6 = local_668 + local_654;
                  }
                  else {
                    plVar6 = local_660 + local_658;
                  }
                }
                if (plVar6 != plVar9) {
                  lVar7 = *plVar9;
                  while ((lVar7 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar6))) {
                    lVar7 = *plVar9;
                  }
                }
                if (uVar18 != 0) {
                  lVar7 = *plVar22;
                  if ((char)param_1[2] != '\0') {
                    puVar19 = (undefined8 *)param_1[3];
                    plVar6 = (long *)*puVar19;
                    if (plVar6 == (long *)puVar19[1]) {
                      plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                      plVar8 = plVar6;
                      if (plVar6 == plVar9) {
                        plVar9 = plVar6;
                      }
                      else {
                        lVar13 = *plVar6;
                        while (lVar7 != lVar13) {
                          plVar8 = plVar8 + 1;
                          if (plVar9 == plVar8) {
                            plVar8 = plVar9;
                            goto LAB_00dac804;
                          }
                          lVar13 = *plVar8;
                        }
                      }
LAB_00dac804:
                      if (plVar8 != plVar9) {
                        lVar13 = *plVar8;
                        plVar24 = plVar6;
                        while (lVar13 + 2U < 2) {
LAB_00dac86c:
                          plVar8 = plVar8 + 1;
                          if (plVar9 == plVar8) break;
                          lVar13 = *plVar8;
                        }
                        if (plVar6 != plVar24) {
                          uVar10 = *(uint *)(puVar19 + 2);
                          goto LAB_00dac834;
                        }
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                      }
                    }
                    else {
                      plVar8 = (long *)FUN_00ffdd34(puVar19,lVar7);
                      if (lVar7 == *plVar8) {
                        plVar6 = (long *)*puVar19;
                        plVar24 = (long *)puVar19[1];
                        if (plVar6 == plVar24) {
                          plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          goto LAB_00dac804;
                        }
                        uVar10 = *(uint *)(puVar19 + 2);
                        plVar9 = plVar24 + uVar10;
                        if (plVar8 == plVar9) {
                          plVar8 = plVar9;
                          goto LAB_00dac7dc;
                        }
                        if (lVar7 + 2U < 2) goto LAB_00dac86c;
LAB_00dac834:
                        plVar9 = plVar24 + uVar10;
                      }
                      else {
                        plVar6 = (long *)*puVar19;
                        if (plVar6 == (long *)puVar19[1]) {
                          plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          plVar8 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                          goto LAB_00dac804;
                        }
                        plVar9 = (long *)puVar19[1] + *(uint *)(puVar19 + 2);
                        plVar8 = plVar9;
                      }
                    }
LAB_00dac7dc:
                    if (plVar9 == plVar8) goto LAB_00dac0b0;
                  }
                  uVar10 = *(uint *)(param_2 + 1);
                  if (*(uint *)((long)param_2 + 0xc) <= uVar10) {
                    FUN_00ffe354(param_2,param_2 + 2,0,8);
                    uVar10 = *(uint *)(param_2 + 1);
                  }
                  if (*param_2 + (ulong)uVar10 * 8 != 0) {
                    *(long *)(*param_2 + (ulong)uVar10 * 8) = lVar7;
                    uVar10 = *(uint *)(param_2 + 1);
                  }
                  *(uint *)(param_2 + 1) = uVar10 + 1;
                  puVar19 = (undefined8 *)param_1[4];
                  plVar6 = (long *)*puVar19;
                  if (plVar6 == (long *)puVar19[1]) {
                    plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                    plVar8 = plVar6;
                    if (plVar6 == plVar9) {
                      plVar9 = plVar6;
                    }
                    else {
                      lVar13 = *plVar6;
                      while (lVar7 != lVar13) {
                        plVar8 = plVar8 + 1;
                        if (plVar9 == plVar8) {
                          plVar8 = plVar9;
                          goto LAB_00dac6e8;
                        }
                        lVar13 = *plVar8;
                      }
                    }
LAB_00dac6e8:
                    if (plVar8 != plVar9) {
                      lVar7 = *plVar8;
                      plVar24 = plVar6;
                      while (lVar7 + 2U < 2) {
LAB_00dac750:
                        plVar8 = plVar8 + 1;
                        if (plVar9 == plVar8) break;
                        lVar7 = *plVar8;
                      }
                      if (plVar6 != plVar24) {
                        uVar10 = *(uint *)(puVar19 + 2);
                        goto LAB_00dac718;
                      }
                      plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                    }
                  }
                  else {
                    plVar8 = (long *)FUN_00ffdd34(puVar19,lVar7);
                    if (lVar7 == *plVar8) {
                      plVar6 = (long *)*puVar19;
                      plVar24 = (long *)puVar19[1];
                      if (plVar6 == plVar24) {
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        goto LAB_00dac6e8;
                      }
                      uVar10 = *(uint *)(puVar19 + 2);
                      plVar9 = plVar24 + uVar10;
                      if (plVar8 == plVar9) {
                        plVar8 = plVar9;
                        goto LAB_00dac4bc;
                      }
                      if (lVar7 + 2U < 2) goto LAB_00dac750;
LAB_00dac718:
                      plVar9 = plVar24 + uVar10;
                    }
                    else {
                      plVar6 = (long *)*puVar19;
                      if (plVar6 == (long *)puVar19[1]) {
                        plVar9 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        plVar8 = plVar6 + *(uint *)((long)puVar19 + 0x14);
                        goto LAB_00dac6e8;
                      }
                      plVar9 = (long *)puVar19[1] + *(uint *)(puVar19 + 2);
                      plVar8 = plVar9;
                    }
                  }
LAB_00dac4bc:
                  if (plVar9 == plVar8) {
                    lVar7 = plVar22[6];
                    if (local_20c <= local_210) {
                      FUN_00da7f78(&local_218,0);
                    }
                    plVar6 = local_218 + (ulong)local_210 * 2;
                    if (plVar6 != (long *)0x0) {
                      local_218[(ulong)local_210 * 2] = (long)plVar22;
                      *(uint *)(plVar6 + 1) = uVar23;
                      *(int *)((long)plVar6 + 0xc) = (int)lVar7;
                    }
                    uVar15 = (ulong)local_210;
                    local_210 = (uint)(uVar15 + 1);
                    uVar15 = (uVar15 + 1) * 0x10 & 0xffffffff0;
                    lVar25 = *(long *)((long)local_218 + (uVar15 - 0x10));
                    uVar10 = *(uint *)((long)local_218 + (uVar15 - 8));
                    uVar23 = *(uint *)((long)local_218 + (uVar15 - 4));
                    lVar7 = ((long)uVar15 >> 4) + -2;
                    lVar13 = ((long)uVar15 >> 4) + -1;
                    lVar7 = lVar7 - (lVar7 >> 0x3f);
                    if (lVar13 < 1) {
LAB_00dac558:
                      plVar22 = local_218 + lVar13 * 2;
                    }
                    else {
                      do {
                        lVar17 = lVar7 >> 1;
                        plVar22 = local_218 + lVar17 * 2;
                        if ((uVar10 <= *(uint *)(plVar22 + 1)) &&
                           ((uVar10 < *(uint *)(plVar22 + 1) ||
                            (uVar23 <= *(uint *)((long)plVar22 + 0xc))))) goto LAB_00dac558;
                        local_218[lVar13 * 2] = *plVar22;
                        lVar7 = (lVar17 + -1) - (lVar17 + -1 >> 0x3f);
                        *(int *)(local_218 + lVar13 * 2 + 1) = (int)plVar22[1];
                        *(undefined4 *)((long)local_218 + lVar13 * 0x10 + 0xc) =
                             *(undefined4 *)((long)plVar22 + 0xc);
                        lVar13 = lVar17;
                      } while (0 < lVar17);
                    }
                    *plVar22 = lVar25;
                    *(uint *)(plVar22 + 1) = uVar10;
                    *(uint *)((long)plVar22 + 0xc) = uVar23;
                  }
                }
              }
LAB_00dac0b0:
              local_878[0] = PTR_FUN_013bc5c0;
              local_878[1] = (undefined *)DAT_013bc5c8;
              local_878[2] = PTR_FUN_013bc5d0;
              local_878[3] = (undefined *)DAT_013bc5d8;
              ppuVar12 = local_878;
              while( true ) {
                lVar7 = (long)ppuVar12[1] >> 1;
                if (((ulong)ppuVar12[1] & 1) == 0) {
                  pcVar16 = (code *)*ppuVar12;
                }
                else {
                  pcVar16 = *(code **)(*ppuVar12 + *(long *)((long)local_858 + lVar7));
                }
                cVar3 = (*pcVar16)((long)local_858 + lVar7);
                if (cVar3 != '\0') break;
                ppuVar12 = ppuVar12 + 2;
              }
            }
          }
LAB_00dabb40:
          plVar22 = (long *)plVar29[4];
          for (plVar29 = (long *)plVar29[3]; plVar22 != plVar29; plVar29 = plVar29 + 1) {
            local_858[0] = *plVar29;
            if (local_548 == local_540) {
              plVar6 = local_548 + local_534;
              if (local_548 == plVar6) {
LAB_00dabff4:
                if (local_538 <= local_534) goto LAB_00dabb68;
                *plVar6 = local_858[0];
                uVar10 = 1;
                plVar8 = local_548 + local_534;
                local_534 = local_534 + 1;
                goto LAB_00dabb78;
              }
              plVar8 = (long *)0x0;
              lVar34 = *local_548;
              plVar9 = local_548;
              while (local_858[0] != lVar34) {
                if (lVar34 == -2) {
                  plVar8 = plVar9;
                }
                plVar9 = plVar9 + 1;
                if (plVar6 == plVar9) {
                  if (plVar8 == (long *)0x0) goto LAB_00dabff4;
                  *plVar8 = local_858[0];
                  uVar10 = 1;
                  local_530 = local_530 + -1;
                  goto LAB_00dabb78;
                }
                lVar34 = *plVar9;
              }
              uVar10 = 0;
            }
            else {
LAB_00dabb68:
              auVar35 = FUN_00ffdf30(&local_548);
              plVar8 = auVar35._0_8_;
              uVar10 = auVar35._8_4_ & 0xff;
LAB_00dabb78:
              plVar9 = plVar8;
              if (local_540 == local_548) {
                plVar6 = local_548 + local_534;
              }
              else {
                plVar6 = local_540 + local_538;
              }
            }
            for (; (plVar6 != plVar9 && (*plVar9 + 2U < 2)); plVar9 = plVar9 + 1) {
            }
            if (uVar10 != 0) {
              if (local_76c <= local_770) {
                FUN_00ffe354(&local_778,local_768,0,8);
              }
              *(long *)(local_778 + (ulong)local_770 * 8) = local_858[0];
              local_770 = local_770 + 1;
            }
          }
        } while (local_770 != 0);
        local_770 = 0;
      }
    } while (local_210 != 0);
    if (local_548 != local_540) {
      free(local_540);
    }
  }
  if (local_668 != local_660) {
    free(local_660);
  }
  if (local_778 != local_768) {
    free(local_778);
  }
  if (local_218 != local_208) {
    free(local_218);
  }
  return;
}

