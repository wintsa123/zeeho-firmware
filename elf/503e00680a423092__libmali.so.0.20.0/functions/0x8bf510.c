// 功能：功能未能确认；可见将 0 写入 lVar17 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_008bf510
// address: 0x8bf510
// body: available
// range: 0x8bf510-0x8bfddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008bfba0) */

void FUN_008bf510(long param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  long **pplVar1;
  long *plVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  int iVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  char cVar20;
  long *plVar21;
  ulong *puVar22;
  undefined1 auVar23 [16];
  undefined **local_528;
  undefined8 local_520;
  long local_518;
  long *local_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined2 local_4f0;
  undefined2 local_4ee;
  undefined4 local_4ec;
  long *local_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined2 local_4d0;
  undefined2 local_4ce;
  undefined4 local_4cc;
  ulong local_4c8;
  undefined1 local_4c0;
  byte local_4bf;
  undefined2 local_4be;
  long local_4b8;
  undefined4 local_4b0;
  undefined8 *local_4a8;
  long local_4a0;
  long local_498;
  undefined1 local_490 [8];
  long *local_488 [16];
  long *local_408;
  uint local_400;
  undefined4 local_3fc;
  long local_3f8 [16];
  long local_378;
  long local_370;
  int local_368;
  undefined4 local_364;
  undefined1 local_360;
  undefined1 local_35f;
  char local_35e;
  undefined1 *local_358;
  uint local_350;
  undefined4 local_34c;
  undefined1 auStack_348 [512];
  void *local_148;
  int local_140;
  int local_13c;
  int local_138;
  ulong *local_130;
  ulong *local_128;
  uint local_120;
  uint local_11c;
  int local_118;
  ulong local_110 [32];
  undefined8 local_10;
  uint local_8;
  
  local_370 = *(long *)(param_1 + 0x10);
  local_130 = local_110;
  local_358 = auStack_348;
  local_34c = 0x40;
  local_368 = 0;
  local_120 = 0x20;
  local_360 = 0;
  local_35f = 0;
  local_350 = 0;
  local_138 = 0;
  local_148 = (void *)0x0;
  local_140 = 0;
  local_13c = 0;
  local_11c = 0;
  local_118 = 0;
  lVar18 = **(long **)(param_1 + 0x20) + 0x70;
  local_378 = param_1;
  local_364 = param_4;
  local_128 = local_130;
  local_10 = param_3;
  local_35e = FUN_00e78644(lVar18,0x22);
  if (local_35e == '\0') {
    local_35e = FUN_00e78644(lVar18,0x11);
  }
  cVar20 = '\x02';
  cVar5 = '\x01';
  local_8 = 0;
  plVar21 = (long *)(local_370 + 0x78);
  do {
    local_490[0] = cVar5;
    if (cVar5 != '\x01') {
      if (*plVar21 != 0) {
        uVar6 = FUN_005c814c(local_490);
        if (local_8 <= uVar6) {
          local_8 = uVar6;
        }
      }
      if (cVar20 == '|') break;
    }
    cVar5 = cVar5 + '\x01';
    cVar20 = cVar20 + '\x01';
    plVar21 = plVar21 + 1;
  } while( true );
  local_360 = 1 < param_2;
  lVar18 = local_378 + 0xb8;
  local_35f = 0 < param_2;
  lVar17 = *(long *)(local_378 + 0xc0);
  local_368 = param_2;
  if (lVar17 != lVar18) {
    do {
      if (lVar17 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = lVar17 + -8;
      }
      FUN_0087c148(&local_378,lVar11);
      lVar17 = *(long *)(lVar17 + 8);
    } while (lVar18 != lVar17);
  }
  lVar18 = *(long *)(local_378 + 0xa8);
  uVar3 = *(undefined4 *)(local_378 + 0xb0);
  local_490 = (undefined1  [8])0x0;
  local_4e0 = FUN_007d7150(1,0);
  local_508 = 0;
  local_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0xe4;
  local_4ec = 0xffffffff;
  local_4e8 = (long *)0x0;
  local_4d8 = 0;
  local_4d0 = 0;
  local_4ce = 1;
  local_4cc = 0;
  local_4c8 = (ulong)local_490;
  if (local_490 != (undefined1  [8])0x0) {
    FUN_00ef4ba0(local_490,local_490,&local_4c8);
  }
  auVar23._8_8_ = local_488[0];
  auVar23._0_8_ = local_490;
  local_4bf = local_4bf & 0xf0;
  local_4be = 0xffff;
  local_4c0 = 0;
  local_4a0 = lVar18 + 0x30;
  local_4ee = 0;
  local_498 = *(long *)(lVar18 + 0x30);
  if (local_498 != 0) {
    *(long **)(local_498 + 0x18) = &local_498;
  }
  local_4e8 = &local_4b8;
  *(long **)(lVar18 + 0x30) = local_4e8;
  local_4d0 = 1;
  local_4a8 = &local_508;
  lVar17 = local_378;
joined_r0x008bf764:
  do {
    do {
      local_4b8 = lVar18;
      local_4b0 = uVar3;
      local_378 = lVar17;
      _local_490 = auVar23;
      if (local_140 == 0) {
        if (lVar18 == 0) {
          *(undefined8 *)(lVar17 + 0xa8) = 0;
          *(undefined4 *)(lVar17 + 0xb0) = uVar3;
        }
        else {
          FUN_007d286c(lVar18,lVar17,0);
          *(long *)(lVar17 + 0xa8) = lVar18;
          *(undefined4 *)(lVar17 + 0xb0) = uVar3;
          FUN_007d2870(lVar17,0);
          auVar23 = _local_490;
        }
        _local_490 = auVar23;
        FUN_007db378(local_378);
        FUN_007c8fc0(&local_508);
        if (local_130 != local_128) {
          free(local_128);
        }
        operator_delete(local_148);
        if (local_358 != auStack_348) {
          free(local_358);
        }
        return;
      }
      uVar6 = local_350;
      do {
        local_350 = uVar6 - 1;
        uVar19 = *(ulong *)(local_358 + (ulong)uVar6 * 8 + -8);
        uVar6 = uVar6 - 1;
      } while (uVar19 == 0);
      if (local_138 != 0) {
        uVar7 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & local_138 - 1U);
        lVar18 = uVar7 * 0x10;
        if (*(ulong *)((long)local_148 + lVar18) == uVar19) {
LAB_008bf7bc:
          *(undefined8 *)((long)local_148 + lVar18) = 0xfffffffffffffff0;
          local_140 = local_140 + -1;
          local_13c = local_13c + 1;
        }
        else if (*(ulong *)((long)local_148 + lVar18) != 0xfffffffffffffff8) {
          iVar13 = 1;
          do {
            uVar6 = (int)uVar7 + iVar13;
            iVar13 = iVar13 + 1;
            uVar7 = (ulong)(uVar6 & local_138 - 1U);
            lVar18 = uVar7 * 0x10;
            if (*(ulong *)((long)local_148 + lVar18) == uVar19) goto LAB_008bf7bc;
          } while (*(ulong *)((long)local_148 + lVar18) != 0xfffffffffffffff8);
        }
      }
      cVar5 = FUN_008b2dbc(&local_378,uVar19);
      lVar18 = local_4b8;
      uVar3 = local_4b0;
      lVar17 = local_378;
      auVar23 = _local_490;
    } while (cVar5 != '\0');
    local_518 = local_378;
    local_520 = *(undefined8 *)(local_378 + 0x280);
    local_528 = &PTR_LAB_013a4e40;
    *(undefined ****)(local_378 + 0x280) = &local_528;
    local_510 = &local_378;
    if (local_368 == 3) {
      local_490._4_4_ = 0;
      local_490._0_4_ = (local_490[0] | 1) & 1;
      for (pplVar1 = local_488; &local_408 != pplVar1; pplVar1 = pplVar1 + 1) {
        if (pplVar1 != (long **)0x0) {
          *pplVar1 = (long *)0xfffffffffffffff8;
        }
      }
      local_408 = local_3f8;
      local_400 = 0;
      local_3fc = 0x10;
      cVar5 = FUN_008ee948(local_378,uVar19,local_490);
      plVar2 = local_408 + local_400;
      for (plVar21 = local_408; plVar21 != plVar2; plVar21 = plVar21 + 1) {
        lVar18 = *plVar21;
        FUN_0087c148(&local_378,lVar18);
        for (lVar18 = *(long *)(lVar18 + 0x30); lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x20)) {
          FUN_0087c148(&local_378,*(undefined8 *)(lVar18 + 0x10));
        }
      }
      if (cVar5 != '\0') {
        if (local_408 != local_3f8) {
          free(local_408);
        }
        if (((ulong)(byte)local_490[0] & 1) != 0) goto LAB_008bf818;
        operator_delete(local_488[0]);
        if (local_130 == local_128) goto LAB_008bfc88;
        goto LAB_008bf828;
      }
      if (local_408 != local_3f8) {
        free(local_408);
      }
      auVar23._8_8_ = local_488[0];
      auVar23._0_8_ = local_490;
      if (((ulong)(byte)local_490[0] & 1) == 0) {
        operator_delete(local_488[0]);
        auVar23._8_8_ = local_488[0];
        auVar23._0_8_ = local_490;
      }
    }
    else {
LAB_008bf818:
      if (local_130 == local_128) {
LAB_008bfc88:
        puVar12 = local_130 + local_11c;
        if (local_130 == puVar12) {
LAB_008bfd9c:
          if (local_120 <= local_11c) goto LAB_008bf828;
          *puVar12 = uVar19;
          puVar8 = local_130 + local_11c;
          local_11c = local_11c + 1;
          goto LAB_008bf83c;
        }
        puVar8 = (ulong *)0x0;
        uVar7 = *local_130;
        puVar22 = local_130;
        while (uVar7 != uVar19) {
          if (uVar7 == 0xfffffffffffffffe) {
            puVar8 = puVar22;
          }
          puVar22 = puVar22 + 1;
          if (puVar12 == puVar22) {
            if (puVar8 == (ulong *)0x0) goto LAB_008bfd9c;
            *puVar8 = uVar19;
            local_118 = local_118 + -1;
            goto LAB_008bf83c;
          }
          uVar7 = *puVar22;
        }
      }
      else {
LAB_008bf828:
        puVar8 = (ulong *)FUN_00ffdf30(&local_130,uVar19);
LAB_008bf83c:
        puVar22 = puVar8;
        if (local_128 == local_130) {
          puVar12 = local_130 + local_11c;
        }
        else {
          puVar12 = local_128 + local_120;
        }
      }
      if (puVar12 != puVar22) {
        uVar7 = *puVar22;
        while ((uVar7 + 2 < 2 && (puVar22 = puVar22 + 1, puVar22 != puVar12))) {
          uVar7 = *puVar22;
        }
      }
      puVar22 = *(ulong **)(uVar19 + 0x20);
      puVar12 = puVar22 + (ulong)*(ushort *)(uVar19 + 0x38) * 5;
      if (puVar22 != puVar12) {
        do {
          uVar7 = *puVar22;
          if (local_130 == local_128) {
            puVar14 = local_128 + local_11c;
            puVar9 = local_128;
            if (local_128 == puVar14) {
              puVar14 = local_128;
              puVar15 = local_128;
              puVar16 = local_128;
            }
            else {
              uVar10 = *local_128;
              while( true ) {
                puVar15 = local_130;
                puVar16 = local_130;
                if (uVar7 == uVar10) break;
                puVar9 = puVar9 + 1;
                if (puVar14 == puVar9) {
                  puVar9 = puVar14;
                  goto LAB_008bf930;
                }
                uVar10 = *puVar9;
              }
            }
LAB_008bf930:
            if (puVar9 == puVar14) goto LAB_008bf8c0;
            puVar8 = puVar9;
            if (*puVar9 + 2 < 2) goto LAB_008bfafc;
LAB_008bf948:
            puVar8 = puVar9;
            if (puVar16 == puVar15) goto LAB_008bfb24;
LAB_008bf954:
            if (puVar15 + local_120 == puVar8) goto LAB_008bf960;
          }
          else {
            puVar8 = (ulong *)FUN_00ffdd34(&local_130,uVar7);
            puVar15 = local_128;
            puVar16 = local_130;
            if (uVar7 == *puVar8) {
              if (local_130 == local_128) {
                puVar14 = local_128 + local_11c;
                puVar9 = puVar8;
                goto LAB_008bf930;
              }
              puVar9 = local_128 + local_120;
              puVar14 = puVar9;
              if (puVar8 == puVar9) goto LAB_008bf8c0;
              if (1 < uVar7 + 2) goto LAB_008bf954;
LAB_008bfafc:
              do {
                puVar9 = puVar8 + 1;
                if (puVar14 == puVar9) goto LAB_008bf948;
                puVar8 = puVar9;
              } while (*puVar9 + 2 < 2);
              if (puVar16 != puVar15) goto LAB_008bf954;
LAB_008bfb24:
              puVar14 = puVar16 + local_11c;
            }
            else {
              if (local_130 == local_128) {
                puVar14 = local_128 + local_11c;
                puVar9 = puVar14;
                goto LAB_008bf930;
              }
              puVar9 = local_128 + local_120;
              puVar14 = puVar9;
            }
LAB_008bf8c0:
            if (puVar14 == puVar9) {
LAB_008bf960:
              FUN_0087c148(&local_378,*puVar22);
            }
          }
          if (puVar12 == puVar22 + 5) break;
          puVar22 = puVar22 + 5;
        } while( true );
      }
      auVar23 = FUN_008be958(&local_378,uVar19);
      if (auVar23._0_8_ != 0) {
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
          if (bVar4) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013ba838 = DAT_013ba838 + 1;
          }
        } while (cVar5 != '\0');
        if (DAT_013ba83c == '\0') {
          _local_490 = auVar23;
          FUN_01002ae4(&PTR_s_dagcombine_013ba820);
          auVar23 = _local_490;
        }
        local_490 = auVar23._0_8_;
        if (local_490 != (undefined1  [8])uVar19) {
          _local_490 = auVar23;
          if (*(short *)(uVar19 + 0x3a) == *(short *)((long)local_490 + 0x3a)) {
            FUN_007ec4c4(local_378,uVar19);
          }
          else {
            FUN_007ed190(local_378,uVar19,local_490);
          }
          FUN_0087c148(&local_378,local_490);
          for (lVar18 = *(long *)((long)local_490 + 0x30); lVar18 != 0;
              lVar18 = *(long *)(lVar18 + 0x20)) {
            FUN_0087c148(&local_378,*(undefined8 *)(lVar18 + 0x10));
          }
          FUN_008b2dbc(&local_378,uVar19);
          *(undefined8 *)(local_518 + 0x280) = local_520;
          lVar18 = local_4b8;
          uVar3 = local_4b0;
          lVar17 = local_378;
          auVar23 = _local_490;
          goto joined_r0x008bf764;
        }
      }
    }
    *(undefined8 *)(local_518 + 0x280) = local_520;
    lVar18 = local_4b8;
    uVar3 = local_4b0;
    lVar17 = local_378;
  } while( true );
}

