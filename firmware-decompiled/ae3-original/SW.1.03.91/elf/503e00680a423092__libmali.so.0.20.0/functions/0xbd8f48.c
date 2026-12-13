// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bd8f48
// address: 0xbd8f48
// body: available
// range: 0xbd8f48-0xbdb37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00bd8f48(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  code *pcVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long **pplVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  byte *pbVar24;
  long **pplVar25;
  undefined8 *puVar26;
  ulong uVar27;
  int iVar28;
  undefined8 uVar29;
  long *plVar30;
  long *plVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long *plVar35;
  undefined8 *puVar36;
  byte bVar37;
  undefined1 auVar38 [16];
  undefined8 local_558;
  long local_550;
  undefined8 local_548;
  long **local_4f0;
  long *local_4e8;
  uint local_4e0;
  long **local_4d8;
  uint local_4d0;
  long **local_4c8;
  uint local_4c0;
  uint local_4bc;
  undefined8 local_4b8;
  long **local_478;
  undefined8 local_470;
  long *local_468 [24];
  undefined8 *local_3a8;
  undefined8 local_3a0;
  char *local_398;
  long *local_390;
  int local_388;
  int local_384;
  uint local_380;
  void *local_378;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  void *local_360;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  void *local_348;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined1 *local_330;
  undefined1 *local_328;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined1 auStack_310 [16];
  undefined8 local_300;
  undefined8 local_2f8;
  long *local_2f0;
  int local_2e8;
  int local_2e4;
  uint local_2e0;
  undefined1 local_2d8;
  undefined1 local_2d7;
  long local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined1 *local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined1 auStack_278 [64];
  long **local_238;
  long **local_230;
  long *local_228;
  ulong local_220;
  long *local_218;
  long *local_210;
  long *local_208;
  long *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 *local_1e8;
  undefined1 *local_1e0;
  undefined1 *local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined1 auStack_1c0 [128];
  undefined1 *local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [256];
  void *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long *local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  bVar4 = FUN_00bd5a8c();
  lVar11 = FUN_00dfa4f4(param_1[1],param_2);
  local_3a8 = (undefined8 *)param_1[1];
  uVar34 = param_1[3];
  local_330 = auStack_310;
  local_398 = "indvars";
  local_320 = 2;
  local_380 = 0;
  local_390 = (long *)0x0;
  local_388 = 0;
  local_384 = 0;
  local_368 = 0;
  local_378 = (void *)0x0;
  local_370 = 0;
  local_36c = 0;
  local_350 = 0;
  local_360 = (void *)0x0;
  local_358 = 0;
  local_354 = 0;
  local_338 = 0;
  local_348 = (void *)0x0;
  local_340 = 0;
  local_33c = 0;
  local_31c = 0;
  local_318 = 0;
  local_300 = 0;
  local_2f8 = 0;
  local_2e0 = 0;
  local_2f0 = (long *)0x0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2d8 = 1;
  local_2d7 = 0;
  local_3a0 = uVar34;
  local_328 = local_330;
  local_2b8 = FUN_00ec4f80(*local_3a8);
  local_288 = auStack_278;
  local_27c = 8;
  local_478 = local_468;
  local_2d0 = 0;
  local_2c0 = 0;
  local_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  local_298 = 0;
  local_2c8 = 0;
  local_280 = 0;
  local_2d8 = 0;
  local_470 = 0x800000000;
  plVar35 = (long *)*param_1;
  local_290 = uVar34;
  uVar34 = FUN_00e7d0b0(**(undefined8 **)(param_2 + 0x20));
  auVar38 = FUN_00ec595c(0x55);
  lVar12 = FUN_00efd80c(uVar34,auVar38._0_8_,auVar38._8_8_);
  if (lVar12 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(long *)(lVar12 + 8) != 0;
  }
  local_4c0 = 0;
  local_4bc = 8;
  lVar12 = *(long *)(**(long **)(param_2 + 0x20) + 0x30);
  local_4c8 = (long **)&local_4b8;
  do {
    if (lVar12 == 0) {
LAB_00bd9140:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xbd9148);
      (*pcVar2)();
    }
    if (*(char *)(lVar12 + -8) != 'N') {
      puVar18 = param_1 + 6;
      bVar37 = 0;
      break;
    }
    local_238 = (long **)(lVar12 + -0x18);
    if (local_4bc <= local_4c0) {
      FUN_00ffe354(&local_4c8,&local_4b8,0,8);
    }
    local_4c8[local_4c0] = (long *)local_238;
    local_4c0 = local_4c0 + 1;
    lVar12 = *(long *)(lVar12 + 8);
  } while( true );
