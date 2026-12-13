// 功能：功能未能确认；可见对 NEON_shl 的调用。
// rea decompile_all
// name: FUN_0021cf28
// address: 0x21cf28
// body: available
// range: 0x21cf28-0x21debb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0021cf28(long param_1,long *param_2)

{
  long ***ppplVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  long *plVar6;
  code *pcVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 uVar23;
  long **pplVar24;
  long *plVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  long lVar30;
  undefined8 uVar31;
  long *plVar32;
  undefined8 uVar33;
  long lVar34;
  undefined1 auVar35 [16];
  long *local_3f8;
  ulong local_3a0;
  long **local_380;
  long *local_378 [2];
  undefined1 local_368;
  undefined1 local_367;
  long **local_360;
  int local_358;
  int local_354;
  uint local_350;
  long **local_348;
  long local_340;
  long *local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined4 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined1 auStack_300 [72];
  undefined1 auStack_2b8 [48];
  undefined1 auStack_288 [48];
  undefined8 local_258;
  undefined8 local_250;
  undefined1 auStack_248 [8];
  int local_240;
  int local_23c;
  uint local_238;
  undefined1 local_230;
  undefined1 local_22f;
  undefined1 *local_190;
  uint local_188;
  uint local_184;
  undefined1 auStack_180 [384];
  
  uVar31 = *(undefined8 *)(param_1 + 8);
  local_190 = auStack_180;
  local_184 = 0x10;
  local_188 = 0;
  FUN_00e7d0b0(**(undefined8 **)(*(long *)(param_1 + 0x28) + 0x20));
  uVar14 = FUN_00efe4a4();
  FUN_00be12d4(auStack_300,uVar31,uVar14,"lsr");
  plVar32 = *(long **)(param_1 + 0x7920);
  local_250 = *(undefined8 *)(param_1 + 0x38);
  local_258 = *(undefined8 *)(param_1 + 0x28);
  local_230 = 0;
  plVar2 = plVar32 + (ulong)*(uint *)(param_1 + 0x7928) * 6;
  local_22f = 1;
  for (; plVar32 != plVar2; plVar32 = plVar32 + 6) {
    pplVar24 = *(long ***)(*plVar32 + (ulong)*(uint *)(plVar32 + 1) * 0x18 + -0x18);
    if (*(char *)(pplVar24 + 2) == 'N') {
      local_360 = pplVar24;
      cVar8 = FUN_00be9014(auStack_248,&local_360,&local_348);
      if (cVar8 == '\0') {
        uVar5 = local_238 * 2;
        if ((uint)((local_240 + 1) * 4) < local_238 * 3) {
          if ((local_238 - local_23c) - (local_240 + 1) <= local_238 >> 3) {
            uVar5 = local_238;
            goto LAB_0021d04c;
          }
        }
        else {
LAB_0021d04c:
          FUN_00be9a08(auStack_248,uVar5);
          FUN_00be9014(auStack_248,&local_360,&local_348);
        }
        local_240 = local_240 + 1;
        if (*local_348 != (long *)0xfffffffffffffff8) {
          local_23c = local_23c + -1;
        }
        *local_348 = (long *)local_360;
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 0x170);
  for (local_3a0 = 0; local_3a0 != uVar5; local_3a0 = local_3a0 + 1) {
    lVar18 = *(long *)(param_1 + 0x168) + local_3a0 * 0x770;
    lVar34 = NEON_shl(local_3a0,3);
    plVar32 = *(long **)(lVar18 + 0x30);
    plVar2 = plVar32 + (ulong)*(uint *)(lVar18 + 0x38) * 9;
    for (; plVar32 != plVar2; plVar32 = plVar32 + 9) {
      lVar30 = *plVar32;
      lVar18 = *(long *)(param_1 + 0x168) + local_3a0 * 0x770;
      uVar14 = *(undefined8 *)(*param_2 + lVar34);
      if (*(char *)(lVar30 + 0x10) == 'N') {
        local_350 = 0;
        local_360 = (long **)0x0;
        local_358 = 0;
        local_354 = 0;
        uVar26 = (ulong)*(uint *)(lVar30 + 0x14) & 0xfffffff;
        for (uVar10 = 0; uVar10 != (uint)uVar26; uVar10 = uVar10 + 1) {
          lVar19 = FUN_00bd4268(lVar30,uVar10);
          if (plVar32[1] == lVar19) {
            lVar19 = FUN_009b728c(lVar30);
            local_380 = *(long ***)(lVar19 + (ulong)uVar10 * 8);
            if ((uint)uVar26 != 1) {
              FUN_00e7d0bc();
              uVar11 = FUN_00ecef9c();
              if (1 < uVar11) {
                lVar19 = FUN_00e7d0bc(local_380);
                if ((*(char *)(lVar19 + 0x10) != '\x1c') && (*(char *)(lVar19 + 0x10) != '\"')) {
                  lVar19 = *(long *)(lVar30 + 0x28);
                  lVar20 = FUN_00db1158(*(undefined8 *)(param_1 + 0x18),lVar19);
                  if ((lVar20 == 0) || (lVar19 != **(long **)(lVar20 + 0x20))) {
                    cVar8 = FUN_00e7df24(lVar19);
                    if (cVar8 == '\0') {
                      local_340 = *(undefined8 *)(param_1 + 0x18);
                      local_348 = *(long ***)(param_1 + 0x10);
                      iVar13 = 0;
                      local_338 = (long *)0x0;
                      uVar22 = (ulong)local_330 >> 0x10;
                      local_330 = CONCAT62((uint6)uVar22 & 0xffffffffff00,0x101);
                      uVar31 = FUN_00e7d0bc(local_380);
                      while (lVar20 = FUN_00ecf01c(uVar31,iVar13), lVar19 != lVar20) {
                        iVar13 = iVar13 + 1;
                      }
                      pplVar24 = (long **)FUN_00cb6260(uVar31,iVar13,&local_348);
                    }
                    else {
                      local_340 = 0x200000000;
                      local_348 = &local_338;
                      FUN_00cb27d4(lVar19,&local_380,1,"","",&local_348,
                                   *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),0
                                   ,0);
                      pplVar24 = (long **)*local_348;
                      if (local_348 != &local_338) {
                        free(local_348);
                      }
                    }
                    if (pplVar24 != (long **)0x0) {
                      iVar13 = FUN_00bd4868(*(long *)(param_1 + 0x28) + 0x38,local_380);
                      if ((iVar13 != 0) &&
                         (iVar13 = FUN_00bd4868(*(long *)(param_1 + 0x28) + 0x38,
                                                *(undefined8 *)(lVar30 + 0x28)), iVar13 == 0)) {
                        FUN_00e7f1b8(pplVar24,*(undefined8 *)(lVar30 + 0x28));
                      }
                      uVar26 = (ulong)(*(uint *)(lVar30 + 0x14) & 0xfffffff);
                      uVar22 = 0;
                      do {
                        uVar10 = (uint)uVar22;
                        if (uVar22 == uVar26) {
                          uVar10 = 0xffffffff;
                          break;
                        }
                        lVar19 = lVar30 + uVar26 * -0x18;
                        if ((*(byte *)(lVar30 + 0x17) >> 6 & 1) != 0) {
                          lVar19 = *(long *)(lVar30 + -8);
                        }
                        lVar20 = uVar22 * 8;
                        uVar22 = uVar22 + 1;
                      } while (*(long ***)
                                (lVar19 + (ulong)*(uint *)(lVar30 + 0x38) * 0x18 + 8 + lVar20) !=
                               pplVar24);
                      local_380 = pplVar24;
                    }
                  }
                }
              }
            }
            local_348 = local_380;
            local_340 = 0;
            cVar8 = FUN_00b50f98(&local_360,&local_348,local_378);
            if (cVar8 == '\0') {
              uVar11 = local_350 * 2;
              if ((uint)((local_358 + 1) * 4) < local_350 * 3) {
                if ((local_350 - local_354) - (local_358 + 1) <= local_350 >> 3) {
                  uVar11 = local_350;
                  goto LAB_0021d750;
                }
              }
              else {
LAB_0021d750:
                FUN_00b53c68(&local_360,uVar11);
                FUN_00b50f98(&local_360,&local_348,local_378);
              }
              plVar17 = local_378[0];
              local_358 = local_358 + 1;
              if (*local_378[0] != -8) {
                local_354 = local_354 + -1;
              }
              *local_378[0] = (long)local_348;
              local_378[0][1] = local_340;
              lVar19 = FUN_00e7d0bc(local_380);
              plVar21 = (long *)FUN_0021bae4(param_1,lVar18,plVar32,uVar14,lVar19 + 0x18,auStack_300
                                             ,&local_190);
              if (*(long *)plVar32[1] != *plVar21) {
                uVar12 = FUN_00ed4b08(plVar21,0,*(long *)plVar32[1],0);
                uVar23 = *(undefined8 *)plVar32[1];
                local_338 = (long *)CONCAT62(local_338._2_6_,0x100);
                local_348 = (long **)0x11ae540;
                local_338 = (long *)CONCAT71(local_338._1_7_,3);
                uVar31 = FUN_00e7d0bc(local_380);
                plVar21 = (long *)FUN_00ed54bc(uVar12,plVar21,uVar23,&local_348,uVar31);
              }
              FUN_00be0c88(lVar30,uVar10,plVar21);
              plVar17[1] = (long)plVar21;
            }
            else {
              FUN_00be0c88(lVar30,uVar10,local_378[0][1]);
            }
          }
        }
        operator_delete(local_360);
      }
      else {
        plVar17 = (long *)FUN_0021bae4(param_1,lVar18,plVar32,uVar14,lVar30 + 0x18,auStack_300,
                                       &local_190);
        lVar30 = *(long *)plVar32[1];
        if (lVar30 != *plVar17) {
          uVar14 = FUN_00ed4b08(plVar17,0,lVar30,0);
          local_348 = (long **)0x11ae540;
          local_338 = (long *)CONCAT62(local_338._2_6_,0x100);
          local_338 = (long *)CONCAT71(local_338._1_7_,3);
          plVar17 = (long *)FUN_00ed54bc(uVar14,plVar17,lVar30,&local_348,*plVar32);
        }
        if (*(int *)(lVar18 + 0x18) == 3) {
          lVar18 = *plVar32;
          if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
            lVar18 = lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar18 = *(long *)(lVar18 + -8);
          }
          FUN_00780f44(lVar18,plVar17);
        }
        else {
          FUN_00f0b8e8(*plVar32,plVar32[1],plVar17);
        }
      }
      FUN_00be49c4(&local_190,plVar32 + 1);
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
  }
  plVar32 = *(long **)(param_1 + 0x7920);
  plVar2 = plVar32 + (ulong)*(uint *)(param_1 + 0x7928) * 6;
LAB_0021d1c0:
  if (plVar32 == plVar2) {
    FUN_00be14dc(auStack_300);
    bVar9 = FUN_00be4a74(&local_190);
    *(byte *)(param_1 + 0x30) = bVar9 | *(byte *)(param_1 + 0x30);
    FUN_00be13cc(auStack_300);
    puVar4 = local_190;
    puVar28 = local_190 + (ulong)local_188 * 0x18;
    while (puVar4 != puVar28) {
      puVar29 = puVar28 + -0x18;
      lVar18 = *(long *)(puVar28 + -8);
      puVar28 = puVar29;
      if ((lVar18 != 0 && lVar18 != -8) && (lVar18 != -0x10)) {
        FUN_00f0f6e0(puVar29);
      }
    }
    if (local_190 != auStack_180) {
      free(local_190);
    }
    return;
  }
  plVar17 = (long *)*plVar32;
  lVar18 = *plVar17;
  bVar9 = *(byte *)(lVar18 + 0x17) & 0x40;
  if (bVar9 == 0) {
    lVar34 = lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar34 = *(long *)(lVar18 + -8);
  }
  uVar26 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
  puVar3 = (undefined8 *)(lVar34 + uVar26 * 0x18);
  lVar34 = lVar18 + uVar26 * -0x18;
  if (bVar9 != 0) {
    lVar34 = *(long *)(lVar18 + -8);
  }
  for (puVar15 = (undefined8 *)
                 FUN_00bde2f4(lVar34,puVar3,*(undefined8 *)(param_1 + 0x28),
                              *(undefined8 *)(param_1 + 8)); puVar15 != puVar3;
      puVar15 = (undefined8 *)
                FUN_00bde2f4(puVar15 + 3,puVar3,*(undefined8 *)(param_1 + 0x28),
                             *(undefined8 *)(param_1 + 8))) {
    plVar21 = (long *)*puVar15;
    local_3f8 = plVar21;
    if ((char)plVar21[2] == '=') {
      local_3f8 = (long *)plVar21[-3];
    }
    lVar18 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),plVar21,0);
    if ((plVar17[2] == lVar18) ||
       (lVar18 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),local_3f8,0), plVar17[2] == lVar18)) {
      lVar34 = *local_3f8;
      uVar14 = FUN_00de34f4(*(undefined8 *)(param_1 + 8),lVar34);
      uVar5 = *(uint *)(plVar32 + 1);
      plVar21 = (long *)*plVar32;
      lVar18 = 0;
      plVar17 = plVar21;
      goto LAB_0021d458;
    }
  }
  goto LAB_0021d4ac;
