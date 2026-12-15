// 功能：功能未能确认；可见对 memcpy、SUB84 的调用。
// rea decompile_all
// name: FUN_00800000
// address: 0x800000
// body: available
// range: 0x800000-0x801b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 (*) [16] FUN_00800000(undefined1 (*param_1) [16],long *param_2,undefined8 *param_3)

{
  bool bVar1;
  ulong *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  undefined5 uVar11;
  bool bVar12;
  undefined1 uVar13;
  byte bVar14;
  byte bVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  ulong uVar25;
  undefined1 *puVar26;
  undefined8 uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  uint uVar30;
  undefined4 extraout_var;
  undefined8 *puVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  long lVar36;
  code *pcVar37;
  ulong uVar38;
  undefined8 uVar39;
  int iVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  undefined8 in_stack_fffffffffffff968;
  undefined4 uVar46;
  byte bVar47;
  ulong local_600;
  undefined8 *local_5e0;
  undefined4 local_5d0;
  undefined4 local_584;
  uint local_570;
  long local_568;
  long local_558;
  uint local_54c;
  ulong local_540;
  long local_4a8;
  uint local_480;
  undefined4 local_47c;
  undefined8 local_478;
  uint local_470;
  ulong local_448;
  undefined8 local_430;
  ulong uStack_428;
  undefined8 local_420;
  undefined1 local_410 [16];
  undefined1 local_400 [16];
  ulong local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  ulong local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0 [2];
  undefined1 *local_3a0;
  uint local_398;
  uint local_394;
  undefined1 local_390 [32];
  undefined1 *local_370;
  uint local_368;
  uint local_364;
  undefined1 local_360 [64];
  undefined8 local_320;
  ulong local_318;
  undefined1 local_310;
  undefined7 uStack_30f;
  ulong local_308;
  undefined4 local_300;
  uint uStack_2fc;
  int local_2f8;
  undefined4 uStack_2f4;
  undefined8 local_2d0;
  undefined1 local_2c8 [12];
  undefined4 uStack_2bc;
  undefined8 *local_2b8;
  undefined1 local_2b0;
  byte bStack_2af;
  undefined2 uStack_2ae;
  undefined4 uStack_2ac;
  undefined1 *local_280;
  uint local_278;
  uint local_274;
  undefined1 local_270 [192];
  undefined1 local_1b0 [16];
  ulong local_1a0;
  undefined8 *local_198;
  ulong local_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 auStack_170 [128];
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [160];
  undefined8 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  *(undefined4 *)(param_3 + 0x113) = 0;
  uVar35 = param_3[2];
  local_370 = local_360;
  local_3a0 = local_390;
  local_368 = 0;
  local_364 = 4;
  local_398 = 0;
  local_394 = 4;
  puVar24 = (undefined1 *)FUN_00a4f330(*(undefined8 *)(param_3[10] + 0x20));
  FUN_009a9be0(param_2,puVar24,param_3[2],&local_370,&local_3a0,0);
  if (*(char *)((long)param_3 + 0x1a) != '\0') {
    local_1b0._0_8_ = &local_1a0;
    local_1b0._8_8_ = 0x400000000;
    if (local_368 != 0) {
      FUN_007ff364(local_1b0,&local_370);
    }
    uVar17 = local_398;
    local_280 = local_270;
    local_278 = 0;
    local_274 = 4;
    if (local_398 == 0) {
      local_600 = local_1b0._8_8_ & 0xffffffff;
      if (local_600 != 0) goto LAB_00800110;
    }
    else {
      if (local_3a0 == local_390) {
        uVar38 = (ulong)local_398;
        if (4 < uVar38) {
          FUN_00ffe354(&local_280,local_270,uVar38,8);
          uVar38 = (ulong)local_398;
        }
        if (uVar38 != 0) {
          memcpy(local_280,local_3a0,uVar38 << 3);
        }
        local_278 = uVar17;
      }
      else {
        local_280 = local_3a0;
        local_278 = local_398;
        local_274 = local_394;
        local_394 = 0;
        local_3a0 = local_390;
      }
      local_278 = uVar17;
      local_398 = 0;
      local_600 = local_1b0._8_8_ & 0xffffffff;
      if (local_600 != 0) {
LAB_00800110:
        uVar38 = 0;
        lVar41 = 0;
        do {
          local_5e0 = &local_320;
          puVar28 = (undefined8 *)(local_1b0._0_8_ + lVar41 * 2);
          lVar42 = *(long *)(local_280 + lVar41);
          uVar27 = *puVar28;
          uVar39 = puVar28[1];
          uVar13 = FUN_0062f508(param_2,*(undefined8 *)param_3[2],uVar27,uVar39);
          local_320 = (undefined1 *)CONCAT71(local_320._1_7_,uVar13);
          uVar17 = FUN_007f6154(param_2,*(undefined8 *)param_3[2],uVar27,uVar39);
          uVar43 = (ulong)uVar17;
          uVar25 = FUN_005c814c(local_5e0);
          uVar13 = (undefined1)local_320;
          uVar32 = (ulong)local_368;
          if (local_364 - uVar32 < uVar43) {
            FUN_00ffe354(&local_370,local_360,uVar43 + uVar32,0x10);
            uVar32 = (ulong)local_368;
          }
          puVar26 = local_370 + uVar32 * 0x10;
          if (uVar43 != 0) {
            do {
              uVar43 = uVar43 - 1;
              if (puVar26 != (undefined1 *)0x0) {
                *puVar26 = uVar13;
                *(undefined8 *)(puVar26 + 8) = 0;
              }
              puVar26 = puVar26 + 0x10;
            } while (uVar43 != 0);
            uVar32 = (ulong)local_368;
          }
          local_368 = (int)uVar32 + uVar17;
          if (uVar17 != 0) {
            uVar43 = 0;
            uVar20 = 0;
            do {
              while( true ) {
                local_2d0 = (undefined1 *)(lVar42 + uVar43);
                uVar20 = uVar20 + 1;
                uVar43 = (ulong)((int)uVar43 + ((uint)(uVar25 >> 3) & 0x1fffffff));
                if (local_398 < local_394) break;
                FUN_00ffe354(&local_3a0,local_390,0,8);
                *(undefined1 **)(local_3a0 + (ulong)local_398 * 8) = local_2d0;
                local_398 = local_398 + 1;
                if (uVar20 == uVar17) goto LAB_0080027c;
              }
              *(undefined1 **)(local_3a0 + (ulong)local_398 * 8) = local_2d0;
              local_398 = local_398 + 1;
            } while (uVar20 != uVar17);
          }
LAB_0080027c:
          uVar38 = uVar38 + 1;
          lVar41 = lVar41 + 8;
        } while (uVar38 != local_600);
      }
      if (local_280 != local_270) {
        free(local_280);
      }
    }
    FUN_007fa044(local_1b0);
  }
  bVar3 = *(byte *)(param_3 + 3);
  local_280 = local_270;
  local_1b0._0_8_ = &local_1a0;
  local_274 = 4;
  local_278 = 0;
  local_1b0._8_8_ = 0x200000000;
  uVar23 = *(undefined4 *)(param_3 + 4);
  uVar39 = param_3[2];
  bVar12 = (bVar3 & 1) != 0;
  uVar27 = local_1b0._8_8_;
  if (bVar12) {
    local_2d0 = (undefined1 *)CONCAT44(local_2d0._4_4_,0x28);
    local_1b0._8_8_ = 0x200000001;
    local_1a0 = CONCAT44(local_1a0._4_4_,0x28);
    uVar27 = local_1b0._8_8_;
  }
  uVar17 = (uint)bVar12;
  uVar13 = (undefined1)local_300;
  if ((bVar3 >> 1 & 1) != 0) {
    local_1b0._12_4_ = SUB84((ulong)uVar27 >> 0x20,0);
    local_2d0._4_4_ = (undefined4)((ulong)local_2d0 >> 0x20);
    local_2d0 = (undefined1 *)CONCAT44(local_2d0._4_4_,0x3b);
    bVar12 = (uint)local_1b0._12_4_ <= uVar17;
    local_1b0._8_8_ = uVar27;
    if (bVar12) {
      FUN_00ffe354(local_1b0,&local_1a0,0,4);
      uVar17 = local_1b0._8_4_;
    }
    uVar13 = (undefined1)local_300;
    *(undefined4 *)(local_1b0._0_8_ + (ulong)uVar17 * 4) = (undefined4)local_2d0;
    bVar3 = *(byte *)(param_3 + 3);
    uVar17 = local_1b0._8_4_ + 1;
    local_1b0._8_4_ = uVar17;
    uVar27 = local_1b0._8_8_;
  }
  local_1b0._8_8_ = uVar27;
  if ((bVar3 >> 3 & 1) != 0) {
    local_300 = CONCAT31(local_300._1_3_,uVar13);
    local_1b0._12_4_ = SUB84((ulong)uVar27 >> 0x20,0);
    local_2d0._4_4_ = (undefined4)((ulong)local_2d0 >> 0x20);
    local_2d0 = (undefined1 *)CONCAT44(local_2d0._4_4_,0xc);
    bVar12 = (uint)local_1b0._12_4_ <= uVar17;
    if (bVar12) {
      FUN_00ffe354(local_1b0,&local_1a0,0,4);
      uVar17 = local_1b0._8_4_;
    }
    *(undefined4 *)(local_1b0._0_8_ + (ulong)uVar17 * 4) = (undefined4)local_2d0;
    uVar17 = local_1b0._8_4_ + 1;
    local_1b0._8_4_ = uVar17;
  }
  uVar27 = FUN_00e7b680(*(undefined8 *)param_3[2],0,local_1b0._0_8_,uVar17);
  if ((ulong *)local_1b0._0_8_ != &local_1a0) {
    free((void *)local_1b0._0_8_);
  }
  FUN_00b2decc(uVar23,uVar39,uVar27,&local_280,param_2,puVar24);
  lVar41 = *param_2;
  if (*(code **)(lVar41 + 0x530) == (code *)&LAB_0071aa9c) {
LAB_00800370:
    if (local_368 != 0) {
      uVar17 = local_368 - 1;
      lVar42 = 0;
      do {
        uVar38 = *(ulong *)(local_370 + lVar42);
        puVar28 = *(undefined8 **)((long)(local_370 + lVar42) + 8);
        if (*(code **)(lVar41 + 0x198) == FUN_0062fa00) {
          uVar13 = FUN_0062f508(param_2,*(undefined8 *)param_3[2],uVar38,puVar28);
          uVar23 = *(undefined4 *)(param_3 + 4);
          pcVar37 = *(code **)(*param_2 + 0x1a0);
          uVar27 = *(undefined8 *)param_3[2];
          if (pcVar37 != FUN_0062f734) goto LAB_0080056c;
LAB_0080041c:
          iVar18 = FUN_007f6154(param_2,uVar27,uVar38,puVar28);
        }
        else {
          uVar13 = (**(code **)(lVar41 + 0x198))
                             (param_2,*(undefined8 *)param_3[2],*(undefined4 *)(param_3 + 4),uVar38,
                              puVar28);
          uVar23 = *(undefined4 *)(param_3 + 4);
          pcVar37 = *(code **)(*param_2 + 0x1a0);
          uVar27 = *(undefined8 *)param_3[2];
          if (pcVar37 == FUN_0062f734) goto LAB_0080041c;
LAB_0080056c:
          iVar18 = (*pcVar37)(param_2,uVar27,uVar23,uVar38,puVar28);
        }
        if (iVar18 != 0) {
          uVar20 = *(uint *)(param_3 + 0x113);
          iVar40 = 0;
          do {
            bVar3 = *(byte *)(param_3 + 3);
            iVar40 = iVar40 + 1;
            local_190 = CONCAT71(local_190._1_7_,bVar3 >> 5) & 0xffffffffffffff01;
            local_1a0 = uVar38;
            local_198 = puVar28;
            local_1b0[8] = uVar13;
            local_1b0._0_4_ = ((local_1b0._1_4_ & 0xfff800) >> 0x10 & 0xf8) << 0x18;
            local_1b0._4_4_ = 0;
            if ((bVar3 & 1) != 0) {
              local_1b0._4_4_ = 0;
              local_1b0._1_3_ = local_1b0._1_3_;
              local_1b0[0] = 2;
            }
            if ((bVar3 >> 1 & 1) != 0) {
              local_1b0._0_8_ = local_1b0._0_8_ | 1;
            }
            if ((bVar3 >> 3 & 1) != 0) {
              local_1b0._0_8_ = local_1b0._0_8_ | 4;
            }
            if (*(uint *)((long)param_3 + 0x89c) <= uVar20) {
              FUN_00ffe354(param_3 + 0x112,param_3 + 0x114,0,0x30);
              uVar20 = *(uint *)(param_3 + 0x113);
            }
            puVar29 = (undefined8 *)(param_3[0x112] + (ulong)uVar20 * 0x30);
            *puVar29 = local_1b0._0_8_;
            puVar29[1] = local_1b0._8_8_;
            puVar29[2] = local_1a0;
            puVar29[3] = local_198;
            puVar29[4] = local_190;
            puVar29[5] = uStack_188;
            uVar20 = *(int *)(param_3 + 0x113) + 1;
            *(uint *)(param_3 + 0x113) = uVar20;
          } while (iVar40 != iVar18);
        }
        lVar42 = lVar42 + 0x10;
        if (lVar42 == ((ulong)uVar17 + 1) * 0x10) goto LAB_00800584;
        lVar41 = *param_2;
      } while( true );
    }
    goto LAB_00800598;
  }
  cVar16 = (**(code **)(lVar41 + 0x530))
                     (param_2,*(undefined4 *)(param_3 + 4),*(undefined8 *)(param_3[10] + 0x20),
                      *(byte *)(param_3 + 3) >> 2 & 1,&local_280,*(undefined8 *)param_3[2]);
  if (cVar16 != '\0') {
    lVar41 = *param_2;
    goto LAB_00800370;
  }
  uVar27 = FUN_0074a0f0(puVar24,param_3[2]);
  uVar23 = FUN_00ea1aec(puVar24,param_3[2]);
  local_47c = FUN_00a4e60c(*(undefined8 *)(*(long *)(param_3[10] + 0x20) + 0x38),uVar27,uVar23,0,0,0
                          );
  puVar28 = (undefined8 *)FUN_00f09308(param_3[2],*(undefined4 *)(puVar24 + 4));
  uVar27 = param_3[10];
  uVar13 = FUN_007f0034(puVar24,*(undefined4 *)(puVar24 + 4));
  auVar45 = FUN_007d9020(uVar27,local_47c,uVar13,0,0);
  puVar29 = param_3 + 7;
  puVar31 = (undefined8 *)*puVar29;
  bStack_2af = bStack_2af & 0xfc;
  local_2b0 = 8;
  local_448 = 0;
  puVar34 = (undefined8 *)param_3[8];
  local_2d0 = (undefined1 *)0x0;
  uStack_2ae = (undefined2)uVar23;
  local_2b8 = puVar28;
  local_2c8 = auVar45;
  if (puVar31 == puVar34) {
    if (puVar34 == (undefined8 *)param_3[9]) goto LAB_008019c0;
    lVar41 = 0;
    if (puVar34 != (undefined8 *)0x0) {
      *puVar34 = 0;
      puVar34[1] = auVar45._0_8_;
      puVar34[2] = CONCAT44(uStack_2bc,auVar45._8_4_);
      puVar34[3] = puVar28;
      puVar34[4] = CONCAT44(uStack_2ac,CONCAT22(uStack_2ae,CONCAT11(bStack_2af,8)));
      lVar41 = param_3[8];
    }
    param_3[8] = lVar41 + 0x28;
  }
  else if (puVar34 == (undefined8 *)param_3[9]) {
LAB_008019c0:
    FUN_007ffd88(puVar29,puVar31,&local_2d0);
  }
  else {
    local_190 = CONCAT44(uStack_2ac,CONCAT22(uStack_2ae,CONCAT11(bStack_2af,8)));
    local_1b0._0_8_ = (ulong *)0x0;
    local_1a0 = CONCAT44(uStack_2bc,auVar45._8_4_);
    local_1b0._8_8_ = auVar45._0_8_;
    local_198 = puVar28;
    FUN_007ffb10(puVar29,puVar31,local_1b0);
  }
  *(int *)((long)param_3 + 0x1c) = *(int *)((long)param_3 + 0x1c) + 1;
  uVar27 = FUN_00f04e94(*(undefined8 *)param_3[2]);
  param_3[2] = uVar27;
  *(undefined1 *)((long)param_3 + 0x19) = 0;
  lVar41 = *param_2;
  bVar3 = 0;
  goto LAB_008005b0;
LAB_00800584:
  lVar41 = *param_2;
LAB_00800598:
  bVar3 = 1;
  auVar45 = ZEXT812(0);
  local_47c = 0xffffff9c;
LAB_008005b0:
  local_470 = auVar45._8_4_;
  local_478 = auVar45._0_8_;
  if (*(code **)(lVar41 + 0x4f8) == (code *)&LAB_0062b218) {
LAB_008005c4:
    lVar41 = param_3[7];
    iVar18 = (int)(param_3[8] - lVar41 >> 3);
LAB_008005e4:
    local_480 = iVar18 * -0x33333333;
    *(undefined4 *)(param_3 + 0xf) = 0;
    *(undefined4 *)(param_3 + 0xd1) = 0;
    if (local_480 != 0) {
      uVar17 = 0;
      local_568 = 0;
      do {
        local_2c8._0_8_ = 0x400000000;
        local_2d0 = local_2c8 + 8;
        FUN_009a9be0(param_2,puVar24,*(undefined8 *)(lVar41 + local_568 + 0x18),&local_2d0,0,0);
        local_4a8 = *(long *)(param_3[7] + local_568 + 0x18);
        if ((*(byte *)(param_3[7] + local_568 + 0x20) >> 5 & 1) != 0) {
          local_4a8 = *(long *)(local_4a8 + 0x18);
        }
        bVar15 = 0;
        if (*(code **)(*param_2 + 0x568) != (code *)&LAB_0062b248) {
          bVar15 = (**(code **)(*param_2 + 0x568))
                             (param_2,local_4a8,*(undefined4 *)(param_3 + 4),
                              *(byte *)(param_3 + 3) >> 2 & 1);
        }
        uVar23 = local_2c8._0_4_;
        if (local_2c8._0_4_ != 0) {
          local_558 = 0;
          iVar18 = local_2c8._0_4_ + -1;
          do {
            uVar46 = (undefined4)((ulong)in_stack_fffffffffffff968 >> 0x20);
            iVar40 = (int)local_558;
            local_3d8 = *(undefined8 *)(local_2d0 + local_558 * 0x10);
            local_3d0 = *(ulong *)((long)(local_2d0 + local_558 * 0x10) + 8);
            uVar27 = FUN_00b44b98(&local_3d8,*(undefined8 *)param_3[2]);
            lVar41 = *(long *)(param_3[7] + local_568 + 8);
            pcVar37 = *(code **)(*param_2 + 0x1a8);
            uVar38 = (ulong)(uint)(*(int *)(param_3[7] + local_568 + 0x10) + iVar40);
            local_dc = 8;
            local_24 = 8;
            local_174 = 0x10;
            local_e8 = auStack_d8;
            local_30 = auStack_20;
            local_f0 = &DAT_0140e830;
            local_190 = 0x800000000;
            local_178 = 0;
            local_e0 = 0;
            local_38 = 0;
            local_28 = 0;
            local_198 = &uStack_188;
            local_180 = auStack_170;
            FUN_00e9efd8(local_1b0);
            std::string::assign((string *)&local_f0,(string *)(puVar24 + 0xc0));
            local_1b0[0] = *puVar24;
            local_1b0._4_4_ = *(undefined4 *)(puVar24 + 4);
            local_1b0._8_8_ = *(undefined8 *)(puVar24 + 8);
            local_1a0 = CONCAT44(local_1a0._4_4_,*(undefined4 *)(puVar24 + 0x10));
            FUN_006c3d24(&local_198,puVar24 + 0x18);
            FUN_0050d200(&local_180,puVar24 + 0x30);
            FUN_0050d2e0(&local_e8,puVar24 + 200);
            FUN_0050d3e0(&local_30,puVar24 + 0x180);
            if (pcVar37 == (code *)&LAB_0062bae8) {
              iVar19 = FUN_00ea1a00(local_1b0);
            }
            else {
              iVar19 = (*pcVar37)(param_2,uVar27,local_1b0);
            }
            FUN_00e9f174(local_1b0);
            lVar42 = param_3[7] + local_568;
            bVar4 = *(byte *)(lVar42 + 0x20);
            if ((bVar4 >> 2 & 1) == 0) {
              bVar12 = false;
              cVar10 = '\0';
              cVar16 = '\0';
            }
            else if ((*(int *)(param_3 + 4) == 0x50) && (*(char *)(local_4a8 + 8) == '\r')) {
              bVar12 = iVar40 == 0;
              cVar10 = '\x01';
              cVar16 = '\x01';
            }
            else {
              bVar12 = false;
              cVar10 = '\0';
              cVar16 = '\x01';
            }
            bVar5 = *(byte *)(lVar42 + 0x21);
            bVar47 = bVar4 >> 5 & 1;
            if ((bVar4 >> 6 & 1) == 0) {
              local_5e0._0_1_ = 0;
              if ((bVar4 >> 5 & 1) != 0) goto LAB_00800e20;
              local_584 = 0;
              local_570 = 0;
            }
            else {
              local_5e0._0_1_ = 1;
LAB_00800e20:
              uVar27 = *(undefined8 *)(*(long *)(lVar42 + 0x18) + 0x18);
              local_584 = FUN_0074a0f0(puVar24,uVar27);
              lVar42 = param_3[7] + local_568;
              uVar20 = (uint)*(ushort *)(lVar42 + 0x22);
              if (*(ushort *)(lVar42 + 0x22) == 0) {
                uVar20 = (**(code **)(*param_2 + 400))(param_2,uVar27,puVar24);
                if (uVar20 != 0) {
                  lVar42 = param_3[7] + local_568;
                  goto LAB_00800e50;
                }
                local_570 = 0;
                lVar42 = param_3[7] + local_568;
              }
              else {
LAB_00800e50:
                local_570 = -(int)LZCOUNT(uVar20) & 0xf;
              }
              bVar47 = 1;
            }
            bVar6 = *(byte *)(lVar42 + 0x20);
            local_54c = 0;
            if (iVar19 != 0) {
              local_54c = -(int)LZCOUNT(iVar19) & 0x1f;
            }
            if (*(code **)(*param_2 + 0x198) == FUN_0062fa00) {
              uVar13 = FUN_0062f508(param_2,*(undefined8 *)param_3[2],local_3d8,local_3d0);
              local_3f0 = CONCAT71(local_3f0._1_7_,uVar13);
            }
            else {
              uVar13 = (**(code **)(*param_2 + 0x198))
                                 (param_2,*(undefined8 *)param_3[2],*(undefined4 *)(param_3 + 4),
                                  local_3d8,local_3d0);
              local_3f0 = CONCAT71(local_3f0._1_7_,uVar13);
            }
            if (*(code **)(*param_2 + 0x1a0) == FUN_0062f734) {
              uVar20 = FUN_007f6154(param_2,*(undefined8 *)param_3[2],local_3d8,local_3d0);
            }
            else {
              uVar20 = (**(code **)(*param_2 + 0x1a0))
                                 (param_2,*(undefined8 *)param_3[2],*(undefined4 *)(param_3 + 4),
                                  local_3d8,local_3d0);
            }
            uVar43 = (ulong)uVar20;
            local_1b0._0_8_ = &local_1a0;
            if (4 < uVar43) {
              FUN_00ffe354(local_1b0,local_1b0._0_8_,uVar43,0x10);
            }
            uVar27 = local_1b0._0_8_;
            local_1b0._12_4_ = 4;
            local_1b0._8_4_ = uVar20;
            for (puVar2 = (ulong *)local_1b0._0_8_;
                (ulong *)(local_1b0._0_8_ + uVar43 * 2 * 8) != puVar2; puVar2 = puVar2 + 2) {
              if (puVar2 != (ulong *)0x0) {
                *puVar2 = 0;
                *(undefined4 *)(puVar2 + 1) = 0;
              }
            }
            iVar19 = 0x9c;
            lVar42 = param_3[7];
            bVar7 = *(byte *)(lVar42 + local_568 + 0x20);
            if (((bVar7 & 1) == 0) && (iVar19 = 0x9e, (bVar7 >> 1 & 1) != 0)) {
              iVar19 = 0x9d;
            }
            if ((char)bVar7 < '\0') {
              lVar33 = *(long *)(lVar41 + 0x28);
              lVar36 = uVar38 * 0x10;
              cVar8 = *(char *)(lVar33 + lVar36);
              local_318 = *(ulong *)(lVar33 + lVar36 + 8);
              local_320 = (undefined1 *)CONCAT71(local_320._1_7_,cVar8);
              if (cVar8 == '\0') {
                bVar14 = FUN_00b44b3c(&local_320);
              }
              else {
                bVar14 = (byte)(cVar8 - 0xeU) < 0x69;
              }
              if (bVar3 <= bVar14) goto LAB_00800ac8;
              iVar21 = FUN_005c814c(&local_3f0);
              if ((char)local_3d8 == '\0') {
                iVar22 = FUN_00b44b5c(&local_3d8);
              }
              else {
                iVar22 = FUN_005c814c(&local_3d8);
              }
              if ((iVar21 * uVar20 != iVar22) &&
                 (((iVar19 == 0x9e || ((*(byte *)(param_3 + 3) & 1) != (bVar7 & 1))) ||
                  ((*(byte *)(param_3 + 3) >> 1 & 1) !=
                   (*(byte *)(lVar42 + local_568 + 0x20) >> 1 & 1))))) goto LAB_00800ac8;
              cVar8 = '\x01';
            }
            else {
LAB_00800ac8:
              cVar8 = '\0';
            }
            in_stack_fffffffffffff968 = CONCAT44(uVar46,iVar19);
            local_540 = local_540 & 0xffffffff00000000 | uVar38;
            local_320._0_5_ = CONCAT14(1,*(undefined4 *)(param_3 + 4));
            FUN_007facc8(param_3[10],param_3 + 0xb,lVar41,local_540,uVar27,uVar43,local_3f0 & 0xff,
                         param_3[0xd] & 0xfffffffffffffff8,&local_320,in_stack_fffffffffffff968);
            if (uVar20 != 0) {
              lVar41 = 0;
              do {
                iVar19 = (int)lVar41;
                bVar1 = uVar17 < *(uint *)((long)param_3 + 0x1c);
                lVar42 = (ulong)(uint)*(ulong *)(local_1b0._0_8_ + (lVar41 * 2 + 1) * 8) * 0x10;
                cVar9 = *(char *)(*(long *)(*(ulong *)(local_1b0._0_8_ + lVar41 * 2 * 8) + 0x28) +
                                 lVar42);
                local_3b8 = *(undefined8 *)
                             (*(long *)(*(ulong *)(local_1b0._0_8_ + lVar41 * 2 * 8) + 0x28) +
                              lVar42 + 8);
                local_3c0 = (undefined8 *)CONCAT71(local_3c0._1_7_,cVar9);
                if (cVar9 == '\0') {
                  iVar21 = FUN_00b44b5c(&local_3c0);
                }
                else {
                  iVar21 = FUN_005c814c();
                }
                uVar38 = (ulong)local_320;
                local_2f8 = (iVar21 + 7U >> 3) * iVar19;
                local_300._0_1_ = bVar1;
                local_300 = CONCAT31(local_300._1_3_,bVar1);
                local_318 = CONCAT71(local_318._1_7_,cVar9);
                uStack_2fc = uVar17;
                bVar7 = bVar4 >> 1 & 1 | (bVar4 & 1) << 1 | cVar16 << 2 | (bVar4 >> 3 & 1) << 3 |
                        bVar47 << 4 | (bVar6 >> 4 & 1) << 5 | cVar8 << 6;
                local_320._0_2_ =
                     CONCAT11((byte)local_5e0 | (bVar5 & 1) << 2 | (bVar5 >> 1 & 1) << 3 |
                              cVar10 << 4 | bVar12 << 5,bVar7);
                local_310 = (char)local_3d8;
                local_320._0_2_ = (ushort)local_320 | (ushort)(local_570 << 0xf);
                local_308 = local_3d0;
                uVar11 = CONCAT41(local_584,(byte)(uVar38 >> 0x18) & 0xf8 | (bVar15 & 1) << 1);
                local_320._2_1_ = (byte)((local_570 << 0xf) >> 0x10);
                local_320._0_3_ =
                     CONCAT12(local_320._2_1_ | (byte)(local_54c << 3),(ushort)local_320);
                local_320 = (undefined1 *)CONCAT53(uVar11,(undefined3)local_320);
                if ((iVar19 == 0) && (1 < uVar20)) {
                  local_320 = (undefined1 *)(CONCAT71(local_320._1_7_,bVar7) | 0x80);
LAB_00800c50:
                  uVar30 = *(uint *)(param_3 + 0xf);
                  if (*(uint *)((long)param_3 + 0x7c) <= uVar30) {
LAB_00800d64:
                    FUN_00ffe354(param_3 + 0xe,param_3 + 0x10,0,0x30);
                    uVar30 = *(uint *)(param_3 + 0xf);
                  }
                }
                else {
                  if (lVar41 == 0) goto LAB_00800c50;
                  uVar38 = CONCAT53(uVar11,(undefined3)local_320) & 0xffffffffff07ffff;
                  local_320 = (undefined1 *)(uVar38 | 0x80000);
                  if (uVar20 - 1 != iVar19) goto LAB_00800c50;
                  uVar30 = *(uint *)(param_3 + 0xf);
                  local_320 = (undefined1 *)(CONCAT62(local_320._2_6_,(short)uVar38) | 0x200);
                  if (*(uint *)((long)param_3 + 0x7c) <= uVar30) goto LAB_00800d64;
                }
                lVar42 = lVar41 + 1;
                puVar2 = (ulong *)(param_3[0xe] + (ulong)uVar30 * 0x30);
                *puVar2 = (ulong)local_320;
                puVar2[1] = local_318;
                puVar2[2] = CONCAT71(uStack_30f,local_310);
                puVar2[3] = local_308;
                puVar2[4] = CONCAT44(uStack_2fc,local_300);
                puVar2[5] = CONCAT44(uStack_2f4,local_2f8);
                *(int *)(param_3 + 0xf) = *(int *)(param_3 + 0xf) + 1;
                FUN_00623230(param_3 + 0xd0,(ulong *)(local_1b0._0_8_ + lVar41 * 2 * 8));
                lVar41 = lVar42;
              } while (uVar20 != (uint)lVar42);
            }
            if ((bVar15 != 0) && (iVar18 == iVar40)) {
              lVar41 = param_3[0xe] + ((ulong)*(uint *)(param_3 + 0xf) - 1) * 0x30;
              *(byte *)(lVar41 + 3) = *(byte *)(lVar41 + 3) | 1;
            }
            if ((ulong *)local_1b0._0_8_ != &local_1a0) {
              free((void *)local_1b0._0_8_);
            }
            local_558 = local_558 + 1;
          } while (uVar23 != (int)local_558);
        }
        if (local_2d0 != local_2c8 + 8) {
          free(local_2d0);
        }
        uVar17 = uVar17 + 1;
        local_568 = local_568 + 0x28;
        if (uVar17 == local_480) break;
        lVar41 = param_3[7];
      } while( true );
    }
  }
  else {
    cVar16 = (**(code **)(lVar41 + 0x4f8))(param_2);
    if (cVar16 == '\0') goto LAB_008005c4;
    lVar41 = param_3[7];
    iVar18 = (int)(param_3[8] - lVar41 >> 3) * -0x33333333;
    if (iVar18 != 0) {
      lVar42 = 0;
      lVar36 = (ulong)(iVar18 - 1) * 0x28 + 0x28;
      do {
        while (lVar33 = lVar41 + lVar42, lVar42 = lVar42 + 0x28,
              (*(byte *)(lVar33 + 0x21) >> 1 & 1) == 0) {
          if (lVar42 == lVar36) goto LAB_00801898;
        }
        local_1a0 = local_1a0 & 0xffffffffffffff00;
        local_198 = (undefined8 *)0x0;
        local_1b0._0_4_ = ((local_1b0._1_4_ & 0xfff800) >> 0x10 & 0xf8) << 0x18;
        local_1b0._4_4_ = 0;
        local_190 = local_190 & 0xffffffffffffff00;
        uVar13 = FUN_007effb4(puVar24);
        local_1b0._8_8_ = CONCAT71(local_1b0._9_7_,uVar13);
        uVar13 = FUN_007effb4(puVar24);
        local_1a0 = CONCAT71(local_1a0._1_7_,uVar13);
        local_198 = (undefined8 *)0x0;
        local_1b0._0_8_ = local_1b0._0_8_ | 0x800;
        FUN_007fd8b8(param_3 + 0x112,local_1b0);
        lVar41 = param_3[7];
      } while (lVar42 != lVar36);
LAB_00801898:
      iVar18 = (int)(param_3[8] - lVar41 >> 3);
      goto LAB_008005e4;
    }
    *(undefined4 *)(param_3 + 0xf) = 0;
    *(undefined4 *)(param_3 + 0xd1) = 0;
  }
  local_320 = &local_310;
  local_318 = 0x400000000;
  local_400 = (**(code **)(*param_2 + 0x520))(param_2,param_3,&local_320);
  *(undefined4 *)(param_3 + 1) = local_400._8_4_;
  *param_3 = local_400._0_8_;
  if (param_3 + 0x1d4 != &local_320) {
    uVar23 = (undefined4)local_318;
    uVar38 = (ulong)*(uint *)(param_3 + 0x1d5);
    uVar43 = local_318 & 0xffffffff;
    if (uVar38 < uVar43) {
      if (*(uint *)((long)param_3 + 0xeac) < uVar43) {
        *(undefined4 *)(param_3 + 0x1d5) = 0;
        FUN_00ffe354(param_3 + 0x1d4,param_3 + 0x1d6,uVar43,0x10);
        uVar43 = local_318 & 0xffffffff;
        lVar41 = 0;
      }
      else {
        lVar41 = 0;
        if (uVar38 != 0) {
          lVar41 = uVar38 * 0x10;
          lVar36 = param_3[0x1d4];
          lVar42 = 0;
          do {
            *(undefined8 *)(lVar36 + lVar42) = *(undefined8 *)(local_320 + lVar42);
            lVar33 = lVar42 + 0x10;
            *(undefined4 *)(lVar36 + lVar42 + 8) = *(undefined4 *)(local_320 + lVar42 + 8);
            lVar42 = lVar33;
          } while (lVar33 != lVar41);
          uVar43 = local_318 & 0xffffffff;
        }
      }
      puVar26 = local_320 + lVar41;
      if (puVar26 != local_320 + uVar43 * 0x10) {
        memcpy((void *)(param_3[0x1d4] + lVar41),puVar26,
               (long)(local_320 + uVar43 * 0x10) - (long)puVar26);
      }
    }
    else if (uVar43 != 0) {
      lVar42 = param_3[0x1d4];
      lVar41 = 0;
      do {
        *(undefined8 *)(lVar42 + lVar41) = *(undefined8 *)(local_320 + lVar41);
        lVar36 = lVar41 + 0x10;
        *(undefined4 *)(lVar42 + lVar41 + 8) = *(undefined4 *)(local_320 + lVar41 + 8);
        lVar41 = lVar36;
      } while (lVar36 != uVar43 * 0x10);
    }
    *(undefined4 *)(param_3 + 0x1d5) = uVar23;
  }
  if (*(char *)((long)param_3 + 0x19) != '\0') {
    FUN_007f329c(param_3[10],*param_3,param_3[1]);
    *(undefined8 *)*param_1 = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined8 *)param_1[1] = 0;
    *(undefined4 *)(param_1[1] + 8) = 0;
    goto LAB_00801280;
  }
  puVar26 = local_2c8 + 8;
  local_2c8._0_8_ = 0x400000000;
  local_2d0 = puVar26;
  if (bVar3 == 0) {
    local_3c0 = local_3b0;
    local_3b8 = 0x100000000;
    uVar35 = thunk_FUN_00f09308(uVar35,*(undefined4 *)(puVar24 + 4));
    FUN_009a9be0(param_2,puVar24,uVar35,&local_3c0,0,0);
    uVar17 = local_368;
    uVar38 = local_2c8._0_8_ & 0xffffffff;
    uVar43 = (ulong)local_368;
    uVar35 = *local_3c0;
    uVar27 = local_3c0[1];
    if (uVar43 < uVar38) {
LAB_00801574:
      local_2c8._0_4_ = uVar17;
    }
    else if (uVar38 < uVar43) {
      if ((ulong)local_2c8._0_8_ >> 0x20 < uVar43) {
        FUN_00ffe354(&local_2d0,puVar26,uVar43,0x10);
        uVar38 = local_2c8._0_8_ & 0xffffffff;
      }
      for (puVar28 = (undefined8 *)(local_2d0 + uVar38 * 0x10);
          puVar28 != (undefined8 *)(local_2d0 + uVar43 * 0x10); puVar28 = puVar28 + 2) {
        if (puVar28 != (undefined8 *)0x0) {
          *puVar28 = 0;
          *(undefined4 *)(puVar28 + 1) = 0;
        }
      }
      goto LAB_00801574;
    }
    local_1b0._0_8_ = &local_1a0;
    local_3d8 = 0;
    local_3d0 = local_3d0 & 0xffffffff00000000;
    local_1b0._8_8_ = 0x400000000;
    FUN_007fa414(local_1b0,uVar43,&local_3d8);
    if (uVar17 != 0) {
      puVar28 = param_3 + 0xb;
      lVar41 = 0;
      do {
        uVar39 = param_3[10];
        local_448 = local_448 & 0xffffffff00000000 | (ulong)local_470;
        FUN_007e2ee4(uVar39,*(undefined8 *)(local_3a0 + lVar41),puVar28,uVar35,uVar27,0,0);
        lVar42 = lVar41 * 2;
        uVar23 = extraout_var;
        auVar44 = FUN_007e3d8c(uVar39,0x35,puVar28,uVar35,uVar27,local_478,local_448);
        lVar36 = param_3[10];
        puVar29 = (undefined8 *)(local_3a0 + lVar41);
        puVar31 = (undefined8 *)(local_370 + lVar42);
        lVar41 = lVar41 + 8;
        FUN_00a7a6c8(&local_3d8,*(undefined8 *)(lVar36 + 0x20),local_47c,*puVar29);
        local_3f0 = 0;
        local_3e8 = 0;
        local_3e0 = 0;
        local_430 = local_3d8;
        uStack_428 = local_3d0;
        local_420 = local_3c8;
        auVar45 = FUN_007d7e08(lVar36,*puVar31,puVar31[1],puVar28,*param_3,param_3[1],auVar44._0_8_,
                               auVar44._8_8_,&local_430,CONCAT44(uVar23,1),0,&local_3f0,0);
        *(long *)(local_2d0 + lVar42) = auVar45._0_8_;
        *(int *)(local_2d0 + lVar42 + 8) = auVar45._8_4_;
        *(long *)(local_1b0._0_8_ + lVar42) = auVar45._0_8_;
        *(undefined4 *)(local_1b0._0_8_ + lVar42 + 8) = 1;
      } while (lVar41 != ((ulong)(uVar17 - 1) + 1) * 8);
    }
    local_410 = FUN_007e1d48(param_3[10],2,param_3 + 0xb,1,0,local_1b0._0_8_,
                             local_1b0._8_8_ & 0xffffffff,0);
    *param_3 = local_410._0_8_;
    *(undefined4 *)(param_3 + 1) = local_410._8_4_;
    FUN_007f9280(local_1b0);
    if (local_3c0 != local_3b0) {
      free(local_3c0);
    }
LAB_00801234:
    uVar35 = param_3[10];
    auVar44 = FUN_007d3f84(uVar35,local_370,local_368);
    auVar44 = FUN_007e7e64(uVar35,0x34,param_3 + 0xb,auVar44._0_8_,auVar44._8_8_,local_2d0,
                           local_2c8._0_8_ & 0xffffffff);
    uVar35 = *param_3;
    uVar27 = param_3[1];
    *param_1 = auVar44;
    *(undefined8 *)param_1[1] = uVar35;
    *(undefined8 *)(param_1[1] + 8) = uVar27;
  }
  else {
    bVar3 = *(byte *)(param_3 + 3);
    local_5d0 = 3;
    if ((bVar3 & 1) == 0) {
      bVar3 = bVar3 >> 1;
      local_5d0 = 3;
      if ((bVar3 & 1) != 0) {
        local_5d0 = 4;
      }
    }
    if (local_368 != 0) {
      uVar17 = local_368 - 1;
      lVar41 = 0;
      uVar38 = 0;
      do {
        uVar35 = *(undefined8 *)(local_370 + lVar41);
        uVar27 = *(undefined8 *)((long)(local_370 + lVar41) + 8);
        if (*(code **)(*param_2 + 0x198) == FUN_0062fa00) {
          uVar23 = FUN_0062f508(param_2,*(undefined8 *)param_3[2],uVar35,uVar27);
        }
        else {
          uVar23 = (**(code **)(*param_2 + 0x198))
                             (param_2,*(undefined8 *)param_3[2],*(undefined4 *)(param_3 + 4),uVar35,
                              uVar27);
        }
        if (*(code **)(*param_2 + 0x1a0) == FUN_0062f734) {
          iVar18 = FUN_007f6154(param_2,*(undefined8 *)param_3[2],uVar35,uVar27);
        }
        else {
          iVar18 = (**(code **)(*param_2 + 0x1a0))
                             (param_2,*(undefined8 *)param_3[2],*(undefined4 *)(param_3 + 4),uVar35,
                              uVar27);
        }
        local_3d8 = CONCAT35(local_3d8._5_3_,0x100000000);
        lVar42 = uVar38 * 0x10;
        local_3d8 = CONCAT44(local_3d8._4_4_,*(undefined4 *)(param_3 + 4));
        local_3c0 = (undefined8 *)
                    (CONCAT35(local_3c0._5_3_,CONCAT14(bVar3,(undefined4)local_3c0)) &
                    0xffffff01ffffffff);
        lVar41 = lVar41 + 0x10;
        if ((bVar3 & 1) != 0) {
          local_3c0 = (undefined8 *)CONCAT44(local_3c0._4_4_,local_5d0);
        }
        uVar38 = (ulong)(uint)((int)uVar38 + iVar18);
        auVar44 = FUN_007f4ef4(param_3[10],param_3 + 0xb,local_320 + lVar42,iVar18,uVar23,uVar35,
                               uVar27,&local_3d8,&local_3c0);
        local_1b0 = auVar44;
        FUN_00623230(&local_2d0,local_1b0);
      } while (lVar41 != ((ulong)uVar17 + 1) * 0x10);
      if (local_2c8._0_4_ != 0) goto LAB_00801234;
    }
    uVar35 = *param_3;
    uVar27 = param_3[1];
    *(undefined8 *)*param_1 = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined8 *)param_1[1] = uVar35;
    *(undefined8 *)(param_1[1] + 8) = uVar27;
  }
  FUN_007f9280(&local_2d0);
LAB_00801280:
  FUN_007f9280(&local_320);
  if (local_280 != local_270) {
    free(local_280);
  }
  if (local_3a0 != local_390) {
    free(local_3a0);
  }
  FUN_007fa044(&local_370);
  return param_1;
}