joined_r0x00bd918c:
  if (local_4c0 == 0) goto LAB_00bd947c;
  do {
    uVar13 = (ulong)local_4c0;
    local_228 = (long *)param_1[1];
    local_4c0 = local_4c0 - 1;
    local_230 = (long **)param_1[2];
    local_220 = param_1[5];
    local_218 = local_4c8[uVar13 - 1];
    local_238 = (long **)&PTR_LAB_013aade0;
    local_208 = (long *)0x0;
    local_200 = (long *)((ulong)local_200 & 0xffffffffffffff00);
    local_210 = local_218;
    bVar5 = FUN_00d1e1a0(local_218,local_228,local_230,plVar35,puVar18,&local_3a8,&local_238);
    bVar37 = bVar37 | bVar5;
    if (local_208 != (long *)0x0) {
      if (local_470._4_4_ <= (uint)local_470) {
        FUN_00ffe354(&local_478,local_468,0,0x18);
      }
      pplVar25 = local_478 + (ulong)(uint)local_470 * 3;
      *pplVar25 = local_210;
      pplVar25[1] = local_208;
      pplVar25[2] = local_200;
      local_470 = CONCAT44(local_470._4_4_,(uint)local_470 + 1);
    }
  } while (local_4c0 != 0);
  uVar9 = (uint)local_470;
  if ((uint)local_470 == 0) goto LAB_00bd947c;
  do {
    pplVar25 = local_478;
    local_218 = (long *)param_1[1];
    local_220 = 0;
    uVar13 = (ulong)uVar9;
    local_210 = (long *)param_1[2];
    local_4d8 = (long **)local_478[uVar13 * 3 + -3];
    local_230 = (long **)local_478[uVar13 * 3 + -2];
    plVar30 = local_4d8[5];
    lVar12 = *plVar35;
    if ((int)plVar35[2] != 0) {
      uVar9 = (int)plVar35[2] - 1;
      uVar14 = (ulong)(((uint)((ulong)plVar30 >> 4) & 0xfffffff ^ (uint)plVar30 >> 9) & uVar9);
      lVar15 = uVar14 * 0x10;
      if (plVar30 == *(long **)(lVar12 + lVar15)) {
LAB_00bd92cc:
        local_220 = *(ulong *)(lVar12 + lVar15 + 8);
      }
      else if (*(long **)(lVar12 + lVar15) != (long *)0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar10 = (int)uVar14 + iVar8;
          iVar8 = iVar8 + 1;
          uVar14 = (ulong)(uVar10 & uVar9);
          lVar15 = uVar14 * 0x10;
          if (plVar30 == *(long **)(lVar12 + lVar15)) goto LAB_00bd92cc;
        } while (*(long **)(lVar12 + lVar15) != (long *)0xfffffffffffffff8);
        local_220 = 0;
      }
    }
    local_208 = (long *)CONCAT71(local_208._1_7_,bVar3);
    local_1d0 = 0x10;
    local_140 = auStack_130;
    local_134 = 8;
    local_200 = (long *)0x0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_1cc = 0;
    local_1c8 = 0;
    local_138 = 0;
    local_20 = 0;
    local_30 = (void *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_8 = 0;
    local_18 = (long *)0x0;
    local_10 = 0;
    local_c = 0;
    local_238 = local_4d8;
    local_228 = plVar35;
    local_1e8 = puVar18;
    local_1e0 = auStack_1c0;
    local_1d8 = auStack_1c0;
    lVar12 = FUN_00bd3a28(&local_30,&local_4d8);
    *(uint *)(lVar12 + 8) = (uint)*(byte *)(pplVar25 + uVar13 * 3 + -1);
    local_4d8 = (long **)FUN_00bd7084(&local_238,&local_3a8);
    if (local_4d8 != (long **)0x0) {
      if (local_4bc <= local_4c0) {
        FUN_00ffe354(&local_4c8,&local_4b8,0,8);
      }
      bVar37 = 1;
      local_4c8[local_4c0] = (long *)local_4d8;
      local_4c0 = local_4c0 + 1;
    }
    if (local_8 == 0) {
LAB_00bd9428:
      plVar20 = local_18;
    }
    else {
      plVar20 = local_18 + (ulong)local_8 * 6;
      plVar30 = local_18;
      if (local_18 != plVar20) {
LAB_00bd9404:
        do {
          if (*plVar30 == -8) {
            if (plVar30[1] == -8) {
              plVar30 = plVar30 + 6;
              if (plVar20 == plVar30) break;
              goto LAB_00bd9404;
            }
LAB_00bd93c8:
            if ((0x40 < *(uint *)(plVar30 + 5)) && ((void *)plVar30[4] != (void *)0x0)) {
              operator_delete__((void *)plVar30[4]);
            }
            if ((0x40 < *(uint *)(plVar30 + 3)) && ((void *)plVar30[2] != (void *)0x0)) {
              operator_delete__((void *)plVar30[2]);
            }
          }
          else if ((*plVar30 != -0x10) || (plVar30[1] != -0x10)) goto LAB_00bd93c8;
          plVar30 = plVar30 + 6;
        } while (plVar20 != plVar30);
        goto LAB_00bd9428;
      }
    }
    operator_delete(plVar20);
    operator_delete(local_30);
    if (local_140 != auStack_130) {
      free(local_140);
    }
    if (local_1e0 != local_1d8) {
      free(local_1d8);
    }
    uVar9 = (uint)local_470 - 1;
    local_470 = CONCAT44(local_470._4_4_,uVar9);
  } while (uVar9 != 0);
  goto joined_r0x00bd918c;