LAB_0021d458:
  plVar25 = plVar17 + 3;
  if (plVar25 == plVar21 + (ulong)uVar5 * 3) goto code_r0x0021d464;
  lVar30 = *plVar25;
  if (*(char *)(lVar30 + 0x10) == 'N') {
    FUN_00db1c5c(*(undefined8 *)(param_1 + 0x28));
    lVar30 = FUN_00e7d0bc();
  }
  cVar8 = FUN_00de2710(plVar17[5]);
  lVar19 = lVar18;
  if ((cVar8 == '\0') &&
     (lVar19 = FUN_00dfb010(*(undefined8 *)(param_1 + 8),plVar17[5],uVar14), lVar18 != 0)) {
    lVar19 = FUN_0021b294(*(undefined8 *)(param_1 + 8),lVar18,lVar19);
  }
  if ((lVar19 == 0) || (cVar8 = FUN_00de2710(lVar19), cVar8 != '\0')) {
    plVar16 = local_3f8;
  }
  else {
    FUN_009b65bc(auStack_288);
    FUN_00bd46e0(auStack_2b8);
    uVar31 = FUN_00e1c6cc(auStack_300,lVar19,uVar14,lVar30);
    uVar23 = FUN_00dea4e4(*(undefined8 *)(param_1 + 8),local_3f8);
    uVar33 = *(undefined8 *)(param_1 + 8);
    uVar31 = FUN_00dea4e4(uVar33,uVar31);
    uVar31 = FUN_0021b294(uVar33,uVar23,uVar31);
    plVar16 = (long *)FUN_00e1c6cc(auStack_300,uVar31,lVar34,lVar30);
    lVar18 = *plVar25;
    lVar20 = plVar17[4];
    uVar31 = *(undefined8 *)(param_1 + 0x20);
    if (((*(short *)(lVar19 + 0x18) == 0) &&
        (cVar8 = FUN_00bdf210(uVar31,lVar18,lVar20), cVar8 != '\0')) &&
       (uVar10 = FUN_008470a8(*(long *)(lVar19 + 0x20) + 0x18), uVar10 < 0x41)) {
      auVar35 = FUN_00bde0f8(uVar31,lVar18,lVar20);
      lVar18 = *(long *)(lVar19 + 0x20);
      if (*(uint *)(lVar18 + 0x20) < 0x41) {
        uVar26 = (ulong)(0x40 - *(uint *)(lVar18 + 0x20));
        lVar18 = (*(long *)(lVar18 + 0x18) << (uVar26 & 0x3f)) >> (uVar26 & 0x3f);
      }
      else {
        lVar18 = **(long **)(lVar18 + 0x18);
      }
      if (lVar18 != 0) {
        cVar8 = FUN_00e3af18(uVar31,auVar35._0_8_,0,lVar18,1,0,auVar35._8_8_ & 0xffffffff,0);
      }
      if (cVar8 != '\0') goto LAB_0021d420;
    }
    lVar19 = 0;
    local_3f8 = plVar16;
  }
