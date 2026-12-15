// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00890ed4
// address: 0x890ed4
// body: available
// range: 0x890ed4-0x89200f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_00890ed4(long *param_1,long param_2)

{
  uint uVar1;
  undefined8 **ppuVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ushort uVar5;
  undefined8 **ppuVar6;
  char cVar7;
  ulong uVar8;
  size_t sVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  undefined8 **__ptr;
  undefined8 *puVar20;
  int iVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long *plVar27;
  long **pplVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  uint local_418;
  undefined4 local_3e8;
  char local_3c6;
  char local_3c5;
  uint local_3c4;
  long local_3c0;
  undefined4 local_3b8;
  undefined1 *local_3b0;
  uint local_3a8;
  uint local_3a4;
  undefined1 local_3a0 [32];
  long **local_380;
  char *local_378;
  char *local_370;
  long **local_368;
  undefined8 **local_360;
  undefined1 **local_358;
  uint *local_350;
  long **local_348;
  long *local_340;
  uint local_338;
  uint local_334;
  long local_330 [8];
  long *local_2f0;
  uint local_2e8;
  uint local_2e4;
  long local_2e0 [16];
  undefined8 *local_260;
  uint local_258;
  uint local_254;
  undefined8 local_250 [16];
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [128];
  long *local_140;
  long *local_138;
  uint local_130;
  uint local_12c;
  int local_128;
  long local_120 [16];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  long local_80 [16];
  
  if (*(short *)(param_2 + 0x38) == 2) {
    auVar31 = FUN_00876e44(**(undefined8 **)(param_2 + 0x20));
    plVar19 = *(long **)(param_2 + 0x20);
    if ((plVar19[5] == auVar31._0_8_) && ((int)plVar19[6] == auVar31._8_4_)) {
      lVar26 = *plVar19;
      uVar24 = plVar19[1];
      goto LAB_00890f18;
    }
    auVar31 = FUN_00876e44(plVar19[5]);
    plVar19 = *(long **)(param_2 + 0x20);
    if ((*plVar19 == auVar31._0_8_) && ((int)plVar19[1] == auVar31._8_4_)) {
      lVar26 = plVar19[5];
      uVar24 = plVar19[6];
      goto LAB_00890f18;
    }
  }
  if (*(int *)((long)param_1 + 0x14) == 0) {
    lVar26 = 0;
    uVar24 = 0;
  }
  else {
    local_140 = local_120;
    local_340 = local_330;
    uVar13 = 1;
    uVar24 = 0;
    local_334 = 8;
    local_2e8 = 0;
    local_2e4 = 8;
    local_130 = 0x10;
    local_12c = 0;
    local_128 = 0;
    local_3c6 = '\0';
    local_338 = 1;
    local_330[0] = param_2;
    local_2f0 = local_2e0;
    local_138 = local_140;
    do {
      plVar19 = *(long **)(local_340[uVar24] + 0x20);
      plVar27 = plVar19 + (ulong)*(ushort *)(local_340[uVar24] + 0x38) * 5;
      if (plVar19 != plVar27) {
        do {
          plVar18 = (long *)*plVar19;
          if ((short)plVar18[3] == 1) {
            local_3c6 = '\x01';
          }
          else {
            if ((short)plVar18[3] == 2) {
              cVar7 = FUN_007c9100(plVar18,1,(int)plVar19[1]);
              if (cVar7 != '\0') {
                plVar18 = (long *)*plVar19;
                plVar23 = local_340 + local_338;
                lVar26 = (long)((ulong)local_338 * 8) >> 5;
                plVar11 = local_340;
                if (lVar26 == 0) {
LAB_008913bc:
                  lVar26 = (long)plVar23 - (long)plVar11 >> 3;
                  if (lVar26 == 2) {
LAB_008914ec:
                    if (plVar18 != (long *)*plVar11) {
                      plVar11 = plVar11 + 1;
LAB_008914fc:
                      if (plVar18 != (long *)*plVar11) goto joined_r0x008913e8;
                    }
                    goto joined_r0x008914a8;
                  }
                  if (lVar26 == 3) {
                    if (plVar18 == (long *)*plVar11) goto joined_r0x008914a8;
                    plVar11 = plVar11 + 1;
                    goto LAB_008914ec;
                  }
                  if (lVar26 == 1) goto LAB_008914fc;
                }
                else {
                  if (plVar18 != (long *)*local_340) {
                    if (plVar18 == (long *)local_340[1]) {
                      plVar11 = local_340 + 1;
                    }
                    else if (plVar18 == (long *)local_340[2]) {
                      plVar11 = local_340 + 2;
                    }
                    else {
                      plVar16 = local_340;
                      if (plVar18 != (long *)local_340[3]) {
                        while( true ) {
                          lVar26 = lVar26 + -1;
                          plVar11 = plVar16 + 4;
                          if (lVar26 == 0) break;
                          if (plVar18 == (long *)plVar16[4]) goto joined_r0x008914a8;
                          if (plVar18 == (long *)plVar16[5]) {
                            plVar11 = plVar16 + 5;
                            goto joined_r0x008914a8;
                          }
                          if (plVar18 == (long *)plVar16[6]) {
                            plVar11 = plVar16 + 6;
                            goto joined_r0x008914a8;
                          }
                          if (plVar18 == (long *)plVar16[7]) {
                            plVar11 = plVar16 + 7;
                            goto joined_r0x008914a8;
                          }
                          plVar16 = plVar11;
                        }
                        goto LAB_008913bc;
                      }
                      plVar11 = local_340 + 3;
                    }
                  }
joined_r0x008914a8:
                  if (plVar23 != plVar11) goto LAB_0089100c;
                }
joined_r0x008913e8:
                local_a0 = plVar18;
                if (local_334 <= local_338) {
                  FUN_00ffe354(&local_340,local_330,0,8);
                  plVar23 = local_340 + local_338;
                }
                *plVar23 = (long)local_a0;
                local_338 = local_338 + 1;
                FUN_0087c148(param_1,*plVar19);
                local_3c6 = '\x01';
                goto LAB_00891064;
              }
              plVar18 = (long *)*plVar19;
            }
LAB_0089100c:
            if (local_140 == local_138) {
              plVar11 = local_140 + local_12c;
              if (local_140 == plVar11) {
LAB_0089145c:
                if (local_130 <= local_12c) goto LAB_0089101c;
                *plVar11 = (long)plVar18;
                uVar13 = 1;
                plVar16 = local_140 + local_12c;
                local_12c = local_12c + 1;
                goto LAB_00891030;
              }
              plVar16 = (long *)0x0;
              plVar15 = (long *)*local_140;
              plVar23 = local_140;
              while (plVar15 != plVar18) {
                if (plVar15 == (long *)0xfffffffffffffffe) {
                  plVar16 = plVar23;
                }
                plVar23 = plVar23 + 1;
                if (plVar11 == plVar23) {
                  if (plVar16 == (long *)0x0) goto LAB_0089145c;
                  *plVar16 = (long)plVar18;
                  uVar13 = 1;
                  local_128 = local_128 + -1;
                  goto LAB_00891030;
                }
                plVar15 = (long *)*plVar23;
              }
              uVar13 = 0;
            }
            else {
LAB_0089101c:
              auVar31 = FUN_00ffdf30(&local_140,plVar18);
              plVar16 = auVar31._0_8_;
              uVar13 = auVar31._8_4_ & 0xff;
LAB_00891030:
              plVar23 = plVar16;
              if (local_138 == local_140) {
                plVar11 = local_140 + local_12c;
              }
              else {
                plVar11 = local_138 + local_130;
              }
            }
            if (plVar11 != plVar23) {
              lVar26 = *plVar23;
              while ((lVar26 + 2U < 2 && (plVar23 = plVar23 + 1, plVar23 != plVar11))) {
                lVar26 = *plVar23;
              }
            }
            if (uVar13 == 0) {
              local_3c6 = '\x01';
            }
            else {
              if (local_2e4 <= local_2e8) {
                FUN_00ffe354(&local_2f0,local_2e0,0,0x10);
              }
              lVar26 = plVar19[1];
              local_2f0[(ulong)local_2e8 * 2] = *plVar19;
              (local_2f0 + (ulong)local_2e8 * 2)[1] = lVar26;
              local_2e8 = local_2e8 + 1;
            }
          }
LAB_00891064:
          plVar19 = plVar19 + 5;
        } while (plVar27 != plVar19);
        uVar13 = local_338;
      }
      uVar29 = (int)uVar24 + 1;
      uVar24 = (ulong)uVar29;
    } while (uVar29 < uVar13);
    plVar19 = local_2f0 + (ulong)local_2e8 * 2;
    local_a0 = local_80;
    local_3b0 = local_3a0;
    local_258 = 0;
    local_254 = 8;
    local_3a8 = 0;
    local_3a4 = 8;
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_3c5 = '\0';
    local_3c4 = 0;
    local_380 = &local_140;
    local_368 = &local_2f0;
    local_360 = &local_260;
    local_358 = &local_3b0;
    local_348 = &local_a0;
    local_260 = local_250;
    local_98 = local_a0;
    if (local_2f0 == plVar19) {
      local_370 = &local_3c5;
      local_350 = &local_3c4;
      local_378 = &local_3c6;
    }
    else {
      uVar24 = 0;
      plVar27 = local_2f0;
      uVar13 = 0;
      while( true ) {
        lVar26 = *plVar27;
        local_3c4 = uVar13 + 1;
        uVar29 = (uint)uVar24;
        if (uVar29 < local_254) {
          lVar22 = uVar24 << 4;
        }
        else {
          uVar25 = (ulong)local_254 + 2;
          uVar8 = uVar25 | uVar25 >> 1;
          uVar8 = uVar8 | uVar8 >> 2;
          uVar8 = uVar8 | uVar8 >> 4;
          uVar8 = uVar8 | uVar8 >> 8;
          local_1d0 = (undefined1 *)((uVar8 | uVar8 >> 0x10 | uVar25 >> 0x20) + 1);
          if (local_1d0 < (undefined1 *)0x100000000) {
            sVar9 = (long)local_1d0 * 0x10;
            local_418 = (uint)local_1d0;
          }
          else {
            local_1d0 = (undefined1 *)0xffffffff;
            local_418 = 0xffffffff;
            sVar9 = 0xffffffff0;
          }
          puVar10 = malloc(sVar9);
          if (puVar10 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar24 = (ulong)local_258;
          }
          lVar22 = uVar24 * 0x10;
          puVar4 = puVar10;
          for (puVar20 = local_260; puVar20 != local_260 + uVar24 * 2; puVar20 = puVar20 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              uVar3 = puVar20[1];
              *puVar4 = *puVar20;
              puVar4[1] = uVar3;
            }
            puVar4 = puVar4 + 2;
          }
          uVar29 = (uint)uVar24;
          if (local_260 != local_250) {
            free(local_260);
            lVar22 = (ulong)local_258 << 4;
            uVar29 = local_258;
          }
          local_254 = local_418;
          local_260 = puVar10;
        }
        if ((long)local_260 + lVar22 != 0) {
          *(long *)((long)local_260 + lVar22) = lVar26;
          *(uint *)((long)local_260 + lVar22 + 8) = uVar13;
          uVar29 = local_258;
        }
        local_258 = uVar29 + 1;
        local_1d0 = (undefined1 *)CONCAT44(local_1d0._4_4_,1);
        if (local_3a4 <= local_3a8) {
          FUN_00ffe354(&local_3b0,local_3a0,0,4);
        }
        plVar27 = plVar27 + 2;
        *(undefined4 *)(local_3b0 + (ulong)local_3a8 * 4) = local_1d0._0_4_;
        local_3a8 = local_3a8 + 1;
        if (plVar19 == plVar27) break;
        uVar24 = (ulong)local_258;
        uVar13 = local_3c4;
      }
      local_370 = &local_3c5;
      local_350 = &local_3c4;
      local_378 = &local_3c6;
      if ((local_258 != 0) && (1 < local_3c4)) {
        uVar13 = 1;
        do {
          uVar24 = (ulong)(uVar13 - 1);
          lVar26 = local_260[uVar24 * 2];
          uVar29 = *(uint *)(local_260 + uVar24 * 2 + 1);
          uVar25 = (ulong)uVar29;
          uVar5 = *(ushort *)(lVar26 + 0x18);
          if (uVar5 == 2) {
            plVar19 = *(long **)(lVar26 + 0x20);
            lVar22 = uVar25 * 4;
            plVar27 = plVar19 + (ulong)*(ushort *)(lVar26 + 0x38) * 5;
            if (plVar19 != plVar27) {
              lVar26 = *plVar19;
              plVar18 = *local_380;
              if (plVar18 == local_380[1]) goto LAB_008919e0;
LAB_00891840:
              pplVar28 = local_380;
              plVar11 = (long *)FUN_00ffdd34(local_380,lVar26);
              plVar23 = *pplVar28;
              if (lVar26 == *plVar11) {
                plVar18 = pplVar28[1];
                if (plVar23 == plVar18) {
                  plVar16 = plVar23 + *(uint *)((long)pplVar28 + 0x14);
                  plVar18 = plVar23;
                  goto LAB_00891a28;
                }
                uVar14 = *(uint *)(pplVar28 + 2);
                plVar15 = plVar18 + uVar14;
                plVar16 = plVar15;
                if (plVar11 != plVar15) {
                  if (1 < lVar26 + 2U) goto LAB_00891a4c;
                  goto LAB_00891b84;
                }
              }
              else {
                if (plVar23 == pplVar28[1]) {
                  plVar11 = plVar23 + *(uint *)((long)pplVar28 + 0x14);
                  plVar16 = plVar11;
                  plVar18 = plVar23;
                  goto LAB_00891a28;
                }
                plVar15 = pplVar28[1] + *(uint *)(pplVar28 + 2);
                plVar16 = plVar15;
              }
LAB_00891874:
              do {
                if (plVar15 != plVar16) {
                  *local_378 = '\x01';
                  *local_370 = '\x01';
                  uVar14 = *(uint *)(local_368 + 1);
                  if ((uVar14 == 0) || (plVar18 = *local_368, lVar26 == *plVar18)) {
                    lVar17 = 0;
                    iVar21 = 0;
                  }
                  else {
                    uVar8 = 1;
                    uVar24 = uVar8;
                    uVar25 = 2;
                    if (1 < uVar14) {
                      do {
                        uVar8 = uVar25;
                        plVar18 = plVar18 + 2;
                        if (lVar26 == *plVar18) {
                          iVar21 = (int)uVar24;
                          lVar17 = uVar24 << 2;
                          goto LAB_008918e0;
                        }
                        uVar24 = uVar8;
                        uVar25 = uVar8 + 1;
                      } while ((uint)uVar8 < uVar14);
                    }
                    iVar21 = (int)uVar8;
                    lVar17 = (uVar8 & 0xffffffff) << 2;
                  }
LAB_008918e0:
                  uVar14 = *(uint *)(local_360 + 1);
                  uVar24 = (ulong)uVar13;
                  if (uVar13 < uVar14) {
                    do {
                      while( true ) {
                        uVar1 = (int)uVar24 + 1;
                        if (iVar21 != *(int *)(*local_360 + uVar24 * 2 + 1)) break;
                        *(uint *)(*local_360 + uVar24 * 2 + 1) = uVar29;
                        uVar14 = *(uint *)(local_360 + 1);
                        uVar24 = (ulong)uVar1;
                        if (uVar14 <= uVar1) goto LAB_00891930;
                      }
                      uVar24 = (ulong)uVar1;
                    } while (uVar1 < uVar14);
                  }
LAB_00891930:
                  puVar12 = *local_358;
                  *(int *)(puVar12 + lVar22) =
                       *(int *)(puVar12 + lVar22) + *(int *)(puVar12 + lVar17);
                  *(undefined4 *)(*local_358 + lVar17) = 0;
                  *local_350 = *local_350 - 1;
                }
                pplVar28 = local_348;
                plVar18 = *local_348;
                if (plVar18 == local_348[1]) {
                  uVar14 = *(uint *)((long)local_348 + 0x14);
                  plVar11 = plVar18 + uVar14;
                  if (plVar18 == plVar11) {
LAB_00891ce8:
                    if (*(uint *)(local_348 + 2) <= uVar14) goto LAB_00891978;
                    *(uint *)((long)local_348 + 0x14) = uVar14 + 1;
                    *plVar11 = lVar26;
                    uVar14 = 1;
                    plVar11 = *local_348;
                    plVar23 = plVar11 + (*(int *)((long)local_348 + 0x14) - 1);
                    goto LAB_0089198c;
                  }
                  plVar23 = (long *)0x0;
                  lVar17 = *plVar18;
                  while (lVar26 != lVar17) {
                    if (lVar17 == -2) {
                      plVar23 = plVar18;
                    }
                    plVar18 = plVar18 + 1;
                    if (plVar11 == plVar18) {
                      if (plVar23 == (long *)0x0) goto LAB_00891ce8;
                      *plVar23 = lVar26;
                      uVar14 = 1;
                      plVar11 = *local_348;
                      *(int *)(local_348 + 3) = *(int *)(local_348 + 3) + -1;
                      goto LAB_0089198c;
                    }
                    lVar17 = *plVar18;
                  }
                  uVar14 = 0;
                }
                else {
LAB_00891978:
                  auVar31 = FUN_00ffdf30(local_348,lVar26);
                  plVar23 = auVar31._0_8_;
                  uVar14 = auVar31._8_4_ & 0xff;
                  plVar11 = *pplVar28;
LAB_0089198c:
                  plVar18 = plVar23;
                  if (pplVar28[1] == plVar11) {
                    plVar11 = plVar11 + *(uint *)((long)pplVar28 + 0x14);
                  }
                  else {
                    plVar11 = pplVar28[1] + *(uint *)(pplVar28 + 2);
                  }
                }
                ppuVar6 = local_360;
                if (plVar11 != plVar18) {
                  lVar17 = *plVar18;
                  while ((lVar17 + 2U < 2 && (plVar18 = plVar18 + 1, plVar18 != plVar11))) {
                    lVar17 = *plVar18;
                  }
                }
                if (uVar14 != 0) {
                  *(int *)(*local_358 + lVar22) = *(int *)(*local_358 + lVar22) + 1;
                  uVar14 = *(uint *)(local_360 + 1);
                  if (uVar14 < *(uint *)((long)local_360 + 0xc)) {
                    puVar10 = *local_360;
                  }
                  else {
                    uVar24 = (ulong)*(uint *)((long)local_360 + 0xc) + 2;
                    uVar25 = uVar24 | uVar24 >> 1;
                    uVar25 = uVar25 | uVar25 >> 2;
                    uVar25 = uVar25 | uVar25 >> 4;
                    uVar25 = uVar25 | uVar25 >> 8;
                    local_1d0 = (undefined1 *)((uVar25 | uVar25 >> 0x10 | uVar24 >> 0x20) + 1);
                    if (local_1d0 < (undefined1 *)0x100000000) {
                      sVar9 = (long)local_1d0 * 0x10;
                      local_3e8 = SUB84(local_1d0,0);
                    }
                    else {
                      local_1d0 = (undefined1 *)0xffffffff;
                      local_3e8 = 0xffffffff;
                      sVar9 = 0xffffffff0;
                    }
                    puVar10 = malloc(sVar9);
                    if (puVar10 == (undefined8 *)0x0) {
                      FUN_00fec3b8("Allocation failed",1);
                      uVar14 = *(uint *)(ppuVar6 + 1);
                    }
                    __ptr = (undefined8 **)*ppuVar6;
                    ppuVar2 = __ptr + (ulong)uVar14 * 2;
                    if (__ptr != ppuVar2) {
                      puVar20 = puVar10;
                      do {
                        if (puVar20 != (undefined8 *)0x0) {
                          puVar4 = __ptr[1];
                          *puVar20 = *__ptr;
                          puVar20[1] = puVar4;
                        }
                        __ptr = __ptr + 2;
                        puVar20 = puVar20 + 2;
                      } while (ppuVar2 != __ptr);
                      __ptr = (undefined8 **)*ppuVar6;
                    }
                    if (__ptr != ppuVar6 + 2) {
                      free(__ptr);
                    }
                    uVar14 = *(uint *)(ppuVar6 + 1);
                    *ppuVar6 = puVar10;
                    *(undefined4 *)((long)ppuVar6 + 0xc) = local_3e8;
                  }
                  if (puVar10 + (ulong)uVar14 * 2 != (undefined8 *)0x0) {
                    puVar10[(ulong)uVar14 * 2] = lVar26;
                    *(uint *)(puVar10 + (ulong)uVar14 * 2 + 1) = uVar29;
                    uVar14 = *(uint *)(ppuVar6 + 1);
                  }
                  *(uint *)(ppuVar6 + 1) = uVar14 + 1;
                }
                plVar19 = plVar19 + 5;
                if (plVar27 == plVar19) break;
                lVar26 = *plVar19;
                plVar18 = *local_380;
                if (plVar18 != local_380[1]) goto LAB_00891840;
LAB_008919e0:
                plVar16 = plVar18 + *(uint *)((long)local_380 + 0x14);
                pplVar28 = local_380;
                plVar11 = plVar18;
                if (plVar18 == plVar16) {
                  plVar16 = plVar18;
                }
                else {
                  lVar17 = *plVar18;
                  while (lVar26 != lVar17) {
                    plVar11 = plVar11 + 1;
                    if (plVar16 == plVar11) {
                      plVar11 = plVar16;
                      goto LAB_00891a28;
                    }
                    lVar17 = *plVar11;
                  }
                }
LAB_00891a28:
                plVar15 = plVar11;
                if (plVar11 != plVar16) {
                  plVar23 = plVar18;
                  plVar15 = plVar16;
                  if (*plVar11 + 2U < 2) {
LAB_00891b84:
                    do {
                      plVar11 = plVar11 + 1;
                      if (plVar11 == plVar15) goto LAB_00891a40;
                    } while (*plVar11 + 2U < 2);
                    plVar15 = plVar11;
                    if (plVar23 == plVar18) goto LAB_00891bac;
                  }
                  else {
LAB_00891a40:
                    plVar15 = plVar11;
                    if (plVar23 == plVar18) {
LAB_00891bac:
                      plVar16 = plVar23 + *(uint *)((long)pplVar28 + 0x14);
                      goto LAB_00891874;
                    }
                  }
                  uVar14 = *(uint *)(pplVar28 + 2);
LAB_00891a4c:
                  plVar15 = plVar11;
                  plVar16 = plVar18 + uVar14;
                }
              } while( true );
            }
          }
          else if (uVar5 < 3) {
            if (uVar5 != 1) goto LAB_00891be4;
            local_3c4 = local_3c4 + 1;
            lVar22 = uVar25 << 2;
          }
          else {
            if (1 < uVar5 - 0x2f) {
LAB_00891be4:
              if ((!((ushort)(uVar5 - 0xca) < 2 || (ushort)(uVar5 - 0xeb) < 0x14)) &&
                 (uVar5 != 0xe9)) {
                if ((ushort)(uVar5 - 0x2d) < 2) {
                  if ((*(byte *)(lVar26 + 0x1a) >> 1 & 1) == 0) goto LAB_00891c2c;
                }
                else if ((short)uVar5 < 0x2a3) {
LAB_00891c2c:
                  lVar22 = uVar25 << 2;
                  goto LAB_008915d4;
                }
              }
            }
            lVar22 = uVar25 << 2;
            FUN_00866138(&local_380,uVar24,**(undefined8 **)(lVar26 + 0x20));
          }
LAB_008915d4:
          *(int *)(local_3b0 + lVar22) = *(int *)(local_3b0 + lVar22) + -1;
          if (*(int *)(local_3b0 + lVar22) == 0) {
            local_3c4 = local_3c4 - 1;
          }
          if (local_258 <= uVar13) break;
          if (0x3ff < uVar13) break;
          uVar13 = uVar13 + 1;
        } while (1 < local_3c4);
      }
    }
    if (local_3c6 == '\0') {
      lVar26 = 0;
      uVar24 = 0;
    }
    else if (local_2e8 == 0) {
      uVar24 = 0;
      lVar26 = *param_1 + 0x58;
    }
    else if (local_3c5 == '\0') {
      lVar26 = *param_1;
      local_1d0 = *(undefined1 **)(param_2 + 0x40);
      FUN_00620e6c(&local_1d0);
      local_1c8 = *(undefined4 *)(param_2 + 0x3c);
      auVar30 = FUN_007e1d48(lVar26,2,&local_1d0,1,0,local_2f0,local_2e8,0);
      lVar26 = auVar30._0_8_;
      uVar24 = auVar30._8_8_ & 0xffffffff;
      if (local_1d0 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_1d0);
      }
    }
    else {
      plVar27 = local_2f0 + (ulong)local_2e8 * 2;
      local_1c8 = 0;
      local_1d0 = auStack_1c0;
      local_1c4 = 8;
      for (plVar19 = local_2f0; plVar19 != plVar27; plVar19 = plVar19 + 2) {
        lVar26 = *plVar19;
        if (local_a0 == local_98) {
          plVar23 = local_a0 + local_8c;
          plVar11 = local_a0;
          if (local_a0 == plVar23) {
            plVar23 = local_a0;
          }
          else {
            lVar22 = *local_a0;
            while (lVar26 != lVar22) {
              plVar11 = plVar11 + 1;
              if (plVar23 == plVar11) {
                plVar11 = plVar23;
                goto LAB_008917b0;
              }
              lVar22 = *plVar11;
            }
          }
LAB_008917b0:
          if (plVar11 != plVar23) {
            lVar26 = *plVar11;
            plVar16 = local_a0;
            while( true ) {
              plVar18 = plVar11;
              if (1 < lVar26 + 2U) break;
LAB_00891e68:
              plVar11 = plVar18 + 1;
              if (plVar23 == plVar11) break;
              lVar26 = *plVar11;
            }
            plVar18 = plVar11;
            if (local_a0 != plVar16) goto LAB_008917d4;
            plVar23 = local_a0 + local_8c;
          }
        }
        else {
          plVar18 = (long *)FUN_00ffdd34(&local_a0,lVar26);
          if (lVar26 == *plVar18) {
            if (local_a0 == local_98) {
              plVar23 = local_a0 + local_8c;
              plVar11 = plVar18;
              goto LAB_008917b0;
            }
            plVar11 = local_98 + local_90;
            plVar23 = plVar11;
            if (plVar18 == plVar11) goto LAB_00891744;
            plVar16 = local_98;
            if (lVar26 + 2U < 2) goto LAB_00891e68;
LAB_008917d4:
            plVar11 = plVar18;
            plVar23 = plVar16 + local_90;
          }
          else {
            if (local_a0 == local_98) {
              plVar23 = local_a0 + local_8c;
              plVar11 = plVar23;
              goto LAB_008917b0;
            }
            plVar11 = local_98 + local_90;
            plVar23 = plVar11;
          }
        }
LAB_00891744:
        if (plVar23 == plVar11) {
          FUN_00623230(&local_1d0,plVar19);
        }
      }
      lVar26 = *param_1;
      local_3c0 = *(long *)(param_2 + 0x40);
      FUN_00620e6c(&local_3c0);
      local_3b8 = *(undefined4 *)(param_2 + 0x3c);
      auVar30 = FUN_007e1d48(lVar26,2,&local_3c0,1,0,local_1d0,local_1c8,0);
      lVar26 = auVar30._0_8_;
      uVar24 = auVar30._8_8_ & 0xffffffff;
      if (local_3c0 != 0) {
        FUN_00ef1b74(&local_3c0);
      }
      if (local_1d0 != auStack_1c0) {
        free(local_1d0);
      }
    }
    if (local_98 != local_a0) {
      free(local_98);
    }
    if (local_3b0 != local_3a0) {
      free(local_3b0);
    }
    if (local_260 != local_250) {
      free(local_260);
    }
    if (local_140 != local_138) {
      free(local_138);
    }
    if (local_2f0 != local_2e0) {
      free(local_2f0);
    }
    if (local_340 != local_330) {
      free(local_340);
    }
  }
LAB_00890f18:
  auVar30._8_8_ = uVar24;
  auVar30._0_8_ = lVar26;
  return auVar30;
}