LAB_00bd947c:
  if (local_4c8 != (long **)&local_4b8) {
    free(local_4c8);
  }
  if (local_478 != local_468) {
    free(local_478);
  }
  bVar37 = bVar37 | bVar4;
  if ((DAT_013f2658 != 0) && (cVar6 = FUN_00de2888(lVar11), cVar6 == '\0')) {
    bVar4 = FUN_00bd4a9c(param_1,param_2,&local_3a8);
    bVar37 = bVar4 | bVar37;
  }
  iVar8 = FUN_00e2041c(&local_3a8,param_2,param_1[2],puVar18,0);
  if (iVar8 != 0) {
    do {
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x13bbcb8,0x10);
      if (bVar3) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bbcb8 = DAT_013bbcb8 + iVar8;
      }
    } while (cVar6 != '\0');
    if (DAT_013bbcbc == '\0') {
      FUN_01002ae4();
    }
  }
  if (DAT_013f2598 == '\0') {
    uVar34 = FUN_00dfa4f4(param_1[1],param_2);
    cVar6 = FUN_00de2888();
    if (((cVar6 == '\0') && (cVar6 = FUN_00de2710(uVar34), cVar6 == '\0')) &&
       (lVar12 = FUN_00db2f7c(param_2), lVar12 != 0)) {
      FUN_00db2f7c(param_2);
      lVar12 = FUN_00e7d0bc();
      if (*(char *)(lVar12 + 0x10) == '\x1a') {
        local_238 = &local_218;
        local_228 = (long *)&DAT_00000008;
        local_220 = local_220 & 0xffffffff00000000;
        local_230 = local_238;
        cVar6 = FUN_00e18ca8(&local_3a8,uVar34,param_2,0,&local_238);
        if (local_238 != local_230) {
          free(local_230);
        }
        if (cVar6 == '\0') {
          uVar34 = param_1[2];
          lVar12 = FUN_00db1c5c(param_2);
          if (lVar12 != 0) {
            FUN_00db2f7c(param_2);
            lVar12 = FUN_00e7d0bc();
            if (*(char *)(lVar12 + 0x10) != '\x1a') {
LAB_00bd9fb8:
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0xbd9fc4);
              (*pcVar2)();
            }
            lVar12 = *(long *)(lVar12 + -0x48);
            if ((*(char *)(lVar12 + 0x10) == 'L') &&
               ((*(ushort *)(lVar12 + 0x12) & 0xffff7fff) - 0x20 < 2)) {
              lVar15 = *(long *)(lVar12 + -0x18);
              lVar12 = *(long *)(lVar12 + -0x30);
              if (0x17 < *(byte *)(lVar15 + 0x10)) {
                cVar6 = FUN_00eb6c30(uVar34,*(undefined8 *)(lVar15 + 0x28),
                                     **(undefined8 **)(param_2 + 0x20));
                if (cVar6 == '\0') {
                  if (*(byte *)(lVar12 + 0x10) < 0x18) {
                    lVar12 = lVar15;
                  }
                  else {
                    cVar6 = FUN_00eb6c30(uVar34,*(undefined8 *)(lVar12 + 0x28),
                                         **(undefined8 **)(param_2 + 0x20));
                    lVar12 = lVar15;
                    if (cVar6 == '\0') goto LAB_00bda22c;
                  }
                }
              }
              if ((*(char *)(lVar12 + 0x10) == 'N') ||
                 (lVar12 = FUN_00bd3b58(lVar12,param_2,uVar34), lVar12 != 0)) {
                lVar15 = FUN_00db1c5c(param_2);
                uVar13 = (ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff;
                iVar8 = (int)uVar13;
                if (iVar8 != 0) {
                  lVar17 = (ulong)*(uint *)(lVar12 + 0x38) * 0x18;
                  lVar33 = lVar12 + uVar13 * -0x18;
                  if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
                    lVar17 = lVar33 + lVar17;
                    iVar28 = 0;
                    do {
                      if (lVar15 == *(long *)(lVar17 + 8)) goto LAB_00bda680;
                      iVar28 = iVar28 + 1;
                      lVar17 = lVar17 + 8;
                    } while (iVar8 != iVar28);
                  }
                  else {
                    lVar33 = *(long *)(lVar12 + -8);
                    iVar28 = 0;
                    lVar17 = lVar33 + lVar17;
                    do {
                      if (lVar15 == *(long *)(lVar17 + 8)) goto LAB_00bda680;
                      iVar28 = iVar28 + 1;
                      lVar17 = lVar17 + 8;
                    } while (iVar8 != iVar28);
                  }
                }
              }
            }
          }
LAB_00bda22c:
          uVar21 = param_1[1];
          uVar29 = param_1[2];
          uVar34 = FUN_00de26a4(lVar11);
          uVar13 = FUN_00de34b0(uVar21,uVar34);
          FUN_00db2f7c(param_2);
          lVar12 = FUN_00e7d0bc();
          uVar22 = *(undefined8 *)(lVar12 + -0x48);
          lVar15 = FUN_00db1c5c(param_2);
          FUN_00e7d0b0(**(undefined8 **)(param_2 + 0x20));
          lVar17 = FUN_00efe4a4();
          lVar12 = *(long *)(**(long **)(param_2 + 0x20) + 0x30);
          uVar34 = 0;
          plVar35 = (long *)0x0;
joined_r0x00bda2ac:
          if (lVar12 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xbda2e0);
            (*pcVar2)();
          }
          if (*(char *)(lVar12 + -8) != 'N') {
            if (plVar35 == (long *)0x0) goto LAB_00bd94ec;
            plVar30 = plVar35;
            lVar12 = lVar11;
            if (*(short *)(lVar11 + 0x18) == 7) {
              lVar15 = FUN_00db1a10(*(undefined8 *)(lVar11 + 0x30));
              if (lVar15 == 0) goto LAB_00bd94ec;
              lVar15 = FUN_00db2f7c(param_2);
              lVar17 = FUN_00db1c5c(param_2);
              if (lVar15 == lVar17) goto LAB_00bdaa20;
            }
            else {
              lVar15 = FUN_00db2f7c(param_2);
              lVar17 = FUN_00db1c5c(param_2);
              if (lVar15 == lVar17) {
LAB_00bdaa20:
                uVar21 = param_1[1];
                uVar34 = FUN_00de26a4(lVar11);
                uVar34 = FUN_00de9aa0(uVar21,uVar34,1,0);
                lVar12 = FUN_00bd42a8(uVar21,lVar11,uVar34,0,0);
                uVar34 = FUN_00db2f7c(param_2);
                plVar30 = (long *)FUN_009b72dc(plVar35,uVar34);
              }
            }
            uVar34 = param_1[1];
            lVar15 = FUN_00dff4d4(uVar34,plVar35,0);
            if (*(short *)(lVar15 + 0x18) != 7) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1000,0xbda598);
              (*pcVar2)();
            }
            uVar21 = **(undefined8 **)(lVar15 + 0x20);
            if (*(char *)(*plVar35 + 8) == '\x0f') {
              lVar17 = FUN_00de26a4(lVar12);
              if (*(char *)(lVar17 + 8) != '\x0f') {
                uVar21 = FUN_00de26a4(uVar21);
                uVar21 = FUN_00de34f4(uVar34,uVar21);
                uVar34 = FUN_00e050f0(uVar34,lVar12,uVar21);
                FUN_00db2f7c(param_2);
                uVar22 = FUN_00e7d0bc();
                pplVar25 = (long **)FUN_00e1c6cc(&local_3a8,uVar34,uVar21,uVar22);
                lVar15 = FUN_00db1a10(param_2);
                uVar13 = (ulong)*(uint *)((long)plVar35 + 0x14) & 0xfffffff;
                iVar8 = (int)uVar13;
                if (iVar8 == 0) goto LAB_00bdb36c;
                if ((*(byte *)((long)plVar35 + 0x17) >> 6 & 1) == 0) {
                  iVar28 = 0;
                  plVar20 = plVar35 + uVar13 * -3 + (ulong)*(uint *)(plVar35 + 7) * 3;
                  goto LAB_00bdb024;
                }
                iVar28 = 0;
                lVar17 = plVar35[-1] + (ulong)*(uint *)(plVar35 + 7) * 0x18;
                goto LAB_00bdb35c;
              }
              uVar21 = **(undefined8 **)(lVar15 + 0x20);
            }
            cVar6 = FUN_00de2710(uVar21);
            lVar17 = lVar12;
            if (cVar6 == '\0') {
              uVar22 = **(undefined8 **)(lVar15 + 0x20);
              uVar21 = FUN_00de26a4(uVar22);
              uVar13 = FUN_00de34b0(uVar34,uVar21);
              uVar21 = FUN_00de26a4(lVar12);
              uVar14 = FUN_00de34b0(uVar34,uVar21);
              if (uVar14 < uVar13) {
                uVar21 = FUN_00de26a4(lVar12);
                uVar22 = FUN_00e04d70(uVar34,uVar22,uVar21);
              }
              lVar17 = FUN_00bd42a8(uVar34,uVar22,lVar12,0,0);
            }
            FUN_00db2f7c(param_2);
            uVar34 = FUN_00e7d0bc();
            FUN_0075cbe8(&local_238,uVar34,0,0,0);
            lVar15 = FUN_00de26a4(lVar12);
            if (*(char *)(lVar15 + 8) == '\x0f') {
              lVar15 = *plVar35;
            }
            else {
              lVar15 = FUN_00de26a4(lVar12);
            }
            puVar26 = (undefined8 *)FUN_00e1c6cc(&local_3a8,lVar17,lVar15,uVar34);
            goto LAB_00bda738;
          }
          cVar6 = FUN_00de3498(uVar21,*(undefined8 *)(lVar12 + -0x18));
          if (cVar6 == '\0') goto LAB_00bda2d0;
          lVar33 = FUN_00de26a4(lVar11);
          if ((*(char *)(lVar33 + 8) == '\x0f') &&
             (*(char *)(*(long *)(lVar12 + -0x18) + 8) != '\x0f')) {
            lVar12 = *(long *)(lVar12 + 8);
            goto joined_r0x00bda2ac;
          }
          plVar30 = (long *)(lVar12 + -0x18);
          lVar33 = FUN_00dff4d4(uVar21,plVar30,0);
          if ((*(short *)(lVar33 + 0x18) == 7) &&
             ((param_2 == *(long *)(lVar33 + 0x30) && (*(long *)(lVar33 + 0x28) == 2)))) {
            uVar23 = FUN_00de26a4(**(undefined8 **)(lVar33 + 0x20));
            uVar14 = FUN_00de34b0(uVar21,uVar23);
            if (uVar13 <= uVar14) {
              pbVar24 = *(byte **)(lVar17 + 0x18);
              pbVar1 = pbVar24 + *(uint *)(lVar17 + 0x20);
              for (; pbVar24 != pbVar1; pbVar24 = pbVar24 + 1) {
                if (uVar14 == *pbVar24) {
                  lVar19 = FUN_00bd4350(lVar33,uVar21);
                  if ((*(short *)(lVar19 + 0x18) == 0) && (cVar6 = FUN_00de2764(), cVar6 != '\0')) {
                    uVar27 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
                    iVar8 = (int)uVar27;
                    if (iVar8 == 0) goto LAB_00bdb210;
                    if ((*(byte *)(lVar12 + -1) >> 6 & 1) == 0) {
                      iVar28 = 0;
                      plVar20 = plVar30 + uVar27 * -3 + (ulong)*(uint *)(lVar12 + 0x20) * 3;
                      goto LAB_00bda3f4;
                    }
                    iVar28 = 0;
                    lVar19 = *(long *)(lVar12 + -0x20) + (ulong)*(uint *)(lVar12 + 0x20) * 0x18;
                    goto LAB_00bdb1f0;
                  }
                  break;
                }
              }
            }
          }
          goto LAB_00bda2d0;
        }
      }
    }
  }
  goto LAB_00bd94ec;
