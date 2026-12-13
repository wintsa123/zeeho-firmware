// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090dd10
// address: 0x90dd10
// body: available
// range: 0x90dd10-0x90ebab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090dd10(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  ushort uVar8;
  long *plVar9;
  undefined1 *puVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar14;
  int iVar15;
  undefined8 *puVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  uint *puVar25;
  ulong uVar26;
  ulong unaff_x27;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [12];
  undefined8 in_stack_fffffffffffff9f8;
  undefined4 uVar30;
  ulong local_568;
  ulong local_558;
  ushort local_540;
  ulong local_530;
  ulong local_528;
  uint local_4fc;
  uint local_4b0;
  ulong local_498;
  ushort local_48a;
  ulong local_488;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  char local_3e8;
  undefined7 uStack_3e7;
  long local_3e0;
  undefined1 local_3d8 [8];
  undefined8 local_3d0;
  long local_3c8;
  undefined4 local_3c0;
  undefined1 local_3b8 [16];
  undefined1 local_3a8 [16];
  byte local_398;
  undefined7 uStack_397;
  long local_390;
  undefined1 local_388 [12];
  undefined4 uStack_37c;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  long *local_330;
  uint local_328;
  uint local_324;
  long local_320 [32];
  undefined1 *local_220;
  ulong local_218;
  undefined1 auStack_210 [256];
  long *local_110;
  undefined8 local_108;
  long local_100 [32];
  
  uVar30 = (undefined4)((ulong)in_stack_fffffffffffff9f8 >> 0x20);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_3 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8));
  local_3e8 = (char)local_108;
  local_3e0 = local_100[0];
  uVar13 = FUN_0062f470(&local_3e8);
  local_3d0 = *(undefined8 *)(param_3 + 0x58);
  local_3d8[0] = *(undefined1 *)(param_3 + 0x50);
  local_3c8 = *(long *)(param_3 + 0x40);
  FUN_00620e6c(&local_3c8);
  puVar19 = *(undefined8 **)(param_3 + 0x20);
  local_3c0 = *(undefined4 *)(param_3 + 0x3c);
  lVar22 = puVar19[5];
  uVar4 = *(uint *)(puVar19 + 6);
  uVar2 = *puVar19;
  uVar3 = puVar19[1];
  uVar26 = puVar19[6];
  local_558 = (ulong)uVar4;
  uVar14 = FUN_00a7a8d4(*(undefined8 *)(param_3 + 0x60));
  lVar21 = *(long *)(param_3 + 0x60);
  uVar26 = uVar26 & 0xffffffff00000000 | (ulong)uVar4;
  uVar6 = *(undefined2 *)(lVar21 + 0x20);
  local_368 = *(undefined8 *)(lVar21 + 0x38);
  local_378 = *(undefined8 *)(lVar21 + 0x28);
  uStack_370 = *(undefined8 *)(lVar21 + 0x30);
  iVar15 = FUN_0062f470(local_3d8);
  uVar4 = uVar14;
  if ((*(byte *)(param_3 + 0x1a) & 8) != 0) {
    uVar4 = 0;
  }
  local_3b8 = FUN_00901f6c(param_1[1],*param_1,iVar15,CONCAT71(uStack_3e7,local_3e8),local_3e0,uVar4
                           ,uVar13 - iVar15);
  uVar20 = local_3b8._8_8_;
  uVar27 = local_3b8._0_8_;
  local_4fc = FUN_0062f470(local_3b8);
  puVar19 = *(undefined8 **)(param_3 + 0x60);
  local_410 = *puVar19;
  uStack_408 = puVar19[1];
  local_400 = puVar19[2];
  local_3a8 = FUN_007d7e08(param_1[1],uVar27,uVar20,&local_3c8,uVar2,uVar3,lVar22,uVar26,&local_410,
                           CONCAT44(uVar30,uVar14),uVar6,&local_378,0);
  local_110 = local_3a8._0_8_;
  local_108 = CONCAT44(local_108._4_4_,1);
  FUN_00623230(param_2,&local_110);
  if (iVar15 <= (int)local_4fc) {
    cVar12 = local_3b8[0];
    if (local_3b8[0] == '\0') {
      cVar11 = FUN_00b44b3c(local_3b8);
      auVar28 = local_3a8;
      if (cVar11 == '\0') goto LAB_0090e04c;
    }
    else {
      auVar28 = local_3a8;
      if (0x68 < (byte)(local_3b8[0] - 0xeU)) {
LAB_0090e04c:
        uVar4 = 0;
        if (local_4fc != 0) {
          uVar4 = uVar13 / local_4fc;
        }
        auVar28 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),local_3b8._0_8_,local_3b8._8_8_,
                               uVar4);
        auVar28 = FUN_007df47c(param_1[1],0x7b,&local_3c8,auVar28._0_8_,auVar28._8_8_,
                               local_3a8._0_8_,local_3a8._8_8_,0);
        auVar28 = FUN_007df47c(param_1[1],0xac,&local_3c8,CONCAT71(uStack_3e7,local_3e8),local_3e0,
                               auVar28._0_8_,auVar28._8_8_,0);
        goto LAB_0090e0bc;
      }
    }
    local_3a8 = auVar28;
    if ((local_3e8 != cVar12) || ((cVar12 == '\0' && (local_3e0 != local_3b8._8_8_)))) {
      local_220 = (undefined1 *)0x0;
      uVar4 = 0;
      if (local_4fc != 0) {
        uVar4 = uVar13 / local_4fc;
      }
      local_110 = local_100;
      local_218 = local_218 & 0xffffffff00000000;
      local_108 = 0x1000000000;
      FUN_007fa414(&local_110,uVar4,&local_220);
      auVar29 = FUN_007d7930(param_1[1],local_3b8._0_8_,local_3b8._8_8_);
      *local_110 = local_3a8._0_8_;
      *(undefined4 *)(local_110 + 1) = local_3a8._8_4_;
      if (uVar4 != 1) {
        uVar26 = 1;
        do {
          uVar13 = (int)uVar26 + 1;
          local_110[uVar26 * 2] = auVar29._0_8_;
          *(int *)(local_110 + uVar26 * 2 + 1) = auVar29._8_4_;
          uVar26 = (ulong)uVar13;
        } while (uVar13 != uVar4);
      }
      auVar28 = FUN_007e1d48(param_1[1],0x77,&local_3c8,CONCAT71(uStack_3e7,local_3e8),local_3e0,
                             local_110,local_108 & 0xffffffff,0);
      if (local_110 != local_100) {
        free(local_110);
      }
    }
    goto LAB_0090e0bc;
  }
  local_330 = local_320;
  iVar7 = iVar15 - local_4fc;
  local_328 = 0;
  local_324 = 0x10;
  FUN_00623230(&local_330,local_3a8);
  auVar28 = local_3a8;
  if (0 < iVar7) {
    iVar1 = 0;
    do {
      lVar21 = local_558 * 0x10;
      uVar16 = local_4fc + 7;
      if (-1 < (int)local_4fc) {
        uVar16 = local_4fc;
      }
      local_568 = local_568 & 0xffffffff00000000 | local_558;
      uVar16 = (int)uVar16 >> 3;
      iVar1 = iVar1 + uVar16;
      uVar27 = param_1[1];
      local_530 = local_530 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar22 + 0x28) + lVar21);
      auVar28 = FUN_007e2ee4(uVar27,uVar16,&local_3c8,local_530,
                             *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar21 + 8),0,0);
      uVar30 = auVar28._12_4_;
      uVar8 = local_540 & 0xf003;
      local_528 = local_528 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar22 + 0x28) + lVar21);
      local_540 = local_540 & 0xf003 | 3;
      auVar28 = FUN_007e3d8c(uVar27,0x35,&local_3c8,local_528,
                             *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar21 + 8),lVar22,local_568
                             ,local_528,auVar28,uVar8 | 3);
      uVar23 = auVar28._8_8_;
      lVar22 = auVar28._0_8_;
      local_388._0_8_ = 0;
      local_388._8_4_ = 0;
      local_558 = uVar23 & 0xffffffff;
      if (iVar7 < (int)local_4fc) {
        auVar28 = FUN_00901f6c(param_1[1],*param_1,iVar7,CONCAT71(uStack_3e7,local_3e8),local_3e0,
                               uVar4,uVar13 - iVar15);
        local_3b8 = auVar28;
        if (auVar28[0] == '\0') {
          local_4fc = FUN_00b44b5c(local_3b8);
        }
        else {
          local_4fc = FUN_005c814c(local_3b8);
        }
        uVar26 = uVar26 & 0xffffffff00000000 | uVar23 & 0xffffffff;
        uVar27 = param_1[1];
        FUN_007c4e6c(&local_360,*(undefined8 *)(param_3 + 0x60),iVar1);
        local_400 = local_350;
        local_410 = local_360;
        uStack_408 = uStack_358;
        local_388 = FUN_007d7e08(uVar27,local_3b8._0_8_,local_3b8._8_8_,&local_3c8,uVar2,uVar3,
                                 lVar22,uVar26,&local_410,
                                 CONCAT44(uVar30,-(uVar16 | uVar14) & (uVar16 | uVar14)),uVar6,
                                 &local_378,0);
        local_110 = local_388._0_8_;
        local_108 = CONCAT44(local_108._4_4_,1);
        FUN_00623230(param_2,&local_110);
        cVar12 = **(char **)(local_388._0_8_ + 0x28);
        local_108 = *(ulong *)(*(char **)(local_388._0_8_ + 0x28) + 8);
        local_110 = (long *)CONCAT71(local_110._1_7_,cVar12);
        if (cVar12 == '\0') {
          cVar12 = FUN_00b44b3c(&local_110);
        }
        else {
          cVar12 = (byte)(cVar12 - 0xeU) < 0x69;
        }
        if ((cVar12 != '\0') && (iVar7 <= (int)local_4fc)) {
          local_108 = 0x1000000000;
          local_110 = local_100;
          FUN_00623230(&local_110,local_388);
          bVar5 = **(byte **)(local_388._0_8_ + 0x28);
          uVar23 = (ulong)bVar5;
          uVar27 = *(undefined8 *)(*(byte **)(local_388._0_8_ + 0x28) + 8);
          local_218 = uVar27;
          local_220._0_1_ = bVar5;
          uVar16 = FUN_0062f470(&local_220);
          cVar12 = **(char **)(local_3a8._0_8_ + 0x28);
          local_218 = *(ulong *)(*(char **)(local_3a8._0_8_ + 0x28) + 8);
          local_220 = (undefined1 *)CONCAT71(local_220._1_7_,cVar12);
          if (cVar12 != '\0') goto LAB_0090e4b8;
          while( true ) {
            lVar21 = local_3a8._0_8_;
            uVar17 = FUN_00b44b5c(&local_220);
            if (uVar17 <= uVar16) break;
            while( true ) {
              unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar23;
              local_220 = (undefined1 *)0x0;
              local_218 = local_218 & 0xffffffff00000000;
              auVar29 = FUN_007d7788(param_1[1],0x31,&local_220,unaff_x27,uVar27);
              if (local_220 != (undefined1 *)0x0) {
                FUN_00ef1b74(&local_220);
              }
              local_218 = CONCAT44(local_218._4_4_,auVar29._8_4_);
              local_220 = auVar29._0_8_;
              if (local_108._4_4_ <= (uint)local_108) {
                FUN_00ffe354(&local_110,local_100,0,0x10);
              }
              local_110[(ulong)(uint)local_108 * 2] = (long)local_220;
              (local_110 + (ulong)(uint)local_108 * 2)[1] = local_218;
              local_108 = CONCAT44(local_108._4_4_,(uint)local_108 + 1);
              bVar5 = **(byte **)(local_388._0_8_ + 0x28);
              uVar23 = (ulong)bVar5;
              uVar27 = *(undefined8 *)(*(byte **)(local_388._0_8_ + 0x28) + 8);
              local_220 = (undefined1 *)CONCAT71(local_220._1_7_,bVar5);
              local_218 = uVar27;
              if (bVar5 == 0) {
                iVar18 = FUN_00b44b5c();
              }
              else {
                iVar18 = FUN_005c814c(&local_220);
              }
              uVar16 = uVar16 + iVar18;
              cVar12 = **(char **)(local_3a8._0_8_ + 0x28);
              local_218 = *(ulong *)(*(char **)(local_3a8._0_8_ + 0x28) + 8);
              local_220 = (undefined1 *)CONCAT71(local_220._1_7_,cVar12);
              if (cVar12 == '\0') break;
LAB_0090e4b8:
              lVar21 = local_3a8._0_8_;
              uVar17 = FUN_005c814c(&local_220);
              if (uVar17 <= uVar16) goto LAB_0090e4c8;
            }
          }
LAB_0090e4c8:
          uVar16 = local_4b0 & 0xfffff000;
          local_4b0 = CONCAT22(local_4b0._2_2_,(short)uVar16);
          local_498 = local_498 & 0xffffffffffffff00 | (ulong)**(byte **)(lVar21 + 0x28);
          auVar29 = FUN_007e1d48(param_1[1],0x77,&local_3c8,local_498,
                                 *(undefined8 *)(*(byte **)(lVar21 + 0x28) + 8),local_110,
                                 local_108 & 0xffffffff,uVar16);
          local_388 = auVar29;
          if (local_110 != local_100) {
            free(local_110);
          }
        }
        uVar23 = (ulong)local_328;
        if (local_324 <= local_328) goto LAB_0090e6e0;
      }
      else {
        uVar26 = uVar26 & 0xffffffff00000000 | uVar23 & 0xffffffff;
        uVar27 = param_1[1];
        FUN_007c4e6c(&local_348,*(undefined8 *)(param_3 + 0x60),iVar1);
        local_400 = local_338;
        local_410 = local_348;
        uStack_408 = uStack_340;
        local_388 = FUN_007d7e08(uVar27,local_3b8._0_8_,local_3b8._8_8_,&local_3c8,uVar2,uVar3,
                                 lVar22,uVar26,&local_410,
                                 CONCAT44(uVar30,-(uVar16 | uVar14) & (uVar16 | uVar14)),uVar6,
                                 &local_378,0);
        local_110 = local_388._0_8_;
        local_108 = CONCAT44(local_108._4_4_,1);
        FUN_00623230(param_2,&local_110);
        uVar23 = (ulong)local_328;
        if (local_324 <= local_328) {
LAB_0090e6e0:
          FUN_00ffe354(&local_330,local_320,0);
          uVar23 = (ulong)local_328;
        }
      }
      iVar7 = iVar7 - local_4fc;
      local_330[uVar23 * 2] = local_388._0_8_;
      (local_330 + uVar23 * 2)[1] = CONCAT44(uStack_37c,local_388._8_4_);
      local_328 = local_328 + 1;
      local_3a8._8_4_ = local_388._8_4_;
      auVar28._8_8_ = local_3a8._8_8_;
      auVar28._0_8_ = local_388._0_8_;
      local_3a8._0_8_ = local_388._0_8_;
    } while (0 < iVar7);
  }
  uVar4 = local_328;
  cVar12 = *(char *)(*(long *)(*local_330 + 0x28) + (ulong)*(uint *)(local_330 + 1) * 0x10);
  local_108 = *(ulong *)(*(long *)(*local_330 + 0x28) + (ulong)*(uint *)(local_330 + 1) * 0x10 + 8);
  local_110 = (long *)CONCAT71(local_110._1_7_,cVar12);
  local_3a8 = auVar28;
  if (cVar12 == '\0') {
    cVar12 = FUN_00b44b3c(&local_110);
    if (cVar12 == '\0') goto LAB_0090e5d4;
LAB_0090e748:
    local_220 = auStack_210;
    uVar14 = uVar4 - 1;
    uVar26 = (ulong)uVar14;
    uVar23 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar26 << 4;
    local_110 = (long *)0x0;
    local_108 = local_108 & 0xffffffff00000000;
    local_218 = 0x1000000000;
    FUN_007fa414(&local_220,uVar4,&local_110);
    plVar9 = local_330;
    puVar19 = (undefined8 *)((long)local_330 + uVar23);
    lVar22 = *(long *)(*(long *)((long)local_330 + uVar23) + 0x28);
    local_398 = *(byte *)(lVar22 + (ulong)*(uint *)(puVar19 + 1) * 0x10);
    local_390 = *(long *)(lVar22 + (ulong)*(uint *)(puVar19 + 1) * 0x10 + 8);
    if (local_398 == 0) {
      cVar12 = FUN_00b44b3c(&local_398);
    }
    else {
      cVar12 = (byte)(local_398 - 0xe) < 0x69;
    }
    uVar17 = uVar4;
    uVar16 = uVar14;
    if (cVar12 == '\0') {
      uVar16 = uVar4 - 2;
      lVar22 = uVar23 - 0x10;
      if (-1 < (int)uVar16) {
        puVar25 = (uint *)(plVar9 + (long)(int)(uVar4 - 2) * 2 + 1);
        do {
          lVar22 = (-8 - (long)plVar9) + (long)puVar25;
          local_398 = *(byte *)(*(long *)(*(long *)(puVar25 + -2) + 0x28) + (ulong)*puVar25 * 0x10);
          local_390 = *(long *)(*(long *)(*(long *)(puVar25 + -2) + 0x28) + (ulong)*puVar25 * 0x10 +
                               8);
          if (local_398 == 0) {
            cVar12 = FUN_00b44b3c(&local_398);
          }
          else {
            cVar12 = (byte)(local_398 - 0xe) < 0x69;
          }
          puVar25 = puVar25 + -4;
          if (cVar12 != '\0') goto LAB_0090e85c;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0xffffffff);
        lVar22 = -0x10;
      }
LAB_0090e85c:
      puVar10 = local_220;
      uVar23 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar26 << 4;
      auVar29 = FUN_00902214(param_1[1],CONCAT71(uStack_397,local_398),local_390,&local_330,
                             uVar16 + 1,uVar4);
      *(long *)(puVar10 + uVar23) = auVar29._0_8_;
      *(int *)(puVar10 + uVar23 + 8) = auVar29._8_4_;
      puVar19 = (undefined8 *)((long)local_330 + lVar22);
      uVar17 = uVar14;
    }
    uVar23 = (ulong)(uVar17 - 1);
    uVar16 = uVar16 - 1;
    lVar22 = (long)(int)(uVar17 - 1);
    lVar21 = lVar22 * 0x10;
    *(undefined8 *)(local_220 + lVar21) = *puVar19;
    *(undefined4 *)(local_220 + lVar21 + 8) = *(undefined4 *)(puVar19 + 1);
    if (-1 < (int)uVar16) {
      lVar24 = (long)(int)uVar16 << 4;
      do {
        puVar10 = local_220;
        uVar17 = (uint)uVar23;
        puVar19 = (undefined8 *)((long)local_330 + lVar24);
        lVar21 = *(long *)(*(long *)((long)local_330 + lVar24) + 0x28);
        bVar5 = *(byte *)(lVar21 + (ulong)*(uint *)(puVar19 + 1) * 0x10);
        lVar21 = *(long *)(lVar21 + (ulong)*(uint *)(puVar19 + 1) * 0x10 + 8);
        if (local_398 == bVar5) {
          if (bVar5 == 0) {
            if (local_390 != lVar21) goto LAB_0090e90c;
          }
        }
        else {
LAB_0090e90c:
          local_488 = local_488 & 0xffffffffffffff00 | (ulong)bVar5;
          auVar29 = FUN_007e1d48(param_1[1],0x77,&local_3c8,local_488,lVar21,
                                 local_220 + lVar22 * 0x10,uVar4 - uVar17,local_48a & 0xf000);
          *(long *)(puVar10 + uVar26 * 0x10) = auVar29._0_8_;
          *(int *)(puVar10 + uVar26 * 0x10 + 8) = auVar29._8_4_;
          puVar19 = (undefined8 *)((long)local_330 + lVar24);
          uVar17 = uVar14;
          local_398 = bVar5;
          local_390 = lVar21;
          local_48a = local_48a & 0xf000;
        }
        uVar23 = (ulong)(uVar17 - 1);
        lVar24 = lVar24 + -0x10;
        lVar22 = (long)(int)(uVar17 - 1);
        lVar21 = lVar22 * 0x10;
        *(undefined8 *)(local_220 + lVar21) = *puVar19;
        *(undefined4 *)(local_220 + lVar21 + 8) = *(undefined4 *)(puVar19 + 1);
      } while (lVar24 != ((long)(int)uVar16 - (ulong)uVar16) * 0x10 + -0x10);
    }
    uVar4 = uVar4 - (int)uVar23;
    uVar14 = FUN_0062f470(&local_398);
    if (uVar13 == uVar4 * uVar14) {
      auVar28 = FUN_007e1d48(param_1[1],0x77,&local_3c8,CONCAT71(uStack_3e7,local_3e8),local_3e0,
                             local_220 + lVar21,uVar4,0);
    }
    else {
      local_388._0_8_ = 0;
      local_388._8_4_ = 0;
      uVar16 = 0;
      if (uVar14 != 0) {
        uVar16 = uVar13 / uVar14;
      }
      local_110 = local_100;
      local_108 = 0x1000000000;
      FUN_007fa414(&local_110,uVar16,local_388);
      auVar29 = FUN_007d7930(param_1[1],CONCAT71(uStack_397,local_398),local_390);
      if (uVar4 != 0) {
        lVar22 = 0;
        do {
          lVar24 = uVar23 * 0x10;
          uVar23 = (ulong)((int)uVar23 + 1);
          *(undefined8 *)((long)local_110 + lVar22) = *(undefined8 *)(local_220 + lVar24);
          lVar21 = lVar22 + 0x10;
          *(undefined4 *)((long)local_110 + lVar22 + 8) = *(undefined4 *)(local_220 + lVar24 + 8);
          lVar22 = lVar21;
        } while (lVar21 != ((ulong)(uVar4 - 1) + 1) * 0x10);
      }
      for (; uVar16 != uVar4; uVar4 = uVar4 + 1) {
        local_110[(ulong)uVar4 * 2] = auVar29._0_8_;
        *(int *)(local_110 + (ulong)uVar4 * 2 + 1) = auVar29._8_4_;
      }
      auVar28 = FUN_007e1d48(param_1[1],0x77,&local_3c8,CONCAT71(uStack_3e7,local_3e8),local_3e0,
                             local_110,local_108 & 0xffffffff,0);
      if (local_110 != local_100) {
        free(local_110);
      }
    }
    if (local_220 != auStack_210) {
      free(local_220);
    }
  }
  else {
    if ((byte)(cVar12 - 0xeU) < 0x69) goto LAB_0090e748;
LAB_0090e5d4:
    auVar28 = FUN_00902214(param_1[1],CONCAT71(uStack_3e7,local_3e8),local_3e0,&local_330,0,uVar4);
  }
  if (local_330 != local_320) {
    free(local_330);
  }
LAB_0090e0bc:
  if (local_3c8 != 0) {
    FUN_00ef1b74(&local_3c8);
  }
  return auVar28;
}