LAB_0021d420:
  lVar18 = *(long *)plVar17[4];
  if (lVar34 != lVar18) {
    local_330 = FUN_00f0e9b0(lVar30);
    local_348 = (long **)0x0;
    local_338 = (long *)0x0;
    local_328 = 0;
    local_320 = 0;
    local_318 = 0;
    local_310 = 0;
    local_340 = 0;
    FUN_007a2238(&local_348,lVar30);
    local_378[0] = (long *)0x12a4bd0;
    local_367 = 1;
    local_368 = 3;
    if (*plVar16 != lVar18) {
      if (*(byte *)(plVar16 + 2) < 0x11) {
        plVar16 = (long *)FUN_00e9ab70(plVar16,lVar18);
      }
      else {
        local_350 = CONCAT22(local_350._2_2_,0x101);
        plVar16 = (long *)FUN_00ed5834(plVar16,lVar18,&local_360,0);
        plVar6 = local_338;
        if (local_340 != 0) {
          FUN_00e7cee0(local_340 + 0x28,plVar16);
          if (plVar16 == (long *)0x0) {
            _DAT_00000008 = plVar6;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0x21de90);
            (*pcVar7)();
          }
          lVar18 = *plVar6;
          plVar16[4] = (long)plVar6;
          plVar16[3] = lVar18;
          *(long **)(lVar18 + 8) = plVar16 + 3;
          *plVar6 = (long)(plVar16 + 3);
        }
        FUN_00f115ec(plVar16,local_378,1);
        if (local_348 != (long **)0x0) {
          local_380 = local_348;
          ppplVar1 = (long ***)(plVar16 + 6);
          FUN_00ef4498(&local_380,local_348,2);
          if (ppplVar1 != &local_380) {
            if (plVar16[6] != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            *ppplVar1 = local_380;
            if (local_380 != (long **)0x0) {
              FUN_00ef4ba0(&local_380,local_380,ppplVar1);
              local_380 = (long **)0x0;
            }
          }
          if (local_380 != (long **)0x0) {
            FUN_00ef1b74(&local_380);
          }
        }
      }
    }
    if (local_348 != (long **)0x0) {
      FUN_00ef1b74(&local_348);
    }
  }
  FUN_00f0b8e8(*plVar25,plVar17[4],plVar16);
  FUN_00be49c4(&local_190,plVar17 + 4);
  lVar18 = lVar19;
  plVar17 = plVar25;
  goto LAB_0021d458;