LAB_00bda680:
  if ((iVar28 < 0) ||
     (lVar15 = FUN_00bd3b58(*(undefined8 *)(lVar33 + (long)iVar28 * 0x18),param_2,uVar34),
     lVar12 != lVar15)) goto LAB_00bda22c;
  goto LAB_00bd94ec;
  while( true ) {
    iVar28 = iVar28 + 1;
    lVar17 = lVar17 + 8;
    if (iVar8 == iVar28) break;
LAB_00bdb35c:
    if (lVar15 == *(long *)(lVar17 + 8)) goto LAB_00bdb034;
  }
  goto LAB_00bdb36c;
  while( true ) {
    iVar28 = iVar28 + 1;
    lVar19 = lVar19 + 8;
    if (iVar8 == iVar28) break;
LAB_00bdb1f0:
    if (lVar15 == *(long *)(lVar19 + 8)) goto LAB_00bda404;
  }
  goto LAB_00bdb210;
  while( true ) {
    iVar28 = iVar28 + 1;
    plVar20 = plVar20 + 1;
    if (iVar28 == iVar8) break;
LAB_00bda3f4:
    if (lVar15 == plVar20[1]) goto LAB_00bda404;
  }
LAB_00bdb210:
  iVar28 = -1;
LAB_00bda404:
  uVar23 = FUN_00bd4268(plVar30,iVar28);
  plVar20 = (long *)FUN_00bd3b58(uVar23,param_2,uVar29);
  if (plVar30 == plVar20) {
    local_228 = (long *)&DAT_00000008;
    local_220 = local_220 & 0xffffffff00000000;
    local_238 = &local_218;
    local_230 = &local_218;
    pplVar25 = (long **)FUN_005deaf0(&local_238,plVar30);
    if (local_238 == local_230) {
      pplVar16 = local_238 + ((ulong)local_228 >> 0x20);
    }
    else {
      pplVar16 = local_230 + ((ulong)local_228 & 0xffffffff);
    }
    if (pplVar25 != pplVar16) {
      plVar20 = *pplVar25;
      while (((long)plVar20 + 2U < 2 && (pplVar25 = pplVar25 + 1, pplVar25 != pplVar16))) {
        plVar20 = *pplVar25;
      }
    }
    cVar6 = FUN_00bd40e8(plVar30,&local_238,0);
    if (local_238 != local_230) {
      free(local_230);
    }
    if ((cVar6 == '\0') && (lVar19 = FUN_00db1c5c(param_2), lVar19 != 0)) {
      FUN_00db2f7c(param_2);
      lVar19 = FUN_00e7d0bc();
      if (*(char *)(lVar19 + 0x10) != '\x1a') goto LAB_00bd9fb8;
      lVar19 = *(long *)(lVar19 + -0x48);
      if (((*(char *)(lVar19 + 0x10) == 'L') &&
          (plVar20 = (long *)FUN_00bd3b58(*(undefined8 *)(lVar19 + -0x30),param_2,uVar29),
          plVar30 != plVar20)) &&
         (plVar20 = (long *)FUN_00bd3b58(*(undefined8 *)(lVar19 + -0x18),param_2,uVar29),
         plVar30 != plVar20)) {
        lVar12 = *(long *)(lVar12 + 8);
        goto joined_r0x00bda2ac;
      }
    }
    uVar23 = **(undefined8 **)(lVar33 + 0x20);
    if ((plVar35 == (long *)0x0) || (cVar6 = FUN_00bd3ccc(plVar35,lVar15,uVar22), cVar6 != '\0')) {
      lVar12 = *(long *)(lVar12 + 8);
      uVar34 = uVar23;
      plVar35 = plVar30;
      goto joined_r0x00bda2ac;
    }
    cVar6 = FUN_00bd3ccc(plVar30,lVar15,uVar22);
    if (cVar6 == '\0') {
      cVar6 = FUN_00de2710(uVar34);
      cVar7 = FUN_00de2710(uVar23);
      if (cVar6 == cVar7) {
        uVar27 = FUN_00de34b0(uVar21,*plVar35);
        lVar12 = *(long *)(lVar12 + 8);
        if (uVar27 < uVar14) {
          uVar34 = uVar23;
          plVar35 = plVar30;
        }
      }
      else {
        cVar6 = FUN_00de2710(uVar34);
        lVar12 = *(long *)(lVar12 + 8);
        if (cVar6 == '\0') {
          uVar34 = uVar23;
          plVar35 = plVar30;
        }
      }
      goto joined_r0x00bda2ac;
    }
  }
LAB_00bda2d0:
  lVar12 = *(long *)(lVar12 + 8);
  goto joined_r0x00bda2ac;
code_r0x00bd9e94:
  plVar35 = plVar35 + 5;
  goto joined_r0x00bd9e2c;
LAB_00bd98ec:
  if (iVar28 != -1) {
    lVar17 = FUN_00bd4268(lVar17);
    if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
      lVar19 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar19 = *(long *)(lVar12 + -8);
    }
    plVar35 = (long *)(lVar19 + lVar33);
    if (*(long *)(lVar19 + lVar33) != 0) {
      uVar13 = plVar35[2];
      *(long *)(uVar13 & 0xfffffffffffffffc) = plVar35[1];
      lVar33 = plVar35[1];
      if (lVar33 != 0) {
        *(ulong *)(lVar33 + 0x10) = *(ulong *)(lVar33 + 0x10) & 3 | uVar13 & 0xfffffffffffffffc;
      }
    }
    *plVar35 = lVar17;
    if (lVar17 == 0) {
      bVar37 = 1;
    }
    else {
      lVar33 = *(long *)(lVar17 + 8);
      plVar35[1] = lVar33;
      if (lVar33 != 0) {
        *(ulong *)(lVar33 + 0x10) = *(ulong *)(lVar33 + 0x10) & 3 | (ulong)(plVar35 + 1);
      }
      bVar37 = 1;
      plVar35[2] = lVar17 + 8U | plVar35[2] & 3U;
      *(long **)(lVar17 + 8) = plVar35;
    }
  }
joined_r0x00bd9998:
  lVar15 = lVar15 + 8;
  if (lVar15 == ((ulong)(uVar9 - 1) + 1) * 8) goto LAB_00bd999c;
  goto LAB_00bd9808;
  while( true ) {
    iVar28 = iVar28 + 1;
    plVar20 = plVar20 + 1;
    if (iVar28 == iVar8) break;
LAB_00bdb024:
    if (lVar15 == plVar20[1]) goto LAB_00bdb034;
  }
