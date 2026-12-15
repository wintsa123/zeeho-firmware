// 功能：功能未能确认；根据 *(undefined1 *)(puVar14 + 2) 分派处理分支。
// rea decompile_all
// name: FUN_00c0e408
// address: 0xc0e408
// body: available
// range: 0xc0e408-0xc0f7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte FUN_00c0e408(long param_1,long param_2)

{
  ulong **ppuVar1;
  ulong *puVar2;
  ushort uVar3;
  bool bVar4;
  undefined *puVar5;
  long *plVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  byte bVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 *puVar28;
  undefined8 *puVar27;
  ulong **ppuVar29;
  undefined8 uVar30;
  long *plVar31;
  ulong **ppuVar32;
  undefined1 auVar33 [16];
  undefined8 *local_3a8;
  undefined1 local_3a0 [16];
  undefined1 local_390 [16];
  undefined1 **local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined1 **local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  long local_350;
  long local_348;
  long local_340;
  undefined1 local_338 [16];
  uint local_328;
  undefined1 local_320 [16];
  byte local_310;
  undefined1 uStack_30f;
  undefined6 uStack_30e;
  undefined1 local_308 [8];
  long local_300;
  long local_2f8;
  undefined1 local_2f0 [16];
  undefined8 local_2e0;
  undefined1 **local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined1 *local_298 [2];
  ulong **local_288;
  undefined *local_280;
  long *local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined1 *local_248 [2];
  undefined1 *local_238;
  uint local_230;
  undefined4 local_22c;
  undefined1 auStack_228 [64];
  undefined1 *local_1e8;
  undefined1 *local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 auStack_1c8 [64];
  long *local_188;
  undefined8 local_180;
  long local_178;
  undefined8 *local_170;
  ulong local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 *local_138;
  undefined1 *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [16];
  undefined8 *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined8 local_f8 [4];
  long local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined1 **local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  uint local_98;
  undefined8 auStack_90 [8];
  undefined8 *local_50;
  uint local_48;
  undefined8 auStack_40 [8];
  
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bbd78,0x10);
    if (bVar4) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bbd78 = DAT_013bbd78 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bbd7c == '\0') {
    FUN_01002ae4();
  }
  if (*(long *)(param_2 + 8) == 0) {
switchD_00c0e58c_default:
    bVar21 = 1;
    FUN_00ecdbac(param_2);
  }
  else {
    FUN_00ecdb60(param_2);
    uVar12 = FUN_00efe4a4();
    cVar7 = FUN_00ed28e8(param_2);
    if (((cVar7 == '\0') && (bVar8 = FUN_00780fb8(*(undefined8 *)(param_2 + 0x38),0), bVar8 != 0))
       && (lVar13 = FUN_0074a0f0(uVar12,*(undefined8 *)(param_2 + 0x38)), lVar13 != 0)) {
      local_1e8 = auStack_1c8;
      local_238 = auStack_228;
      local_230 = 0;
      bVar21 = 0;
      local_22c = 8;
      local_1d8 = 8;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1e0 = local_1e8;
      local_180 = uVar12;
      FUN_00bfb5fc(&local_238,param_2);
      if (local_230 != 0) {
        uVar10 = local_230;
        do {
          local_188 = *(long **)(local_238 + (ulong)uVar10 * 8 + -8);
          local_230 = uVar10 - 1;
          puVar14 = (undefined8 *)FUN_00f0b6b8();
          switch(*(undefined1 *)(puVar14 + 2)) {
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x3f:
          case 0x40:
          case 0x41:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x45:
          case 0x46:
          case 0x47:
          case 0x49:
          case 0x4a:
          case 0x4b:
          case 0x4c:
          case 0x4d:
          case 0x4f:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x59:
            uVar10 = uVar10 - 1;
            break;
          case 0x37:
            cVar7 = FUN_00eced74(puVar14);
            if ((cVar7 == '\0') && ((*(ushort *)((long)puVar14 + 0x12) & 1) == 0)) {
              cVar7 = FUN_00bfbf4c(*puVar14);
              if (cVar7 == '\0') {
                local_2d8 = (undefined1 **)0x0;
                local_2d0 = 0;
                local_2c8 = 0;
                FUN_00e40714(puVar14,&local_2d8,0);
                uVar26 = *puVar14;
                lVar13 = *local_188;
                uVar9 = FUN_00bf92cc(puVar14,0,local_180);
                uVar30 = local_180;
                local_370 = local_2c8;
                local_380 = local_2d8;
                uStack_378 = local_2d0;
                local_160 = FUN_00f0e9b0(puVar14);
                local_178 = 0;
                local_168 = 0;
                local_138 = &DAT_0140e830;
                local_158 = 0;
                local_150 = 0;
                local_148 = 0;
                local_140 = 0;
                local_170 = (undefined8 *)0x0;
                FUN_007a2238(&local_178,puVar14);
                local_11c = 4;
                local_120 = 0;
                local_128 = auStack_118;
                uVar15 = FUN_00f04f3c(local_160);
                local_f8[0] = FUN_00e9566c(uVar15,0,0);
                local_100 = 1;
                local_c0 = uVar30;
                local_fc = 4;
                local_b8 = local_380;
                uStack_b0 = uStack_378;
                local_a8 = local_370;
                local_108 = local_f8;
                local_d8 = lVar13;
                local_d0 = uVar26;
                local_c8 = uVar9;
                local_308 = (undefined1  [8])FUN_00e939c8(*puVar14);
                uVar30 = *puVar14;
                auVar33 = FUN_00f0c9c8(puVar14);
                local_278 = (long *)CONCAT62(local_278._2_6_,0x305);
                local_280 = &DAT_012a5838;
                local_288 = (ulong **)local_2f0;
                local_2f0 = auVar33;
                FUN_00c01550(&local_178,uVar30,local_308,&local_288);
                FUN_00f11284(puVar14,local_308);
LAB_00c0e824:
                FUN_00ecdbac(puVar14);
                if (local_108 != local_f8) {
                  free(local_108);
                }
                if (local_128 != auStack_118) {
                  free(local_128);
                }
                FUN_00bf9a50(&local_178);
                bVar21 = bVar8;
              }
            }
            goto LAB_00c0e660;
          case 0x38:
            cVar7 = FUN_00eced74(puVar14);
            if (((cVar7 == '\0') && ((*(ushort *)((long)puVar14 + 0x12) & 1) == 0)) &&
               (puVar14[-3] == *local_188)) {
              local_308 = (undefined1  [8])puVar14[-6];
              cVar7 = FUN_00bfbf4c(*(undefined8 *)local_308);
              if (cVar7 == '\0') {
                local_2d8 = (undefined1 **)0x0;
                local_2d0 = 0;
                local_2c8 = 0;
                FUN_00e40714(puVar14,&local_2d8,0);
                lVar13 = *local_188;
                uVar26 = *(undefined8 *)local_308;
                uVar9 = FUN_00bf92cc(puVar14,0,local_180);
                uVar30 = local_180;
                local_368 = local_2d8;
                uStack_360 = local_2d0;
                local_358 = local_2c8;
                FUN_00bfa6f4(&local_178,puVar14,0,0);
                local_11c = 4;
                local_120 = 0;
                local_128 = auStack_118;
                uVar15 = FUN_00f04f3c(local_160);
                local_f8[0] = FUN_00e9566c(uVar15,0,0);
                local_c0 = uVar30;
                local_100 = 1;
                local_fc = 4;
                local_b8 = local_368;
                uStack_b0 = uStack_360;
                local_a8 = local_358;
                uVar30 = *(undefined8 *)local_308;
                local_108 = local_f8;
                local_d8 = lVar13;
                local_d0 = uVar26;
                local_c8 = uVar9;
                auVar33 = FUN_00f0c9c8(local_308);
                local_278 = (long *)CONCAT62(local_278._2_6_,0x305);
                local_280 = &DAT_012a5838;
                local_288 = (ulong **)local_2f0;
                local_2f0 = auVar33;
                FUN_00c01aa8(&local_178,uVar30,local_308,&local_288);
                goto LAB_00c0e824;
              }
            }
LAB_00c0e660:
            uVar10 = local_230;
            break;
          case 0x39:
          case 0x48:
          case 0x4e:
          case 0x50:
            FUN_00bfb5fc(&local_238,puVar14);
            uVar10 = local_230;
            break;
          default:
            goto switchD_00c0e58c_default;
          }
        } while (uVar10 != 0);
      }
      FUN_00c054bc(&local_178,uVar12,param_2);
      if (local_178 == 0) {
        puVar14 = local_a0 + local_98;
        if (local_a0 != puVar14) {
          puVar27 = local_a0;
          do {
            ppuVar32 = (ulong **)*puVar27;
            if ((*(byte *)((long)ppuVar32 + 0x17) >> 6 & 1) == 0) {
              ppuVar29 = ppuVar32 + ((ulong)*(uint *)((long)ppuVar32 + 0x14) & 0xfffffff) * -3;
            }
            else {
              ppuVar29 = (ulong **)ppuVar32[-1];
            }
            ppuVar1 = ppuVar29 + ((ulong)*(uint *)((long)ppuVar32 + 0x14) & 0xfffffff) * 3;
            for (; local_288 = ppuVar32, ppuVar29 != ppuVar1; ppuVar29 = ppuVar29 + 3) {
              FUN_00c05cc8(param_1,ppuVar29);
              ppuVar32 = local_288;
            }
            puVar27 = puVar27 + 1;
            uVar12 = FUN_00e939c8(*ppuVar32);
            FUN_00f11284(ppuVar32,uVar12);
            FUN_00c05a28(param_1 + 0xc0,&local_288);
          } while (puVar14 != puVar27);
          bVar21 = 1;
        }
        puVar14 = local_50 + local_48;
        puVar27 = local_50;
        if (local_50 != puVar14) {
          do {
            puVar28 = puVar27 + 1;
            FUN_00c05cc8(param_1,*puVar27);
            puVar27 = puVar28;
          } while (puVar14 != puVar28);
          bVar21 = 1;
        }
        if ((local_168 & 0xffffffff) * 0x18 != 0) {
          bVar8 = FUN_00c0d9fc(param_1,param_2,&local_178);
          uVar10 = *(uint *)(param_1 + 0x208);
          bVar21 = bVar21 | bVar8;
          if (uVar10 != 0) {
            do {
              lVar13 = (ulong)uVar10 * 8 + -8;
              plVar31 = *(long **)(*(long *)(param_1 + 0x200) + lVar13);
              cVar7 = FUN_00c03ca0(param_1 + 0x1e8,*(long *)(param_1 + 0x200) + lVar13,&local_288);
              if (cVar7 != '\0') {
                *local_288 = (ulong *)0xfffffffffffffff0;
                *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
                *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + 1;
              }
              *(int *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) + -1;
              uVar12 = *(undefined8 *)(*plVar31 + 0x18);
              local_2c0 = FUN_00f0e9b0(plVar31);
              local_2d8 = (undefined1 **)0x0;
              local_2c8 = 0;
              local_2b8 = 0;
              local_298[0] = &DAT_0140e830;
              local_2b0 = 0;
              local_2a8 = 0;
              local_2a0 = 0;
              local_2d0 = 0;
              FUN_007a2238(&local_2d8,plVar31);
              uVar10 = *(uint *)((long)plVar31 + 0x14);
              auVar33 = FUN_00f0c9c8(plVar31);
              local_278 = (long *)CONCAT62(local_278._2_6_,0x101);
              local_2e0 = CONCAT62(local_2e0._2_6_,0x300);
              local_2e0 = CONCAT71(local_2e0._1_7_,5);
              local_2f0._8_8_ = ".sroa.speculated";
              local_2f0._0_8_ = local_308;
              _local_308 = auVar33;
              lVar13 = FUN_00f0bd04(0x40);
              FUN_00ecda34(lVar13,uVar12,0x36,0,0,0);
              *(uint *)(lVar13 + 0x38) = uVar10 & 0xfffffff;
              FUN_00f115ec(lVar13,&local_288,1);
              FUN_00f0b9ec(lVar13,*(undefined4 *)(lVar13 + 0x38),1);
              FUN_00bfb708(local_298,lVar13,local_2f0,local_2d0,local_2c8);
              FUN_003b8320(&local_2d8,lVar13);
              lVar16 = FUN_00f0b6b8(plVar31[1]);
              local_350 = 0;
              local_348 = 0;
              local_340 = 0;
              FUN_00e40714(lVar16,&local_350,0);
              uVar3 = *(ushort *)(lVar16 + 0x12);
              lVar16 = plVar31[1];
              while (lVar16 != 0) {
                uVar12 = FUN_00f0b6b8();
                FUN_00f11284(uVar12,lVar13);
                FUN_00ecdbac(uVar12);
                lVar16 = plVar31[1];
              }
              local_328 = 0;
              local_338._0_8_ = (void *)0x0;
              local_338._8_8_ = 0;
              uVar10 = *(uint *)((long)plVar31 + 0x14) & 0xfffffff;
              if (uVar10 != 0) {
                lVar16 = 0;
                do {
                  if ((*(byte *)((long)plVar31 + 0x17) >> 6 & 1) == 0) {
                    uVar17 = (ulong)*(uint *)((long)plVar31 + 0x14) & 0xfffffff;
                    local_3a8 = *(undefined8 **)
                                 ((long)plVar31 +
                                 (ulong)*(uint *)(plVar31 + 7) * 0x18 + 8 + uVar17 * -0x18 + lVar16)
                    ;
                    plVar22 = *(long **)((long)plVar31 + lVar16 * 3 + uVar17 * -0x18);
                    if (local_328 != 0) goto LAB_00c0ed7c;
LAB_00c0ee7c:
                    uVar12 = FUN_00e7d0bc(local_3a8);
                    local_270 = FUN_00f0e9b0();
                    local_288 = (ulong **)0x0;
                    local_278 = (long *)0x0;
                    local_248[0] = &DAT_0140e830;
                    local_268 = 0;
                    local_260 = 0;
                    local_258 = 0;
                    local_250 = 0;
                    local_280 = (undefined *)0x0;
                    FUN_007a2238(&local_288,uVar12);
                    auVar33 = FUN_00f0c9c8(plVar31);
                    local_2f8 = CONCAT62(local_2f8._2_6_,0x305);
                    local_300 = 0x12a5858;
                    local_308 = (undefined1  [8])local_390;
                    local_390 = auVar33;
                    auVar33 = FUN_00f0c9c8(local_3a8);
                    local_310 = 5;
                    uStack_30f = 1;
                    local_320._0_8_ = local_3a0;
                    local_3a0 = auVar33;
                    FUN_00711e40(local_2f0,local_308,local_320);
                    uVar17 = FUN_00bfb7b4(&local_288,**(undefined8 **)(*plVar22 + 0x10),plVar22,
                                          local_2f0);
                    do {
                      cVar7 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(0x13bbe98,0x10);
                      if (bVar4) {
                        cVar7 = ExclusiveMonitorsStatus();
                        DAT_013bbe98 = DAT_013bbe98 + 1;
                      }
                    } while (cVar7 != '\0');
                    if (DAT_013bbe9c == '\0') {
                      FUN_01002ae4();
                    }
                    FUN_00ed2b20(uVar17,(1 << ((ulong)(uVar3 >> 1) & 0x1f)) >> 1);
                    if (((local_350 != 0) || (local_348 != 0)) || (local_340 != 0)) {
                      FUN_00efc0bc(uVar17,&local_350);
                    }
                    puVar14 = local_3a8;
                    uVar11 = *(uint *)(lVar13 + 0x14) & 0xfffffff;
                    if (uVar11 == *(uint *)(lVar13 + 0x38)) {
                      FUN_00ed10c4(lVar13);
                      uVar11 = *(uint *)(lVar13 + 0x14) & 0xfffffff;
                    }
                    uVar11 = uVar11 + 1 & 0xfffffff;
                    *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) & 0xf0000000 | uVar11;
                    if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
                      lVar18 = lVar13 + (ulong)uVar11 * -0x18;
                    }
                    else {
                      lVar18 = *(long *)(lVar13 + -8);
                    }
                    lVar23 = (ulong)(uVar11 - 1) * 0x18;
                    puVar2 = (ulong *)(lVar18 + lVar23);
                    if (*(long *)(lVar18 + lVar23) != 0) {
                      uVar19 = puVar2[2];
                      *(ulong *)(uVar19 & 0xfffffffffffffffc) = puVar2[1];
                      uVar24 = puVar2[1];
                      if (uVar24 != 0) {
                        *(ulong *)(uVar24 + 0x10) =
                             *(ulong *)(uVar24 + 0x10) & 3 | uVar19 & 0xfffffffffffffffc;
                      }
                    }
                    *puVar2 = uVar17;
                    if (uVar17 != 0) {
                      uVar19 = *(ulong *)(uVar17 + 8);
                      puVar2[1] = uVar19;
                      if (uVar19 != 0) {
                        *(ulong *)(uVar19 + 0x10) =
                             *(ulong *)(uVar19 + 0x10) & 3 | (ulong)(puVar2 + 1);
                      }
                      puVar2[2] = uVar17 + 8 | puVar2[2] & 3;
                      *(ulong **)(uVar17 + 8) = puVar2;
                    }
                    uVar19 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
                    if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
                      lVar18 = lVar13 + uVar19 * -0x18;
                    }
                    else {
                      lVar18 = *(long *)(lVar13 + -8);
                    }
                    *(undefined8 **)
                     (lVar18 + (ulong)*(uint *)(lVar13 + 0x38) * 0x18 + 8 +
                               (ulong)((int)uVar19 - 1) * 8) = puVar14;
                    cVar7 = FUN_00b50f98(local_338,&local_3a8,local_2f0);
                    if (cVar7 == '\0') {
                      iVar25 = local_338._8_4_ + 1;
                      if ((uint)(iVar25 * 4) < local_328 * 3) {
                        uVar11 = local_328;
                        if ((local_328 - local_338._12_4_) - iVar25 <= local_328 >> 3)
                        goto LAB_00c0f764;
                      }
                      else {
                        uVar11 = local_328 * 2;
LAB_00c0f764:
                        FUN_00b53c68(local_338,uVar11);
                        FUN_00b50f98(local_338,&local_3a8,local_2f0);
                        iVar25 = local_338._8_4_ + 1;
                      }
                      local_338._8_4_ = iVar25;
                      if (*(ulong *)local_2f0._0_8_ == 0xfffffffffffffff8) {
                        *(undefined8 **)local_2f0._0_8_ = local_3a8;
                        *(ulong *)(local_2f0._0_8_ + 8) = 0;
                      }
                      else {
                        local_338._12_4_ = local_338._12_4_ + -1;
                        *(undefined8 **)local_2f0._0_8_ = local_3a8;
                        *(ulong *)(local_2f0._0_8_ + 8) = 0;
                      }
                    }
                    *(ulong *)(local_2f0._0_8_ + 8) = uVar17;
                    FUN_00bf9a50(&local_288);
                  }
                  else {
                    local_3a8 = *(undefined8 **)
                                 (plVar31[-1] + lVar16 + (ulong)*(uint *)(plVar31 + 7) * 0x18 + 8);
                    plVar22 = *(long **)(plVar31[-1] + lVar16 * 3);
                    if (local_328 == 0) goto LAB_00c0ee7c;
LAB_00c0ed7c:
                    puVar14 = local_3a8;
                    uVar17 = (ulong)(((uint)((ulong)local_3a8 >> 4) & 0xfffffff ^
                                     (uint)local_3a8 >> 9) & local_328 - 1);
                    lVar18 = uVar17 * 0x10;
                    if (local_3a8 != *(undefined8 **)(local_338._0_8_ + lVar18)) {
                      if (*(undefined8 **)(local_338._0_8_ + lVar18) !=
                          (undefined8 *)0xfffffffffffffff8) {
                        iVar25 = 1;
                        do {
                          uVar11 = (int)uVar17 + iVar25;
                          iVar25 = iVar25 + 1;
                          uVar17 = (ulong)(uVar11 & local_328 - 1);
                          lVar18 = uVar17 * 0x10;
                          if (local_3a8 == *(undefined8 **)(local_338._0_8_ + lVar18))
                          goto LAB_00c0eda0;
                        } while (*(undefined8 **)(local_338._0_8_ + lVar18) !=
                                 (undefined8 *)0xfffffffffffffff8);
                      }
                      goto LAB_00c0ee7c;
                    }
LAB_00c0eda0:
                    lVar18 = *(long *)(local_338._0_8_ + lVar18 + 8);
                    if (lVar18 == 0) goto LAB_00c0ee7c;
                    uVar11 = *(uint *)(lVar13 + 0x14) & 0xfffffff;
                    if (uVar11 == *(uint *)(lVar13 + 0x38)) {
                      FUN_00ed10c4(lVar13);
                      uVar11 = *(uint *)(lVar13 + 0x14) & 0xfffffff;
                    }
                    uVar11 = uVar11 + 1 & 0xfffffff;
                    *(uint *)(lVar13 + 0x14) = *(uint *)(lVar13 + 0x14) & 0xf0000000 | uVar11;
                    if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
                      lVar23 = lVar13 + (ulong)uVar11 * -0x18;
                    }
                    else {
                      lVar23 = *(long *)(lVar13 + -8);
                    }
                    FUN_00780f44(lVar23 + (ulong)(uVar11 - 1) * 0x18,lVar18);
                    uVar17 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
                    if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
                      lVar18 = lVar13 + uVar17 * -0x18;
                    }
                    else {
                      lVar18 = *(long *)(lVar13 + -8);
                    }
                    *(undefined8 **)
                     (lVar18 + (ulong)*(uint *)(lVar13 + 0x38) * 0x18 + 8 +
                               (ulong)((int)uVar17 - 1) * 8) = puVar14;
                  }
                  if (lVar16 + 8 == ((ulong)(uVar10 - 1) + 1) * 8) break;
                  lVar16 = lVar16 + 8;
                } while( true );
              }
              FUN_00ecdbac(plVar31);
              operator_delete((void *)local_338._0_8_);
              FUN_00bf9a50(&local_2d8);
              uVar10 = *(uint *)(param_1 + 0x208);
            } while (uVar10 != 0);
          }
          uVar10 = *(uint *)(param_1 + 0x240);
          if (uVar10 != 0) {
            do {
              lVar13 = (ulong)uVar10 * 8 + -8;
              lVar16 = *(long *)(*(long *)(param_1 + 0x238) + lVar13);
              cVar7 = FUN_00c03d48(param_1 + 0x220,*(long *)(param_1 + 0x238) + lVar13,&local_288);
              if (cVar7 != '\0') {
                *local_288 = (ulong *)0xfffffffffffffff0;
                *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + -1;
                *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + 1;
              }
              *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x240) + -1;
              local_270 = FUN_00f0e9b0(lVar16);
              local_288 = (ulong **)0x0;
              local_278 = (long *)0x0;
              local_268 = 0;
              local_248[0] = &DAT_0140e830;
              local_260 = 0;
              local_258 = 0;
              local_250 = 0;
              local_280 = (undefined *)0x0;
              FUN_007a2238(&local_288,lVar16);
              plVar22 = *(long **)(lVar16 + -0x30);
              plVar31 = *(long **)(lVar16 + -0x18);
              if (*(long *)(lVar16 + 8) != 0) {
                do {
                  while( true ) {
                    lVar13 = FUN_00f0b6b8();
                    FUN_007a2238(&local_288,lVar13);
                    auVar33 = FUN_00f0c9c8(lVar13);
                    local_310 = 5;
                    uStack_30f = 3;
                    local_320._8_8_ = ".sroa.speculate.load.true";
                    uVar12 = **(undefined8 **)(*plVar22 + 0x10);
                    local_2f8 = CONCAT62(local_2f8._2_6_,0x101);
                    local_320._0_8_ = local_338;
                    local_338 = auVar33;
                    puVar14 = (undefined8 *)FUN_00f0bbf8(0x40,1);
                    FUN_00ed2990(puVar14,uVar12,plVar22,local_308,0);
                    plVar6 = local_278;
                    puVar5 = local_280;
                    if (local_310 < 2) {
                      local_2e0 = CONCAT62(uStack_30e,CONCAT11(uStack_30f,local_310));
                      local_2f0._8_8_ = local_320._8_8_;
                      local_2f0._0_8_ = local_320._0_8_;
                    }
                    else {
                      local_2d8 = local_248;
                      local_2c8 = CONCAT62(local_2c8._2_6_,0x104);
                      FUN_00711e40(local_2f0,&local_2d8,local_320);
                    }
                    if (puVar5 != (undefined *)0x0) {
                      FUN_00e7cee0(puVar5 + 0x28,puVar14);
                      lVar18 = *plVar6;
                      puVar14[4] = plVar6;
                      puVar14[3] = lVar18;
                      *(undefined8 **)(lVar18 + 8) = puVar14 + 3;
                      *plVar6 = (long)(puVar14 + 3);
                    }
                    FUN_00f115ec(puVar14,local_2f0,1);
                    FUN_003b8320(&local_288,puVar14);
                    auVar33 = FUN_00f0c9c8(lVar13);
                    local_310 = 5;
                    uStack_30f = 3;
                    local_320._8_8_ = ".sroa.speculate.load.false";
                    uVar12 = **(undefined8 **)(*plVar31 + 0x10);
                    local_2f8 = CONCAT62(local_2f8._2_6_,0x101);
                    local_320._0_8_ = local_338;
                    local_338 = auVar33;
                    lVar18 = FUN_00f0bbf8(0x40,1);
                    FUN_00ed2990(lVar18,uVar12,plVar31,local_308,0);
                    plVar6 = local_278;
                    puVar5 = local_280;
                    if (local_310 < 2) {
                      local_2f0._8_8_ = local_320._8_8_;
                      local_2f0._0_8_ = local_320._0_8_;
                      local_2e0 = CONCAT62(uStack_30e,CONCAT11(uStack_30f,local_310));
                    }
                    else {
                      local_2d8 = local_248;
                      local_2c8 = CONCAT62(local_2c8._2_6_,0x104);
                      FUN_00711e40(local_2f0,&local_2d8,local_320);
                    }
                    if (puVar5 != (undefined *)0x0) {
                      FUN_00e7cee0(puVar5 + 0x28,lVar18);
                      lVar23 = *plVar6;
                      *(long **)(lVar18 + 0x20) = plVar6;
                      *(long *)(lVar18 + 0x18) = lVar23;
                      *(long *)(lVar23 + 8) = lVar18 + 0x18;
                      *plVar6 = lVar18 + 0x18;
                    }
                    FUN_00f115ec(lVar18,local_2f0,1);
                    FUN_003b8320(&local_288,lVar18);
                    do {
                      cVar7 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(0x13bbe98,0x10);
                      if (bVar4) {
                        cVar7 = ExclusiveMonitorsStatus();
                        DAT_013bbe98 = DAT_013bbe98 + 2;
                      }
                    } while (cVar7 != '\0');
                    if (DAT_013bbe9c == '\0') {
                      FUN_01002ae4();
                    }
                    FUN_00ed2b20(puVar14,(1 << ((ulong)(*(ushort *)(lVar13 + 0x12) >> 1) & 0x1f)) >>
                                         1);
                    FUN_00ed2b20(lVar18,(1 << ((ulong)(*(ushort *)(lVar13 + 0x12) >> 1) & 0x1f)) >>
                                        1);
                    local_308 = (undefined1  [8])0x0;
                    local_300 = 0;
                    local_2f8 = 0;
                    FUN_00e40714(lVar13,local_308,0);
                    if (((local_308 != (undefined1  [8])0x0) || (local_300 != 0)) ||
                       (local_2f8 != 0)) {
                      FUN_00efc0bc(puVar14,local_308);
                      FUN_00efc0bc(lVar18,local_308);
                    }
                    lVar23 = *(long *)(lVar16 + -0x48);
                    local_320 = FUN_00f0c9c8(lVar13);
                    local_2e0 = CONCAT62(local_2e0._2_6_,0x305);
                    local_2f0._8_8_ = ".sroa.speculated";
                    local_2f0._0_8_ = local_320;
                    if (((*(byte *)(lVar23 + 0x10) < 0x11) && (*(byte *)(puVar14 + 2) < 0x11)) &&
                       (*(byte *)(lVar18 + 0x10) < 0x11)) break;
                    local_2c8 = CONCAT62(local_2c8._2_6_,0x101);
                    lVar20 = FUN_00f0bbf8(0x38,3);
                    FUN_00ecda34(lVar20,*puVar14,0x38,lVar20 + -0x48,3,0);
                    FUN_00780f44(lVar20 + -0x48,lVar23);
                    FUN_00780f44(lVar20 + -0x30,puVar14);
                    FUN_00780f44(lVar20 + -0x18,lVar18);
                    FUN_00f115ec(lVar20,&local_2d8,1);
                    FUN_00bfb708(local_248,lVar20,local_2f0,local_280,local_278);
                    FUN_003b8320(&local_288,lVar20);
                    FUN_00f11284(lVar13,lVar20);
                    FUN_00ecdbac(lVar13);
                    if (*(long *)(lVar16 + 8) == 0) goto LAB_00c0f5e8;
                  }
                  uVar12 = FUN_00e9b2ec(lVar23,puVar14,lVar18,0);
                  FUN_00f11284(lVar13,uVar12);
                  FUN_00ecdbac(lVar13);
                } while (*(long *)(lVar16 + 8) != 0);
              }
LAB_00c0f5e8:
              FUN_00ecdbac(lVar16);
              FUN_00bf9a50(&local_288);
              uVar10 = *(uint *)(param_1 + 0x240);
            } while (uVar10 != 0);
          }
        }
      }
      if (local_50 != auStack_40) {
        free(local_50);
      }
      if (local_a0 != auStack_90) {
        free(local_a0);
      }
      if (local_170 != &local_160) {
        free(local_170);
      }
      if (local_1e8 != local_1e0) {
        free(local_1e0);
      }
      if (local_238 != auStack_228) {
        free(local_238);
      }
    }
    else {
      bVar21 = 0;
    }
  }
  return bVar21;
}