code_r0x0021d464:
  if (*(char *)(*(long *)(*plVar32 + (ulong)*(uint *)(plVar32 + 1) * 0x18 + -0x18) + 0x10) == 'N') {
    auVar35 = FUN_00e7d928(**(undefined8 **)(*(long *)(param_1 + 0x28) + 0x20));
    plVar17 = auVar35._0_8_;
    while (plVar17 != auVar35._8_8_) {
      lVar18 = *plVar17;
      lVar30 = *local_3f8;
      if ((lVar18 == lVar30) ||
         (((*(char *)(lVar18 + 8) == '\x0f' && (*(char *)(lVar30 + 8) == '\x0f')) &&
          (*(uint *)(lVar18 + 8) >> 8 == *(uint *)(lVar30 + 8) >> 8)))) {
        lVar18 = FUN_00db1c5c(*(undefined8 *)(param_1 + 0x28));
        uVar26 = (ulong)*(uint *)((long)plVar17 + 0x14) & 0xfffffff;
        plVar21 = plVar17 + uVar26 * -3;
        uVar22 = 0;
        do {
          uVar27 = uVar22 & 0xffffffff;
          if (uVar22 == uVar26) {
            uVar27 = 0xffffffff;
            break;
          }
          plVar25 = plVar21;
          if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) != 0) {
            plVar25 = (long *)plVar17[-1];
          }
          lVar30 = uVar22 + (ulong)*(uint *)(plVar17 + 7) * 3 + 1;
          uVar22 = uVar22 + 1;
        } while (plVar25[lVar30] != lVar18);
        if ((*(byte *)((long)plVar17 + 0x17) >> 6 & 1) != 0) {
          plVar21 = (long *)plVar17[-1];
        }
        plVar21 = (long *)plVar21[uVar27 * 3];
        if (0x17 < *(byte *)(plVar21 + 2)) {
          lVar18 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),plVar21,0);
          lVar30 = FUN_00dff4d4(*(undefined8 *)(param_1 + 8),local_3f8,0);
          if (lVar18 == lVar30) {
            lVar18 = *plVar21;
            if (lVar34 == lVar18) {
              plVar25 = local_3f8;
            }
            else {
              FUN_00db1c5c(*(undefined8 *)(param_1 + 0x28));
              uVar14 = FUN_00e7d0bc();
              local_330 = FUN_00f0e9b0();
              local_348 = (long **)0x0;
              local_338 = (long *)0x0;
              local_328 = 0;
              local_320 = 0;
              local_318 = 0;
              local_310 = 0;
              local_340 = 0;
              FUN_007a2238(&local_348,uVar14);
              local_360 = (long **)plVar21[6];
              if (local_360 != (long **)0x0) {
                FUN_00ef4498(&local_360,local_360,2);
              }
              if (local_348 != (long **)0x0) {
                FUN_00ef1b74(&local_348);
              }
              local_348 = local_360;
              if (local_360 != (long **)0x0) {
                FUN_00ef4ba0(&local_360,local_360,&local_348);
                local_360 = (long **)0x0;
              }
              if (local_360 != (long **)0x0) {
                FUN_00ef1b74(&local_360);
              }
              local_350 = CONCAT22(local_350._2_2_,0x100);
              local_360 = (long **)0x12a4bd0;
              local_350 = CONCAT31(local_350._1_3_,3);
              plVar25 = (long *)FUN_0075d888(&local_348,local_3f8,lVar18,&local_360);
              if (local_348 != (long **)0x0) {
                FUN_00ef1b74(&local_348);
              }
            }
            FUN_00f0b8e8(plVar17,plVar21,plVar25);
            if (local_184 <= local_188) {
              FUN_009bb630(&local_190,0);
            }
            puVar4 = local_190 + (ulong)local_188 * 0x18;
            if (puVar4 != (undefined1 *)0x0) {
              *(undefined8 *)(local_190 + (ulong)local_188 * 0x18) = 6;
              *(undefined8 *)(puVar4 + 8) = 0;
              *(long **)(puVar4 + 0x10) = plVar21;
              if ((plVar21 != (long *)&DAT_fffffffffffffff8) &&
                 (plVar21 != (long *)&DAT_fffffffffffffff0)) {
                FUN_00f0ea28();
              }
            }
            local_188 = local_188 + 1;
          }
        }
      }
      lVar18 = plVar17[4];
      if (lVar18 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x21de98);
        (*pcVar7)();
      }
      plVar17 = (long *)0x0;
      if (*(char *)(lVar18 + -8) == 'N') {
        plVar17 = (long *)(lVar18 + -0x18);
      }
    }
  }
LAB_0021d4ac:
  plVar32 = plVar32 + 6;
  *(undefined1 *)(param_1 + 0x30) = 1;
  goto LAB_0021d1c0;
}