LAB_00bdb36c:
  iVar28 = -1;
LAB_00bdb034:
  plVar20 = (long *)FUN_00bd4268(plVar35,iVar28);
  FUN_00db1a10(param_2);
  uVar34 = FUN_00e7d0bc();
  FUN_0075cbe8(&local_238,uVar34,0,0,0);
  local_4b8._1_1_ = 1;
  local_4c8 = (long **)0x12a48b0;
  local_4b8._0_1_ = 3;
  local_4f0 = pplVar25;
  if ((*(byte *)(plVar20 + 2) < 0x11) && (*(byte *)(pplVar25 + 2) < 0x11)) {
    local_4d8._0_5_ = (uint5)(uint)local_4d8;
    local_478 = pplVar25;
    puVar26 = (undefined8 *)FUN_00e9b3a8(0,plVar20,&local_478,1,0,&local_4d8,0);
  }
  else {
    local_468[0] = (long *)CONCAT62(local_468[0]._2_6_,0x101);
    lVar15 = *plVar20;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uVar21 = *(undefined8 *)(lVar15 + 0x18);
    puVar26 = (undefined8 *)FUN_00f0bbf8(0x48,2);
    uVar34 = FUN_00ed321c(uVar21,&local_4f0,1);
    lVar15 = *plVar20;
    if (*(char *)(lVar15 + 8) == '\x10') {
      lVar15 = **(long **)(lVar15 + 0x10);
    }
    uVar34 = FUN_00f09308(uVar34,*(uint *)(lVar15 + 8) >> 8);
    plVar31 = (long *)*plVar20;
    if (((char)plVar31[1] == '\x10') || (plVar31 = *local_4f0, (char)plVar31[1] == '\x10')) {
      uVar34 = FUN_00f08c08(uVar34,(int)plVar31[4]);
    }
    FUN_00ecda34(puVar26,uVar34,0x21,puVar26 + -6,2,0);
    puVar26[7] = uVar21;
    uVar34 = FUN_00ed321c(uVar21,&local_4f0,1);
    puVar26[8] = uVar34;
    FUN_00ed2fec(puVar26,plVar20,&local_4f0,1,&local_478);
    plVar20 = local_228;
    if (local_230 != (long **)0x0) {
      FUN_00e7cee0(local_230 + 5,puVar26);
      lVar15 = *plVar20;
      puVar26[3] = lVar15;
      puVar26[4] = plVar20;
      *(undefined8 **)(lVar15 + 8) = puVar26 + 3;
      *plVar20 = (long)(puVar26 + 3);
    }
    FUN_00f115ec(puVar26,&local_4c8,1);
    FUN_003b8320(&local_238,puVar26);
  }
LAB_00bda738:
  if (local_238 != (long **)0x0) {
    FUN_00ef1b74(&local_238);
  }
  FUN_00db2f7c(param_2);
  lVar15 = FUN_00e7d0bc();
  iVar8 = FUN_00bd4868(param_2 + 0x38,*(undefined8 *)(lVar15 + -0x18));
  if (iVar8 == 0) {
    local_558 = 0x20;
    local_548 = 0x20;
  }
  else {
    local_558 = 0x21;
    local_548 = 0x21;
  }
  FUN_0075cbe8(&local_238,lVar15,0,0,0);
  if (0x17 < *(byte *)(*(long *)(lVar15 + -0x48) + 0x10)) {
    local_478 = *(long ***)(*(long *)(lVar15 + -0x48) + 0x30);
    if (local_478 == (long **)0x0) {
      if (local_238 != (long **)0x0) goto LAB_00bda7bc;
    }
    else {
      FUN_00ef4498(&local_478,local_478,2);
      if (local_238 != (long **)0x0) {
LAB_00bda7bc:
        FUN_00ef1b74(&local_238);
      }
      local_238 = local_478;
      if (local_478 != (long **)0x0) {
        FUN_00ef4ba0(&local_478,local_478,&local_238);
      }
    }
  }
  uVar9 = FUN_00de34b0(param_1[1],*plVar30);
  uVar10 = FUN_00de34b0(param_1[1],*puVar26);
  if (uVar10 < uVar9) {
    lVar17 = FUN_00dff4d4(param_1[1],plVar35,0);
    lVar33 = **(long **)(lVar17 + 0x20);
    lVar17 = FUN_00bd4350(lVar17,param_1[1]);
    if ((*(short *)(lVar33 + 0x18) == 0) && (*(short *)(lVar12 + 0x18) == 0)) {
      lVar33 = *(long *)(lVar33 + 0x20);
      local_4e0 = *(uint *)(*(long *)(lVar12 + 0x20) + 0x20);
      if (local_4e0 < 0x41) {
        local_4e8 = *(long **)(*(long *)(lVar12 + 0x20) + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_4e8);
      }
      uVar10 = local_4e0;
      if (lVar11 == lVar12) {
LAB_00bdab30:
        FUN_00fda5a0(&local_478,&local_4e8,uVar9);
        FUN_007c43d0(&local_4e8,&local_478);
        if ((0x40 < (uint)local_470) && (local_478 != (long **)0x0)) {
          operator_delete__(local_478);
        }
      }
      else {
        if (local_4e0 < 0x41) {
          if (local_4e8 != (long *)0x0) goto LAB_00bdab30;
          local_4c0 = local_4e0;
          local_4c8 = (long **)(0xffffffffffffffff >> (-local_4e0 & 0x3f));
        }
        else {
          iVar8 = FUN_00fd9f6c(&local_4e8);
          if ((0x40 < uVar10 - iVar8) || (*local_4e8 != 0)) goto LAB_00bdab30;
          local_4c0 = uVar10;
          FUN_00fd8a88(&local_4c8,0xffffffffffffffff,1);
        }
        FUN_00fda5a0(&local_478,&local_4c8,uVar9);
        FUN_007c43d0(&local_4e8,&local_478);
        if ((0x40 < (uint)local_470) && (local_478 != (long **)0x0)) {
          operator_delete__(local_478);
        }
        if ((0x40 < local_4c0) && (local_4c8 != (long **)0x0)) {
          operator_delete__(local_4c8);
        }
        FUN_00fd8e14(&local_4e8);
      }
      local_4d0 = 1;
      local_4d8 = (long **)0x0;
      lVar11 = *(long *)(lVar17 + 0x20);
      uVar9 = *(uint *)(lVar11 + 0x20) - 1;
      if (*(uint *)(lVar11 + 0x20) < 0x41) {
        uVar13 = *(ulong *)(lVar11 + 0x18);
      }
      else {
        uVar13 = *(ulong *)(*(long *)(lVar11 + 0x18) + (ulong)(uVar9 >> 6) * 8);
      }
      local_4c0 = *(uint *)(lVar33 + 0x20);
      if ((uVar13 & 1L << (ulong)(uVar9 & 0x3f)) == 0) {
        if (local_4c0 < 0x41) {
          local_4c8 = *(long ***)(lVar33 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_4c8,lVar33 + 0x18);
        }
        FUN_00fd8f54(&local_4c8,&local_4e8);
      }
      else {
        if (local_4c0 < 0x41) {
          local_4c8 = *(long ***)(lVar33 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_4c8,lVar33 + 0x18);
        }
        FUN_00fd90d4(&local_4c8,&local_4e8);
      }
      local_470 = CONCAT44(local_470._4_4_,local_4c0);
      local_478 = local_4c8;
      local_4c0 = 0;
      FUN_007c43d0(&local_4d8,&local_478);
      if ((0x40 < (uint)local_470) && (local_478 != (long **)0x0)) {
        operator_delete__(local_478);
      }
      if ((0x40 < local_4c0) && (local_4c8 != (long **)0x0)) {
        operator_delete__(local_4c8);
      }
      puVar26 = (undefined8 *)FUN_00e9919c(*plVar30,&local_4d8);
      if ((0x40 < local_4d0) && (local_4d8 != (long **)0x0)) {
        operator_delete__(local_4d8);
      }
      if ((0x40 < local_4e0) && (local_4e8 != (long *)0x0)) {
        operator_delete__(local_4e8);
      }
    }
    else {
      lVar11 = FUN_00dff4d4(param_1[1],plVar30,0);
      uVar21 = param_1[1];
      uVar34 = FUN_00dff4d4(uVar21,plVar30,0);
      uVar34 = FUN_00e04d70(uVar21,uVar34,*puVar26);
      lVar12 = FUN_00dfc260(uVar21,uVar34,*plVar30,0);
      if (lVar11 == lVar12) {
        lVar11 = *plVar35;
        uVar34 = 0x26;
      }
      else {
        uVar21 = param_1[1];
        uVar34 = FUN_00dff4d4(uVar21,plVar30,0);
        uVar34 = FUN_00e04d70(uVar21,uVar34,*puVar26);
        lVar12 = FUN_00dfa538(uVar21,uVar34,*plVar30,0);
        if (lVar11 != lVar12) {
          local_478 = (long **)0x12a48e0;
          local_468[0] = (long *)CONCAT62(local_468[0]._2_6_,0x100);
          local_468[0] = (long *)CONCAT71(local_468[0]._1_7_,3);
          plVar30 = (long *)FUN_003c55a0(&local_238,0x25,plVar30,*puVar26,&local_478);
          goto LAB_00bda804;
        }
        lVar11 = *plVar35;
        uVar34 = 0x27;
      }
      local_478 = (long **)0x12a48c0;
      local_468[0] = (long *)CONCAT62(local_468[0]._2_6_,0x100);
      local_468[0] = (long *)CONCAT71(local_468[0]._1_7_,3);
      puVar26 = (undefined8 *)FUN_003c55a0(&local_238,uVar34,puVar26,lVar11,&local_478);
    }
  }
LAB_00bda804:
  local_4b8._1_1_ = 1;
  local_4c8 = (long **)0x12a48d0;
  local_4b8._0_1_ = 3;
  if ((*(byte *)(plVar30 + 2) < 0x11) && (*(byte *)(puVar26 + 2) < 0x11)) {
    lVar11 = FUN_00e9ba8c(local_558,plVar30,puVar26,0);
  }
  else {
    local_468[0] = (long *)CONCAT62(local_468[0]._2_6_,0x101);
    lVar11 = FUN_00f0bbf8(0x38,2);
    puVar36 = (undefined8 *)*plVar30;
    if (*(char *)(puVar36 + 1) == '\x10') {
      uVar34 = FUN_00f04f18(*puVar36);
      uVar34 = FUN_00f08c08(uVar34,*(undefined4 *)(puVar36 + 4));
    }
    else {
      uVar34 = FUN_00f04f18(*puVar36);
    }
    FUN_00ed5bb0(lVar11,uVar34,0x34,local_548,plVar30,puVar26,&local_478,0,0);
    plVar35 = local_228;
    if (local_230 != (long **)0x0) {
      FUN_00e7cee0(local_230 + 5,lVar11);
      lVar12 = *plVar35;
      *(long *)(lVar11 + 0x18) = lVar12;
      *(long **)(lVar11 + 0x20) = plVar35;
      *(long *)(lVar12 + 8) = lVar11 + 0x18;
      *plVar35 = lVar11 + 0x18;
    }
    FUN_00f115ec(lVar11,&local_4c8,1);
    FUN_003b8320(&local_238,lVar11);
  }
  local_468[0] = *(long **)(lVar15 + -0x48);
  if (local_468[0] != (long *)0x0) {
    puVar26 = (undefined8 *)(*(ulong *)(lVar15 + -0x38) & 0xfffffffffffffffc);
    *puVar26 = *(undefined8 *)(lVar15 + -0x40);
    lVar12 = *(long *)(lVar15 + -0x40);
    if (lVar12 != 0) {
      *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | (ulong)puVar26;
    }
  }
  *(long *)(lVar15 + -0x48) = lVar11;
  if (lVar11 != 0) {
    lVar12 = *(long *)(lVar11 + 8);
    *(long *)(lVar15 + -0x40) = lVar12;
    if (lVar12 != 0) {
      *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | lVar15 - 0x40U;
    }
    *(ulong *)(lVar15 + -0x38) = lVar11 + 8U | *(ulong *)(lVar15 + -0x38) & 3;
    *(long **)(lVar11 + 8) = (long *)(lVar15 + -0x48);
  }
  local_478 = (long **)&DAT_00000006;
  local_470 = 0;
  if ((local_468[0] != (long *)0x0 && local_468[0] != (long *)0xfffffffffffffff8) &&
     (local_468[0] != (long *)0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_478);
  }
  FUN_00bd49e4(puVar18,&local_478);
  FUN_0066f890(&local_478);
  do {
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13bbcf8,0x10);
    if (bVar3) {
      cVar6 = ExclusiveMonitorsStatus();
      DAT_013bbcf8 = DAT_013bbcf8 + 1;
    }
  } while (cVar6 != '\0');
  if (DAT_013bbcfc == '\0') {
    FUN_01002ae4();
  }
  if (local_238 != (long **)0x0) {
    FUN_00ef1b74(&local_238);
  }
  bVar37 = 1;
LAB_00bd94ec:
  iVar8 = local_388;
  if (local_388 == 0) {
    if (local_384 != 0) {
      if ((local_380 == 0) || (local_380 < 0x41)) goto LAB_00bd9e14;
      FUN_00bd4634(&local_390);
      if (local_380 == 0) {
LAB_00bd9ea0:
        local_388 = 0;
        local_384 = 0;
      }
      else {
        operator_delete(local_390);
        local_380 = 0;
        local_390 = (long *)0x0;
        local_388 = 0;
        local_384 = 0;
      }
    }
  }
  else {
    if ((local_380 <= (uint)(local_388 * 4)) || (local_380 < 0x41)) {
LAB_00bd9e14:
      plVar30 = local_390 + (ulong)local_380 * 5;
      plVar35 = local_390;
joined_r0x00bd9e2c:
      if (plVar35 != plVar30) {
        do {
          if (*plVar35 == -8) {
            if (plVar35[1] == -8) goto code_r0x00bd9e94;
LAB_00bd9e3c:
            lVar11 = plVar35[4];
            if ((lVar11 != 0 && lVar11 != -8) && (lVar11 != -0x10)) {
              FUN_00f0f6e0(plVar35 + 2);
            }
          }
          else if ((*plVar35 != -0x10) || (plVar35[1] != -0x10)) goto LAB_00bd9e3c;
          *plVar35 = -8;
          plVar20 = plVar35 + 5;
          plVar35[1] = -8;
          plVar35 = plVar20;
          if (plVar30 == plVar20) break;
        } while( true );
      }
      goto LAB_00bd9ea0;
    }
    uVar9 = 0x40;
    FUN_00bd4634(&local_390);
    if ((iVar8 + -1 != 0) &&
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar8 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    if (local_380 == uVar9) {
      local_388 = 0;
      local_384 = 0;
      for (plVar35 = local_390; plVar35 != local_390 + (ulong)uVar9 * 5; plVar35 = plVar35 + 5) {
        if (plVar35 != (long *)0x0) {
          *plVar35 = -8;
          plVar35[1] = -8;
        }
      }
    }
    else {
      operator_delete(local_390);
      uVar9 = (uVar9 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar11 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      local_380 = (uint)lVar11;
      local_390 = operator_new(lVar11 * 0x28);
      local_388 = 0;
      local_384 = 0;
      for (plVar35 = local_390; plVar35 != local_390 + (ulong)local_380 * 5; plVar35 = plVar35 + 5)
      {
        if (plVar35 != (long *)0x0) {
          *plVar35 = -8;
          plVar35[1] = -8;
        }
      }
    }
  }
  FUN_00bd46e0(&local_378);
  FUN_00bd46e0(&local_360);
  if (local_2e8 == 0) {
    if (local_2e4 == 0) goto LAB_00bd9554;
    if ((local_2e0 != 0) && (0x40 < local_2e0)) {
      operator_delete(local_2f0);
      local_2e0 = 0;
      local_2f0 = (long *)0x0;
      local_2e8 = 0;
      local_2e4 = 0;
      goto LAB_00bd9554;
    }
  }
  else if (((uint)(local_2e8 * 4) < local_2e0) && (0x40 < local_2e0)) {
    if ((local_2e8 + -1 == 0) ||
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_2e8 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    else if (uVar9 == local_2e0) {
      local_2e8 = 0;
      local_2e4 = 0;
      for (plVar35 = local_2f0; plVar35 != local_2f0 + uVar9; plVar35 = plVar35 + 1) {
        if (plVar35 != (long *)0x0) {
          *plVar35 = -8;
        }
      }
      goto LAB_00bd9554;
    }
    operator_delete(local_2f0);
    uVar9 = (uVar9 << 2) / 3 + 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    lVar11 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
    local_2e0 = (uint)lVar11;
    local_2f0 = operator_new(lVar11 * 8);
    local_2e8 = 0;
    local_2e4 = 0;
    for (plVar35 = local_2f0; plVar35 != local_2f0 + local_2e0; plVar35 = plVar35 + 1) {
      if (plVar35 != (long *)0x0) {
        *plVar35 = -8;
      }
    }
    goto LAB_00bd9554;
  }
  for (plVar35 = local_2f0; plVar35 != local_2f0 + local_2e0; plVar35 = plVar35 + 1) {
    if (*plVar35 != -8) {
      *plVar35 = -8;
    }
  }
  local_2e8 = 0;
  local_2e4 = 0;
LAB_00bd9554:
LAB_00bd9560:
  uVar9 = *(uint *)(param_1 + 7);
  if (uVar9 != 0) {
    while( true ) {
      lVar12 = param_1[6];
      local_238 = (long **)&DAT_00000006;
      lVar11 = lVar12 + (ulong)uVar9 * 0x18;
      local_230 = (long **)0x0;
      local_228 = *(long **)(lVar11 + -8);
      if ((local_228 != (long *)0x0 && local_228 != (long *)&DAT_fffffffffffffff8) &&
         (local_228 != (long *)&DAT_fffffffffffffff0)) {
        FUN_00f0e9ec(&local_238,*(ulong *)(lVar11 + -0x18) & 0xfffffffffffffff8);
        uVar9 = *(uint *)(param_1 + 7);
        lVar12 = param_1[6];
      }
      *(uint *)(param_1 + 7) = uVar9 - 1;
      lVar11 = *(long *)(lVar12 + (ulong)(uVar9 - 1) * 0x18 + 0x10);
      if ((lVar11 != 0 && lVar11 != -8) && (lVar11 != -0x10)) {
        FUN_00f0f6e0();
      }
      plVar35 = local_228;
      if (local_228 == (long *)0x0) goto LAB_00bd9560;
      if (*(byte *)(local_228 + 2) < 0x18) break;
      if ((local_228 != (long *)&DAT_fffffffffffffff8) &&
         (local_228 != (long *)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0(&local_238);
      }
      bVar4 = FUN_00cd2a18(plVar35,param_1[4],0);
      bVar37 = bVar4 | bVar37;
      uVar9 = *(uint *)(param_1 + 7);
      if (uVar9 == 0) goto LAB_00bd964c;
    }
    if ((local_228 != (long *)&DAT_fffffffffffffff8) && (local_228 != (long *)&DAT_fffffffffffffff0)
       ) {
      FUN_00f0f6e0(&local_238);
    }
    goto LAB_00bd9560;
  }
LAB_00bd964c:
  lVar11 = FUN_00db1828(param_2);
  if ((lVar11 == 0) || (lVar12 = FUN_00db1a10(param_2), lVar12 == 0)) {
    bVar4 = bVar37;
  }
  else {
    bVar4 = 0;
    local_550 = FUN_00e7d2d4(lVar11);
    lVar15 = FUN_00e7d0bc(lVar12);
    plVar35 = (long *)(lVar15 + 0x18);
    if (lVar15 == 0) {
      plVar35 = (long *)0x0;
    }
LAB_00bd96a0:
    plVar30 = plVar35;
    if (plVar35 != *(long **)(lVar12 + 0x30)) {
      while( true ) {
        plVar30 = (long *)*plVar30;
        if (plVar30 == (long *)0x0) goto LAB_00bd9140;
        if (*(char *)(plVar30 + -1) == 'N') goto LAB_00bd9730;
        lVar15 = (long)(plVar30 + -3);
        cVar6 = FUN_00eceafc(lVar15);
        plVar35 = plVar30;
        if (cVar6 != '\0') goto LAB_00bd96a0;
        cVar6 = FUN_00ecedf0(lVar15);
        if (cVar6 != '\0') goto LAB_00bd96a0;
        cVar6 = FUN_00ecea08(lVar15);
        if (cVar6 != '\0') goto LAB_00bd96a0;
        bVar5 = *(byte *)(plVar30 + -1);
        if ((((bVar5 == 0x4f) && (lVar17 = plVar30[-6], lVar17 != 0)) &&
            (*(char *)(lVar17 + 0x10) == '\0')) && ((*(byte *)(lVar17 + 0x21) >> 5 & 1) != 0))
        break;
        uVar9 = bVar5 - 0x18;
        if (uVar9 < 0x34) {
          if ((0x31 < uVar9) || (uVar9 == 10)) goto LAB_00bd96a0;
        }
        else if (uVar9 == 0x41) goto LAB_00bd96a0;
        if (bVar5 != 0x36) goto LAB_00bd9b74;
        if (plVar30 == (long *)*(long *)(lVar12 + 0x30)) goto LAB_00bd9730;
      }
      if (*(int *)(lVar17 + 0x24) - 0x22U < 4) goto LAB_00bd96a0;
LAB_00bd9b74:
      for (lVar17 = plVar30[-2]; lVar17 != 0; lVar17 = *(long *)(lVar17 + 8)) {
        lVar33 = FUN_00f0b6b8(lVar17);
        lVar19 = *(long *)(lVar33 + 0x28);
        if (*(char *)(lVar33 + 0x10) == 'N') {
          uVar13 = FUN_00f0b738(lVar17);
          if ((*(byte *)(lVar33 + 0x17) >> 6 & 1) == 0) {
            lVar19 = lVar33 + ((ulong)*(uint *)(lVar33 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar19 = *(long *)(lVar33 + -8);
          }
          lVar19 = *(long *)(lVar19 + (ulong)*(uint *)(lVar33 + 0x38) * 0x18 + 8 +
                                      (uVar13 & 0xffffffff) * 8);
        }
        if ((lVar12 == lVar19) || (iVar8 = FUN_00bd4868(param_2 + 0x38), iVar8 != 0))
        goto LAB_00bd96a0;
      }
      plVar20 = *(long **)(lVar12 + 0x30);
      if (plVar30 == plVar20) {
        FUN_00ecddf0(lVar15,lVar11,local_550);
        bVar4 = 1;
        goto LAB_00bd973c;
      }
      do {
        plVar35 = (long *)*plVar35;
        if (plVar35 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xbda0ac);
          (*pcVar2)();
        }
        if (((((char)plVar35[-1] != 'O') || (lVar17 = plVar35[-6], lVar17 == 0)) ||
            (*(char *)(lVar17 + 0x10) != '\0')) ||
           (((*(byte *)(lVar17 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar17 + 0x24) - 0x22U)))) {
          bVar4 = FUN_009b74d8(plVar35 + -3);
          plVar31 = plVar35;
          goto joined_r0x00bda000;
        }
      } while (plVar20 != plVar35);
      bVar4 = FUN_009b74d8(plVar20 + -3);
      plVar31 = plVar20;
joined_r0x00bda000:
      if (bVar4 == 0) {
        FUN_00ecddf0(lVar15,lVar11,local_550);
        bVar4 = 1;
        local_550 = (long)plVar30;
      }
      else {
        FUN_00ecddf0(lVar15,lVar11,local_550);
        if (plVar20 == plVar31) goto LAB_00bd973c;
        bVar4 = 1;
        local_550 = (long)plVar30;
      }
      goto LAB_00bd96a0;
    }
LAB_00bd9730:
    bVar4 = bVar4 | bVar37;
  }
LAB_00bd973c:
  local_238 = &local_228;
  local_230 = (long **)0x800000000;
  FUN_00db3130(param_2,&local_238);
  pplVar25 = local_238 + ((ulong)local_230 & 0xffffffff);
  lVar11 = **(long **)(param_2 + 0x20);
  if (local_238 == pplVar25) {
    bVar37 = 0;
  }
  else {
    bVar37 = 0;
    pplVar16 = local_238;
    do {
      auVar38 = FUN_00e7d928(*pplVar16);
      lVar12 = auVar38._0_8_;
      if (lVar12 != auVar38._8_8_) {
        do {
          uVar9 = *(uint *)(lVar12 + 0x14) & 0xfffffff;
          if (uVar9 != 0) {
            lVar15 = 0;
LAB_00bd9808:
            if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
              lVar17 = *(long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18 +
                                 lVar15 + (ulong)*(uint *)(lVar12 + 0x38) * 0x18 + 8);
            }
            else {
              lVar17 = *(long *)(*(long *)(lVar12 + -8) + lVar15 +
                                (ulong)*(uint *)(lVar12 + 0x38) * 0x18 + 8);
            }
            if (lVar11 == lVar17) {
              lVar17 = FUN_00e7d0bc(lVar11);
              if (*(char *)(lVar17 + 0x10) == '\x1a') {
                uVar34 = *(undefined8 *)(lVar17 + -0x48);
              }
              else {
                if (*(char *)(lVar17 + 0x10) != '\x1b') goto joined_r0x00bd9998;
                if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
                  puVar18 = (undefined8 *)
                            (lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18);
                }
                else {
                  puVar18 = *(undefined8 **)(lVar17 + -8);
                }
                uVar34 = *puVar18;
              }
              cVar6 = FUN_00db1704(param_2,uVar34);
              if (cVar6 != '\0') {
                if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
                  lVar17 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar17 = *(long *)(lVar12 + -8);
                }
                lVar33 = lVar15 * 3;
                lVar17 = *(long *)(lVar17 + lVar33);
                if (*(char *)(lVar17 + 0x10) == 'N') {
                  lVar19 = FUN_00db1a10(param_2);
                  uVar13 = (ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff;
                  iVar8 = (int)uVar13;
                  if (iVar8 != 0) {
                    lVar32 = (ulong)*(uint *)(lVar17 + 0x38) * 0x18;
                    if ((*(byte *)(lVar17 + 0x17) >> 6 & 1) == 0) {
                      iVar28 = 0;
                      lVar32 = lVar17 + lVar32 + uVar13 * -0x18;
                      do {
                        if (lVar19 == *(long *)(lVar32 + 8)) goto LAB_00bd98ec;
                        iVar28 = iVar28 + 1;
                        lVar32 = lVar32 + 8;
                      } while (iVar8 != iVar28);
                    }
                    else {
                      iVar28 = 0;
                      lVar32 = *(long *)(lVar17 + -8) + lVar32;
                      do {
                        if (lVar19 == *(long *)(lVar32 + 8)) goto LAB_00bd98ec;
                        iVar28 = iVar28 + 1;
                        lVar32 = lVar32 + 8;
                      } while (iVar8 != iVar28);
                    }
                  }
                }
              }
            }
            goto joined_r0x00bd9998;
          }
LAB_00bd999c:
          lVar15 = *(long *)(lVar12 + 0x20);
          if (lVar15 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xbd9c60);
            (*pcVar2)();
          }
          lVar12 = 0;
          if (*(char *)(lVar15 + -8) == 'N') {
            lVar12 = lVar15 + -0x18;
          }
        } while (auVar38._8_8_ != lVar12);
      }
      pplVar16 = pplVar16 + 1;
    } while (pplVar25 != pplVar16);
  }
  if (local_238 != &local_228) {
    free(local_238);
  }
  bVar5 = FUN_00cad8b4(**(undefined8 **)(param_2 + 0x20),param_1[4]);
  if (local_288 != auStack_278) {
    free(local_288);
  }
  if (local_2d0 != 0) {
    FUN_00ef1b74(&local_2d0);
  }
  operator_delete(local_2f0);
  if (local_330 != local_328) {
    free(local_328);
  }
  operator_delete(local_348);
  operator_delete(local_360);
  operator_delete(local_378);
  FUN_00bd4634(&local_390);
  operator_delete(local_390);
  return bVar37 | bVar4 | bVar5;
}

