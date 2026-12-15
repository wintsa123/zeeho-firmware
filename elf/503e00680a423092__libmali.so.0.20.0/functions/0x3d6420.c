// 功能：功能未能确认；可见创建线程、等待线程结束的操作。
// rea decompile_all
// name: FUN_003d6420
// address: 0x3d6420
// body: available
// range: 0x3d6420-0x3d8117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_003d6420(undefined1 *param_1,uint param_2,long param_3,long param_4,long param_5,
                long param_6,uint param_7,uint param_8,uint *param_9,undefined8 *param_10)

{
  uint uVar1;
  undefined1 **ppuVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *__s;
  long lVar13;
  long lVar14;
  long lVar15;
  size_t sVar16;
  long lVar17;
  long *plVar18;
  uint *puVar19;
  uint *puVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  char *__s_00;
  uint *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined8 *puVar30;
  undefined4 *puVar31;
  undefined8 uVar32;
  long *plVar33;
  code *pcVar34;
  undefined1 **ppuVar35;
  undefined8 *puVar36;
  undefined8 uVar37;
  long *plVar38;
  long local_810;
  long local_808;
  long local_800;
  undefined4 *local_7d8;
  undefined1 **local_7d0;
  uint local_7c4;
  uint local_7c0;
  uint local_7b8;
  uint local_7b0;
  pthread_t local_780;
  undefined1 auStack_778 [24];
  long alStack_760 [3];
  undefined1 auStack_748 [24];
  long local_730 [3];
  undefined4 local_718 [8];
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  long local_6c0 [9];
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined1 *local_4c0;
  long local_4b8;
  undefined4 *local_4b0;
  long *local_4a8;
  int local_4a0;
  undefined4 local_49c;
  undefined1 *local_498;
  long local_490;
  undefined4 *local_488;
  long *local_480;
  int local_478;
  undefined1 *local_470;
  undefined8 local_468;
  undefined4 *local_460;
  long *local_458;
  undefined4 local_450;
  undefined1 *local_448;
  undefined8 local_440;
  undefined4 *local_438;
  long *local_430;
  undefined4 local_428;
  undefined1 *local_420;
  undefined8 local_418;
  undefined4 *local_410;
  long *local_408;
  undefined4 local_400;
  undefined1 *local_3f8;
  undefined8 local_3f0;
  undefined4 *local_3e8;
  long *local_3e0;
  undefined4 local_3d8;
  undefined1 *local_3d0;
  undefined8 local_3c8;
  undefined4 *local_3c0;
  long *local_3b8;
  undefined4 local_3b0;
  undefined1 *local_3a8;
  undefined8 local_3a0;
  undefined4 *local_398;
  long *local_390;
  undefined4 local_388;
  undefined1 auStack_2c0 [704];
  
  local_6c0[0] = 0;
  local_6c0[1] = 0;
  local_6c0[2] = 0;
  local_6c0[3] = 0;
  *param_10 = 0;
  local_6c0[4] = 0;
  local_6c0[5] = 0;
  local_6c0[6] = 0;
  local_6c0[7] = 0;
  FUN_003d45a0(&local_6f8,*(undefined4 *)(param_1 + 0x78));
  if (param_2 == 0) {
    memset(auStack_2c0,0,0x2c0);
    __s = (undefined4 *)(**(code **)(param_1 + 0x60))(0);
    if (__s == (undefined4 *)0x0) {
      return 2;
    }
    __s[0xc] = 0;
    FUN_003d5a00(auStack_778,*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
    iVar8 = FUN_003d56e0(alStack_760,0,auStack_778);
    if (iVar8 == 0) {
      return 2;
    }
    *param_10 = __s;
    if ((param_7 & 1) == 0) {
      local_7c4 = 0;
      goto LAB_003d71cc;
    }
    if ((param_7 >> 1 & 1) == 0) {
      local_7c4 = 0;
      goto LAB_003d7258;
    }
    local_7c4 = 0;
LAB_003d70b0:
    param_7 = param_7 & 4;
joined_r0x003d74f8:
    if (param_7 == 0) goto LAB_003d74fc;
    if (param_8 != 0) goto LAB_003d70bc;
    uVar9 = 0;
LAB_003d70e8:
    if (param_2 != 0) {
LAB_003d70f4:
      lVar15 = 0;
      local_800 = 0;
      lVar23 = 0;
      local_808 = 0;
      local_810 = 0;
      lVar13 = 0;
      do {
        switch(*(undefined4 *)(param_6 + lVar13 * 4)) {
        case 1:
          lVar14 = local_6c0[lVar13];
          lVar23 = lVar14;
          break;
        case 2:
          lVar14 = local_6c0[lVar13];
          local_810 = lVar14;
          break;
        case 3:
          lVar14 = local_6c0[lVar13];
          local_808 = lVar14;
          break;
        case 4:
          lVar14 = local_6c0[lVar13];
          local_800 = lVar14;
          break;
        case 5:
          lVar14 = local_6c0[lVar13];
          lVar15 = lVar14;
          break;
        default:
          lVar14 = local_6c0[lVar13];
        }
        lVar13 = lVar13 + 1;
        cVar7 = FUN_004c0100(*(undefined8 *)(*(long *)(lVar14 + 0x88) + 0x418),
                             "spirv.has_xfb_variables");
        if (cVar7 != '\0') {
          uVar9 = 1;
        }
      } while ((uint)lVar13 < param_2);
      if (lVar23 == 0) goto LAB_003d76dc;
      if ((lVar15 == 0) || (param_2 != 2)) {
        if ((local_808 == 0 || local_810 == 0) && (local_800 == 0)) goto LAB_003d76dc;
        iVar8 = FUN_003f1880(lVar23,local_810,local_808,local_800,lVar15,uVar9,alStack_760,
                             param_1[0xab]);
      }
      else {
        iVar8 = FUN_003f02c0(lVar23,lVar15,uVar9,alStack_760);
      }
      if (iVar8 == 1) goto LAB_003d76dc;
LAB_003d7328:
      plVar33 = (long *)0x0;
      iVar8 = 3;
      goto LAB_003d7330;
    }
LAB_003d76dc:
    plVar33 = (long *)FUN_003b7200();
    plVar18 = (long *)FUN_003b7220();
    local_810._0_4_ = 0;
    lVar13 = *plVar33;
    uVar10 = *(uint *)(*(long *)(*(long *)(local_6c0[0] + 0x80) + 8) + 8);
    uVar22 = 0;
    if (lVar13 != 0) {
      do {
        if (*(uint *)(lVar13 + 0x18) != 0) {
          uVar22 = (uint)local_810 | *(uint *)(lVar13 + 0x18);
          if (*(uint *)(plVar33 + 2) <= uVar10) {
            uVar22 = (uint)local_810;
          }
          local_810._0_4_ = uVar22;
        }
        lVar13 = plVar33[3];
        plVar33 = plVar33 + 3;
      } while (lVar13 != 0);
      uVar22 = (uint)local_810;
    }
    lVar13 = *plVar18;
    if (lVar13 != 0) {
      do {
        if (*(uint *)(lVar13 + 0x18) != 0) {
          uVar1 = uVar22 | *(uint *)(lVar13 + 0x18);
          if (*(uint *)(plVar18 + 2) <= uVar10) {
            uVar1 = uVar22;
          }
          uVar22 = uVar1;
        }
        lVar13 = plVar18[3];
        plVar18 = plVar18 + 3;
      } while (lVar13 != 0);
    }
    if (param_2 == 0) {
LAB_003d80cc:
      plVar33 = (long *)0x0;
LAB_003d80b8:
      iVar8 = 0;
      goto LAB_003d7330;
    }
    lVar13 = 0;
    lVar23 = ((ulong)(param_2 - 1) + 1) * 8;
    do {
      cVar7 = FUN_004c0100(*(undefined8 *)
                            (*(long *)(*(long *)((long)local_6c0 + lVar13) + 0x88) + 0x418),
                           "gles.vert.multiview_disables_IDVS");
      if ((cVar7 != '\0') ||
         (cVar7 = FUN_004c0100(*(undefined8 *)
                                (*(long *)(*(long *)((long)local_6c0 + lVar13) + 0x88) + 0x418),
                               "spirv.has_xfb_variables"), cVar7 != '\0')) {
        uVar22 = uVar22 | 0x101;
      }
      lVar13 = lVar13 + 8;
    } while (lVar13 != lVar23);
    local_7c0 = local_7c4 & 0x18;
    local_7b8 = local_7c4 & 0x10;
    local_7d8 = (undefined4 *)0x0;
    do {
      lVar13 = *(long *)((long)local_6c0 + (long)local_7d8);
      uVar10 = FUN_004c0160(*(undefined8 *)(*(long *)(lVar13 + 0x88) + 0x418),"variant_kill_mask");
      switch(**(undefined4 **)(lVar13 + 0x80)) {
      case 1:
        if (local_7c0 == 0) {
          uVar10 = uVar10 | 0x1c64;
        }
        else {
          uVar10 = uVar10 | 0x1d65;
        }
        break;
      case 2:
        cVar7 = FUN_004c0100(*(undefined8 *)(*(long *)(lVar13 + 0x88) + 0x418),"coverage_modified");
        if (cVar7 == '\0') {
          uVar10 = uVar10 | 0x507;
        }
        else {
          uVar10 = uVar10 | 0x1507;
        }
        break;
      case 5:
        uVar10 = uVar10 | 0x19e7;
        break;
      case 6:
        if (local_7b8 == 0) {
          uVar10 = uVar10 | 0x1ce6;
        }
        else {
          uVar10 = uVar10 | 0x1de7;
        }
        break;
      case 7:
        uVar10 = uVar10 | 0x1de3;
      }
      cVar7 = FUN_004c0100(*(undefined8 *)(*(long *)(lVar13 + 0x88) + 0x418),"gles.has.jumpARM");
      uVar1 = uVar10 | uVar22 | 0x80;
      if (cVar7 == '\0') {
        uVar1 = uVar10 | uVar22;
      }
      if ((param_1[0xab] == '\0') || ((uVar1 & 0x101) != 0)) {
        if (param_1[0xac] == '\0') {
          uVar21 = (ulong)param_8;
          uVar10 = 0;
          bVar6 = false;
        }
        else {
          uVar21 = (ulong)param_8;
          uVar10 = (uint)(((ulong)uVar1 ^ 0x80) >> 7) & 1;
          bVar6 = false;
        }
      }
      else {
        uVar10 = 0;
        if (param_1[0xac] != '\0') {
          uVar10 = (uint)(((ulong)uVar1 ^ 0x80) >> 7) & 1;
        }
        uVar21 = (ulong)(param_8 * 2);
        bVar6 = true;
      }
      puVar19 = (uint *)FUN_003d5880(alStack_760,uVar21 << 2);
      if (puVar19 == (uint *)0x0) {
        plVar33 = (long *)0x0;
        iVar8 = 2;
        goto LAB_003d7330;
      }
      if (param_8 == 0) {
        uVar25 = 0;
        if (bVar6) goto LAB_003d79f0;
        *(undefined8 *)(lVar13 + 200) = 0;
        uVar25 = 0;
      }
      else {
        uVar25 = 0;
        puVar26 = param_9;
        do {
          uVar3 = ~uVar1 & *puVar26;
          if (uVar25 == 0) {
LAB_003d7998:
            puVar19[uVar25] = uVar3;
            uVar25 = uVar25 + 1;
          }
          else if (*puVar19 != uVar3) {
            puVar20 = puVar19;
            do {
              puVar20 = puVar20 + 1;
              if (puVar20 == puVar19 + (ulong)(uVar25 - 1) + 1) goto LAB_003d7998;
            } while (*puVar20 != uVar3);
          }
          puVar26 = puVar26 + 6;
        } while (puVar26 != param_9 + ((ulong)(param_8 - 1) + 1) * 6);
        if (uVar25 == 0) {
          if (bVar6) goto LAB_003d79f0;
          *(undefined8 *)(lVar13 + 200) = 0;
        }
        else {
          if (uVar10 == 0) {
            if (bVar6) {
              lVar15 = 0;
              do {
                uVar10 = uVar25 + (int)lVar15;
                puVar19[uVar10] = puVar19[lVar15];
                puVar19[lVar15] = puVar19[lVar15] | 0x100;
                lVar15 = lVar15 + 1;
                puVar19[uVar10] = puVar19[uVar10] | 1;
              } while ((uint)lVar15 < uVar25);
              goto LAB_003d79f0;
            }
          }
          else if (bVar6) {
            lVar15 = 0;
            do {
              uVar1 = puVar19[lVar15];
              uVar10 = uVar25 + (int)lVar15;
              puVar19[lVar15] = uVar1 | 0x80;
              puVar19[uVar10] = uVar1 | 0x80;
              puVar19[lVar15] = puVar19[lVar15] | 0x100;
              lVar15 = lVar15 + 1;
              puVar19[uVar10] = puVar19[uVar10] | 1;
            } while ((uint)lVar15 < uVar25);
LAB_003d79f0:
            uVar25 = uVar25 * 2;
          }
          else {
            uVar10 = -((uint)((ulong)puVar19 >> 2) & 3) & 3;
            uVar1 = uVar25;
            if (uVar10 < uVar25) {
              uVar1 = uVar10;
            }
            if (uVar25 < 5) {
              uVar1 = uVar25;
            }
            if (uVar1 == 0) {
              uVar10 = 0;
            }
            else {
              *puVar19 = *puVar19 | 0x80;
              if (uVar1 < 2) {
                uVar10 = 1;
              }
              else {
                puVar19[1] = puVar19[1] | 0x80;
                if ((uVar1 == 2) || (puVar19[2] = puVar19[2] | 0x80, uVar1 == 3)) {
                  uVar10 = uVar1;
                }
                else {
                  puVar19[3] = puVar19[3] | 0x80;
                  uVar10 = 4;
                }
              }
              if (uVar1 == uVar25) goto LAB_003d79f4;
            }
            uVar3 = ((uVar25 - uVar1) - 4 >> 2) + 1;
            iVar8 = uVar3 * 4;
            if (2 < (uVar25 - 1) - uVar1) {
              lVar15 = 0;
              uVar27 = 0;
              do {
                puVar4 = (ulong *)((long)puVar19 + lVar15 + (ulong)uVar1 * 4);
                uVar21 = *puVar4;
                uVar27 = uVar27 + 1;
                puVar5 = (ulong *)((long)puVar19 + lVar15 + (ulong)uVar1 * 4);
                puVar5[1] = puVar4[1] | 0x8000000080;
                *puVar5 = uVar21 | 0x8000000080;
                lVar15 = lVar15 + 0x10;
              } while (uVar27 < uVar3);
              uVar10 = uVar10 + iVar8;
              if (uVar25 - uVar1 == iVar8) goto LAB_003d79f4;
            }
            uVar1 = uVar10 + 1;
            puVar19[uVar10] = puVar19[uVar10] | 0x80;
            if (uVar1 < uVar25) {
              uVar10 = uVar10 + 2;
              puVar19[uVar1] = puVar19[uVar1] | 0x80;
              if (uVar10 < uVar25) {
                puVar19[uVar10] = puVar19[uVar10] | 0x80;
              }
            }
          }
LAB_003d79f4:
          *(undefined8 *)(lVar13 + 200) = 0;
          if (0x40 < uVar25) goto LAB_003d7328;
        }
      }
      puVar12 = *(undefined8 **)(*(long *)(lVar13 + 0x88) + 0x290);
      if (puVar12 != (undefined8 *)0x0) {
        puVar30 = (undefined8 *)(*(long *)(lVar13 + 0x88) + 0x290);
        do {
          lVar13 = puVar12[1];
          if (*(char *)(lVar13 + 0xe0) != '\0') {
            iVar8 = FUN_004c03e0(*(undefined8 *)(lVar13 + 0xe8),"current_variant_flags",0);
            if (iVar8 == 0) goto LAB_003d7328;
            cVar7 = FUN_004c0100(*(undefined8 *)(lVar13 + 0xe8),"gles.geometry_count");
            uVar10 = 4;
            if (cVar7 == '\0') {
              cVar7 = FUN_004c0100(*(undefined8 *)(lVar13 + 0xe8),"gles.is_no_lod");
              if (cVar7 != '\0') {
                uVar10 = 0x20;
                goto LAB_003d7a74;
              }
              lVar15 = 0;
              uVar21 = 0;
              if (uVar25 == 0) {
                uVar24 = 0;
              }
              else {
                do {
                  uVar10 = puVar19[lVar15];
                  if ((uVar10 == 0) || (uVar24 = uVar21, (uVar10 & 0xffffffdb) != 0)) {
                    uVar24 = (ulong)((int)uVar21 + 1);
                    (&local_4c0)[uVar21] = (undefined1 *)(ulong)uVar10;
                  }
                  lVar15 = lVar15 + 1;
                  uVar21 = uVar24;
                } while ((uint)lVar15 < uVar25);
              }
              iVar8 = FUN_0050ba20(lVar13,uVar24,&local_4c0);
joined_r0x003d7b80:
              if (iVar8 == 0) goto LAB_003d7328;
            }
            else {
LAB_003d7a74:
              lVar15 = 0;
              uVar21 = 0;
              if (uVar25 != 0) {
                do {
                  uVar24 = uVar21;
                  if ((puVar19[lVar15] & uVar10) != 0) {
                    uVar24 = (ulong)((int)uVar21 + 1);
                    (&local_4c0)[uVar21] = (undefined1 *)(ulong)puVar19[lVar15];
                  }
                  lVar15 = lVar15 + 1;
                  uVar21 = uVar24;
                } while ((uint)lVar15 < uVar25);
                if ((int)uVar24 != 0) {
                  iVar8 = FUN_004c03e0(*(undefined8 *)(lVar13 + 0xe8),"current_variant_flags",uVar10
                                      );
                  if (iVar8 != 0) {
                    iVar8 = FUN_0050ba20(lVar13,uVar24,&local_4c0);
                    goto joined_r0x003d7b80;
                  }
                  goto LAB_003d7328;
                }
              }
              *puVar30 = *puVar12;
            }
          }
          puVar36 = (undefined8 *)*puVar12;
          puVar30 = puVar12;
          puVar12 = puVar36;
        } while (puVar36 != (undefined8 *)0x0);
      }
      local_7d8 = (undefined4 *)((long)local_7d8 + 8);
    } while (local_7d8 != (undefined4 *)lVar23);
    local_4b8 = local_6c0[0];
    local_4a0 = 0;
    local_4c0 = param_1;
    local_4b0 = __s;
    local_4a8 = alStack_760;
    if (param_2 < 2) {
LAB_003d7e98:
      ppuVar35 = &local_4c0;
      ppuVar2 = ppuVar35 + (ulong)(param_2 - 1) * 5 + 5;
      do {
        FUN_003d62a0(ppuVar35);
        iVar8 = *(int *)(ppuVar35 + 4);
        if (iVar8 != 0) {
          plVar33 = (long *)0x0;
          goto LAB_003d7330;
        }
        ppuVar35 = ppuVar35 + 5;
      } while (ppuVar35 != ppuVar2);
      goto LAB_003d80cc;
    }
    local_488 = __s + 0xe;
    local_490 = local_6c0[1];
    local_478 = 0;
    local_498 = param_1;
    local_480 = alStack_760;
    if (param_2 != 2) {
      local_460 = __s + 0x1c;
      local_468 = local_6c0[2];
      local_450 = 0;
      local_470 = param_1;
      local_458 = alStack_760;
      if (param_2 != 3) {
        local_438 = __s + 0x2a;
        local_440 = local_6c0[3];
        local_428 = 0;
        local_448 = param_1;
        local_430 = alStack_760;
        if (param_2 != 4) {
          local_410 = __s + 0x38;
          local_418 = local_6c0[4];
          local_400 = 0;
          local_420 = param_1;
          local_408 = alStack_760;
          if (param_2 != 5) {
            local_3e8 = __s + 0x46;
            local_3f0 = local_6c0[5];
            local_3d8 = 0;
            local_3f8 = param_1;
            local_3e0 = alStack_760;
            if (param_2 != 6) {
              local_3c0 = __s + 0x54;
              local_3c8 = local_6c0[6];
              local_3b0 = 0;
              local_3d0 = param_1;
              local_3b8 = alStack_760;
              if (param_2 != 7) {
                local_398 = __s + 0x62;
                local_3a0 = local_6c0[7];
                local_388 = 0;
                local_3a8 = param_1;
                local_390 = alStack_760;
                if (param_2 == 2) goto LAB_003d800c;
              }
            }
          }
        }
      }
      goto LAB_003d7e98;
    }
LAB_003d800c:
    plVar33 = local_730;
    iVar8 = 2;
    FUN_003d5a00(auStack_748,*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
    iVar11 = FUN_003d56e0(plVar33,0,auStack_748);
    if (iVar11 != 0) {
      **(long **)(local_490 + 0x78) = (long)plVar33;
      local_480 = plVar33;
      iVar8 = pthread_create(&local_780,(pthread_attr_t *)0x0,FUN_003d62a0,&local_498);
      if (iVar8 != 0) {
LAB_003d806c:
        iVar8 = 3;
        goto LAB_003d6be4;
      }
      FUN_003d62a0(&local_4c0);
      iVar8 = pthread_join(local_780,(void **)0x0);
      if (iVar8 != 0) goto LAB_003d806c;
      iVar8 = local_4a0;
      if ((local_4a0 != 0) || (iVar8 = local_478, local_478 != 0)) goto LAB_003d6be4;
      goto LAB_003d80b8;
    }
  }
  else {
    if (param_8 == 0) {
      puVar12 = *(undefined8 **)(param_5 + 0x20);
      if (puVar12 == (undefined8 *)0x0) {
        local_650 = local_6c8;
        local_6c0[8] = local_6f8;
        uStack_678 = uStack_6f0;
        local_670 = local_6e8;
        uStack_668 = uStack_6e0;
        local_660 = local_6d8;
        local_658 = uStack_6d0;
      }
      else {
        local_6c0[8] = *puVar12;
        uStack_678 = puVar12[1];
        local_670 = puVar12[2];
        uStack_668 = puVar12[3];
        local_660 = puVar12[4];
        local_658 = puVar12[5];
        local_650 = puVar12[6];
      }
      if (1 < param_2) {
        puVar12 = *(undefined8 **)(param_5 + 0x48);
        if (puVar12 == (undefined8 *)0x0) {
          local_618 = local_6c8;
          local_648 = local_6f8;
          uStack_640 = uStack_6f0;
          local_638 = local_6e8;
          uStack_630 = uStack_6e0;
          local_628 = local_6d8;
          uStack_620 = uStack_6d0;
        }
        else {
          local_648 = *puVar12;
          uStack_640 = puVar12[1];
          local_638 = puVar12[2];
          uStack_630 = puVar12[3];
          local_628 = puVar12[4];
          uStack_620 = puVar12[5];
          local_618 = puVar12[6];
        }
        if (param_2 != 2) {
          puVar12 = *(undefined8 **)(param_5 + 0x70);
          if (puVar12 == (undefined8 *)0x0) {
            local_5e0 = local_6c8;
            local_610 = local_6f8;
            uStack_608 = uStack_6f0;
            local_600 = local_6e8;
            uStack_5f8 = uStack_6e0;
            local_5f0 = local_6d8;
            uStack_5e8 = uStack_6d0;
          }
          else {
            local_610 = *puVar12;
            uStack_608 = puVar12[1];
            local_600 = puVar12[2];
            uStack_5f8 = puVar12[3];
            local_5f0 = puVar12[4];
            uStack_5e8 = puVar12[5];
            local_5e0 = puVar12[6];
          }
          if (param_2 != 3) {
            puVar12 = *(undefined8 **)(param_5 + 0x98);
            if (puVar12 == (undefined8 *)0x0) {
              local_5a8 = local_6c8;
              local_5d8 = local_6f8;
              uStack_5d0 = uStack_6f0;
              local_5c8 = local_6e8;
              uStack_5c0 = uStack_6e0;
              local_5b8 = local_6d8;
              uStack_5b0 = uStack_6d0;
            }
            else {
              local_5d8 = *puVar12;
              uStack_5d0 = puVar12[1];
              local_5c8 = puVar12[2];
              uStack_5c0 = puVar12[3];
              local_5b8 = puVar12[4];
              uStack_5b0 = puVar12[5];
              local_5a8 = puVar12[6];
            }
            if (param_2 != 4) {
              puVar12 = *(undefined8 **)(param_5 + 0xc0);
              if (puVar12 == (undefined8 *)0x0) {
                local_570 = local_6c8;
                local_5a0 = local_6f8;
                uStack_598 = uStack_6f0;
                local_590 = local_6e8;
                uStack_588 = uStack_6e0;
                local_580 = local_6d8;
                uStack_578 = uStack_6d0;
              }
              else {
                local_5a0 = *puVar12;
                uStack_598 = puVar12[1];
                local_590 = puVar12[2];
                uStack_588 = puVar12[3];
                local_580 = puVar12[4];
                uStack_578 = puVar12[5];
                local_570 = puVar12[6];
              }
              if (param_2 != 5) {
                puVar12 = *(undefined8 **)(param_5 + 0xe8);
                if (puVar12 == (undefined8 *)0x0) {
                  local_538 = local_6c8;
                  local_568 = local_6f8;
                  uStack_560 = uStack_6f0;
                  local_558 = local_6e8;
                  uStack_550 = uStack_6e0;
                  local_548 = local_6d8;
                  uStack_540 = uStack_6d0;
                }
                else {
                  local_568 = *puVar12;
                  uStack_560 = puVar12[1];
                  local_558 = puVar12[2];
                  uStack_550 = puVar12[3];
                  local_548 = puVar12[4];
                  uStack_540 = puVar12[5];
                  local_538 = puVar12[6];
                }
                if (param_2 != 6) {
                  puVar12 = *(undefined8 **)(param_5 + 0x110);
                  if (puVar12 == (undefined8 *)0x0) {
                    local_500 = local_6c8;
                    local_530 = local_6f8;
                    uStack_528 = uStack_6f0;
                    local_520 = local_6e8;
                    uStack_518 = uStack_6e0;
                    local_510 = local_6d8;
                    uStack_508 = uStack_6d0;
                  }
                  else {
                    local_530 = *puVar12;
                    uStack_528 = puVar12[1];
                    local_520 = puVar12[2];
                    uStack_518 = puVar12[3];
                    local_510 = puVar12[4];
                    uStack_508 = puVar12[5];
                    local_500 = puVar12[6];
                  }
                  if (param_2 != 7) {
                    puVar12 = *(undefined8 **)(param_5 + 0x138);
                    if (puVar12 == (undefined8 *)0x0) {
                      local_4c8 = local_6c8;
                      local_4f8 = local_6f8;
                      uStack_4f0 = uStack_6f0;
                      local_4e8 = local_6e8;
                      uStack_4e0 = uStack_6e0;
                      local_4d8 = local_6d8;
                      uStack_4d0 = uStack_6d0;
                    }
                    else {
                      local_4f8 = *puVar12;
                      uStack_4f0 = puVar12[1];
                      local_4e8 = puVar12[2];
                      uStack_4e0 = puVar12[3];
                      local_4d8 = puVar12[4];
                      uStack_4d0 = puVar12[5];
                      local_4c8 = puVar12[6];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      puVar12 = *(undefined8 **)(param_5 + 0x20);
      local_660 = *(undefined8 *)(param_9 + 2);
      if (puVar12 == (undefined8 *)0x0) {
        local_650 = local_6c8;
        local_6c0[8] = local_6f8;
        uStack_678 = uStack_6f0;
        local_670 = local_6e8;
        uStack_668 = uStack_6e0;
        local_658 = uStack_6d0;
      }
      else {
        local_6c0[8] = *puVar12;
        uStack_678 = puVar12[1];
        local_670 = puVar12[2];
        uStack_668 = puVar12[3];
        local_658 = puVar12[5];
        local_650 = puVar12[6];
      }
      if (1 < param_2) {
        puVar12 = *(undefined8 **)(param_5 + 0x48);
        if (puVar12 == (undefined8 *)0x0) {
          local_618 = local_6c8;
          local_648 = local_6f8;
          uStack_640 = uStack_6f0;
          local_638 = local_6e8;
          uStack_630 = uStack_6e0;
          uStack_620 = uStack_6d0;
        }
        else {
          local_648 = *puVar12;
          uStack_640 = puVar12[1];
          local_638 = puVar12[2];
          uStack_630 = puVar12[3];
          uStack_620 = puVar12[5];
          local_618 = puVar12[6];
        }
        local_628 = local_660;
        if (param_2 != 2) {
          puVar12 = *(undefined8 **)(param_5 + 0x70);
          if (puVar12 == (undefined8 *)0x0) {
            local_5e0 = local_6c8;
            local_610 = local_6f8;
            uStack_608 = uStack_6f0;
            local_600 = local_6e8;
            uStack_5f8 = uStack_6e0;
            uStack_5e8 = uStack_6d0;
          }
          else {
            local_610 = *puVar12;
            uStack_608 = puVar12[1];
            local_600 = puVar12[2];
            uStack_5f8 = puVar12[3];
            uStack_5e8 = puVar12[5];
            local_5e0 = puVar12[6];
          }
          local_5f0 = local_660;
          if (param_2 != 3) {
            puVar12 = *(undefined8 **)(param_5 + 0x98);
            if (puVar12 == (undefined8 *)0x0) {
              local_5a8 = local_6c8;
              local_5d8 = local_6f8;
              uStack_5d0 = uStack_6f0;
              local_5c8 = local_6e8;
              uStack_5c0 = uStack_6e0;
              uStack_5b0 = uStack_6d0;
            }
            else {
              local_5d8 = *puVar12;
              uStack_5d0 = puVar12[1];
              local_5c8 = puVar12[2];
              uStack_5c0 = puVar12[3];
              uStack_5b0 = puVar12[5];
              local_5a8 = puVar12[6];
            }
            local_5b8 = local_660;
            if (param_2 != 4) {
              puVar12 = *(undefined8 **)(param_5 + 0xc0);
              if (puVar12 == (undefined8 *)0x0) {
                local_570 = local_6c8;
                local_5a0 = local_6f8;
                uStack_598 = uStack_6f0;
                local_590 = local_6e8;
                uStack_588 = uStack_6e0;
                uStack_578 = uStack_6d0;
              }
              else {
                local_5a0 = *puVar12;
                uStack_598 = puVar12[1];
                local_590 = puVar12[2];
                uStack_588 = puVar12[3];
                uStack_578 = puVar12[5];
                local_570 = puVar12[6];
              }
              local_580 = local_660;
              if (param_2 != 5) {
                puVar12 = *(undefined8 **)(param_5 + 0xe8);
                if (puVar12 == (undefined8 *)0x0) {
                  local_538 = local_6c8;
                  local_568 = local_6f8;
                  uStack_560 = uStack_6f0;
                  local_558 = local_6e8;
                  uStack_550 = uStack_6e0;
                  uStack_540 = uStack_6d0;
                }
                else {
                  local_568 = *puVar12;
                  uStack_560 = puVar12[1];
                  local_558 = puVar12[2];
                  uStack_550 = puVar12[3];
                  uStack_540 = puVar12[5];
                  local_538 = puVar12[6];
                }
                local_548 = local_660;
                if (param_2 != 6) {
                  puVar12 = *(undefined8 **)(param_5 + 0x110);
                  if (puVar12 == (undefined8 *)0x0) {
                    local_500 = local_6c8;
                    local_530 = local_6f8;
                    uStack_528 = uStack_6f0;
                    local_520 = local_6e8;
                    uStack_518 = uStack_6e0;
                    uStack_508 = uStack_6d0;
                  }
                  else {
                    local_530 = *puVar12;
                    uStack_528 = puVar12[1];
                    local_520 = puVar12[2];
                    uStack_518 = puVar12[3];
                    uStack_508 = puVar12[5];
                    local_500 = puVar12[6];
                  }
                  local_510 = local_660;
                  if (param_2 != 7) {
                    puVar12 = *(undefined8 **)(param_5 + 0x138);
                    local_4d8 = local_660;
                    if (puVar12 == (undefined8 *)0x0) {
                      local_4c8 = local_6c8;
                      local_4f8 = local_6f8;
                      uStack_4f0 = uStack_6f0;
                      local_4e8 = local_6e8;
                      uStack_4e0 = uStack_6e0;
                      uStack_4d0 = uStack_6d0;
                    }
                    else {
                      local_4f8 = *puVar12;
                      uStack_4f0 = puVar12[1];
                      local_4e8 = puVar12[2];
                      uStack_4e0 = puVar12[3];
                      uStack_4d0 = puVar12[5];
                      local_4c8 = puVar12[6];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    puVar29 = auStack_2c0;
    memset(puVar29,0,0x2c0);
    __s = (undefined4 *)(**(code **)(param_1 + 0x60))(param_2 * 0x38);
    if (__s == (undefined4 *)0x0) {
      return 2;
    }
    uVar10 = param_2 - 1;
    memset(__s,0,(ulong)param_2 * 0x38);
    plVar33 = (long *)(__s + 8);
    __s[0xc] = param_2;
    iVar8 = param_8 * 0x360;
    if (param_8 == 0) {
      iVar8 = 0x360;
    }
    do {
      lVar13 = (**(code **)(param_1 + 0x60))(iVar8);
      *plVar33 = lVar13;
      if (lVar13 == 0) {
        return 2;
      }
      plVar33 = plVar33 + 7;
    } while (plVar33 != (long *)(__s + (ulong)uVar10 * 0xe + 0x16));
    FUN_003d5a00(auStack_778,*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
    iVar8 = FUN_003d56e0(alStack_760,0,auStack_778);
    if (iVar8 == 0) {
      return 2;
    }
    lVar13 = 0;
    local_7c4 = 0;
    puVar28 = puVar29;
    do {
      local_7c4 = local_7c4 | 1 << (ulong)(*(uint *)(param_6 + lVar13) & 0x1f);
      switch(*(uint *)(param_6 + lVar13)) {
      case 1:
        *(undefined4 *)((long)local_718 + lVar13) = 1;
        break;
      case 2:
        *(undefined4 *)((long)local_718 + lVar13) = 5;
        break;
      case 3:
        *(undefined4 *)((long)local_718 + lVar13) = 6;
        break;
      case 4:
        *(undefined4 *)((long)local_718 + lVar13) = 7;
        break;
      case 5:
        *(undefined4 *)((long)local_718 + lVar13) = 2;
        break;
      case 6:
        *(undefined4 *)((long)local_718 + lVar13) = 4;
      }
      iVar8 = FUN_00512c80(puVar28,alStack_760,0,0,0);
      if (iVar8 == 0) {
        FUN_003d5780(alStack_760);
        return 2;
      }
      lVar13 = lVar13 + 4;
      puVar28 = puVar28 + 0x58;
    } while (lVar13 != ((ulong)uVar10 + 1) * 4);
    *param_10 = __s;
    puVar12 = (undefined8 *)(__s + 10);
    do {
      puVar30 = puVar12 + 7;
      *puVar12 = *(undefined8 *)(param_1 + 0x68);
      puVar12 = puVar30;
    } while (puVar30 != (undefined8 *)(__s + (ulong)uVar10 * 0xe + 0x18));
    if ((param_7 & 1) == 0) {
LAB_003d71cc:
      puVar29 = auStack_2c0;
      if ((param_7 >> 1 & 1) != 0) {
        if (param_2 != 0) {
          lVar13 = 0;
          do {
            lVar23 = FUN_0044d560(*(undefined8 *)(param_3 + lVar13),
                                  *(undefined4 *)(param_4 + lVar13),*(undefined8 *)(param_1 + 0x60),
                                  *(undefined8 *)(param_1 + 0x68),puVar29);
            *(long *)((long)local_6c0 + lVar13) = lVar23;
            if (lVar23 == 0) goto LAB_003d724c;
            lVar13 = lVar13 + 8;
            puVar29 = puVar29 + 0x58;
          } while (lVar13 != ((ulong)(param_2 - 1) + 1) * 8);
          goto LAB_003d7474;
        }
        param_7 = param_7 >> 2 & 1;
        goto joined_r0x003d74f8;
      }
    }
    else {
      local_7d8 = __s + 6;
      local_7b0 = param_7 & 2;
      plVar33 = local_6c0 + 8;
      plVar18 = (long *)(param_5 + 0x18);
      lVar13 = 0;
      do {
        local_4c0 = *(undefined1 **)(param_1 + 0x60);
        local_490 = 0;
        local_488 = (undefined4 *)((ulong)(byte)param_1[0xa9] << 0x10);
        local_4b0 = (undefined4 *)0x0;
        local_4a8 = (long *)0x0;
        uVar9 = local_718[lVar13];
        iVar8 = *(int *)(param_1 + 0x78);
        lVar23 = *plVar18;
        local_4b8 = *(long *)(param_1 + 0x68);
        uVar32 = *(undefined8 *)(param_3 + lVar13 * 8);
        cVar7 = param_1[0xad];
        local_6c0[lVar13] = 0;
        local_4a8 = plVar33;
        local_4a0 = iVar8;
        local_49c = uVar9;
        local_498 = puVar29;
        local_490 = lVar23;
        uVar37 = *(undefined8 *)(param_4 + lVar13 * 8);
        if ((cVar7 == '\0') && (*(char *)((long)plVar33 + 0x14) == '\0')) {
          lVar23 = FUN_003eed20(&local_4c0);
        }
        else {
          lVar23 = FUN_004be480(&local_4c0);
        }
        if ((lVar23 == 0) ||
           (iVar8 = FUN_004c03e0(*(undefined8 *)(*(long *)(lVar23 + 0x88) + 0x418),
                                 "gles.vert.disabled_views_mask",*(undefined2 *)(param_1 + 0x7c)),
           iVar8 == 0)) {
          iVar8 = 3;
          goto LAB_003d6be0;
        }
        if ((param_1[0xad] != '\0') || (*(char *)((long)plVar33 + 0x14) != '\0')) {
          *(undefined1 **)(*(long *)(lVar23 + 0x88) + 0x408) = param_1;
        }
        cVar7 = FUN_004c1d00(*(undefined8 *)(lVar23 + 0x80));
        if (cVar7 != '\0') {
          *(undefined1 **)(*(long *)(lVar23 + 0x88) + 0x410) = param_1 + 0x80;
        }
        *(undefined8 *)(lVar23 + 200) = 0;
        lVar15 = *(long *)(lVar23 + 0x88);
        local_6c0[lVar13] = lVar23;
        *(undefined8 *)(lVar23 + 0x10) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(lVar15 + 0x298) = *(undefined8 *)(lVar23 + 0x80);
        *(uint *)(lVar23 + 0xc0) = param_8;
        if (param_1[0xad] == '\0') {
          __s_00 = (char *)plVar18[-3];
          if (__s_00 == (char *)0x0) {
            uVar21 = 0;
          }
          else {
            sVar16 = strlen(__s_00);
            uVar21 = sVar16 & 0xffffffff;
          }
          if ((int)plVar18[-2] == 0) {
            local_730[0]._0_4_ = (undefined4)uVar37;
            lVar15 = FUN_003fa3c0(alStack_760,*(undefined8 *)(lVar23 + 0x80),puVar29,uVar32,
                                  local_730,1,__s_00,uVar21);
          }
          else {
            lVar15 = FUN_003fa3c0(alStack_760,*(undefined8 *)(lVar23 + 0x80),puVar29,uVar32,
                                  plVar18[-1],(int)plVar18[-2],__s_00,uVar21);
          }
          if (lVar15 == 0) goto LAB_003d73f4;
          lVar14 = FUN_003f9940(lVar15);
          iVar8 = FUN_00512ba0(puVar29);
          if (iVar8 != 0) {
LAB_003d75d8:
            iVar8 = 3;
            FUN_003fa5c0(lVar15);
            goto LAB_003d6be0;
          }
          if (lVar14 == 0) {
            iVar8 = 2;
            FUN_003fa5c0(lVar15);
            goto LAB_003d6be0;
          }
          if (param_1[0xad] == '\0') {
            lVar17 = *(long *)(*(long *)(lVar23 + 0x80) + 8);
            if (*(char *)(lVar17 + 0x14) != '\0') {
              *(undefined1 *)(lVar17 + 4) = 1;
              lVar17 = *(long *)(*(long *)(lVar23 + 0x80) + 8);
            }
            *(byte *)(lVar17 + 5) = *(byte *)(lVar15 + 0x5c1) ^ 1;
            iVar8 = FUN_004c02e0(*(undefined8 *)(*(long *)(lVar23 + 0x88) + 0x418),
                                 "disallow_contract",*(undefined1 *)(lVar15 + 0x5c1));
            if (iVar8 != 0) {
              iVar8 = FUN_003d9040(alStack_760,*(undefined8 *)(lVar15 + 0x568),
                                   *(undefined8 *)(lVar15 + 0x560),*(undefined8 *)(lVar23 + 0x80),
                                   lVar14,lVar23);
              if (iVar8 != 1) goto LAB_003d75d8;
              FUN_003fa5c0(lVar15);
            }
          }
        }
        if (local_7b0 == 0) {
          lVar23 = local_6c0[lVar13];
          for (plVar38 = *(long **)(*(long *)(lVar23 + 0x88) + 0x290); plVar38 != (long *)0x0;
              plVar38 = (long *)*plVar38) {
            iVar8 = FUN_004d49e0(plVar38[1]);
            if (iVar8 == 0) goto LAB_003d73f4;
          }
          lVar15 = FUN_00448300(lVar23,local_7d8,param_1[0xae] ^ 1,*(undefined8 *)(param_1 + 0x60),
                                *(undefined8 *)(param_1 + 0x68));
          *(long *)(local_7d8 + -2) = lVar15;
          if (lVar15 == 0) goto LAB_003d73f4;
          FUN_004c0900(lVar23);
          local_6c0[lVar13] = 0;
        }
        plVar18 = plVar18 + 5;
        lVar13 = lVar13 + 1;
        plVar33 = plVar33 + 7;
        puVar29 = puVar29 + 0x58;
        local_7d8 = local_7d8 + 0xe;
      } while (plVar18 != (long *)(param_5 + (ulong)uVar10 * 0x28 + 0x40));
      if (local_7b0 != 0) {
LAB_003d7474:
        local_7d0 = &local_4c0;
        if ((param_7 >> 2 & 1) != 0) {
          lVar13 = 0;
          do {
            lVar23 = local_6c0[lVar13];
            *(undefined8 *)(lVar23 + 200) = 0;
            local_4b0 = (undefined4 *)0x0;
            local_4a8 = (long *)0x2;
            local_4c0 = (undefined1 *)0x0;
            local_4b8 = 0;
            lVar23 = FUN_003b7240(lVar23,local_7d0);
            if (lVar23 == 0) goto LAB_003d724c;
            if (*(int *)(lVar23 + 8) != 0) goto LAB_003d74cc;
            FUN_003eef40();
            lVar13 = lVar13 + 1;
          } while ((uint)lVar13 < param_2);
          goto LAB_003d70b0;
        }
        puVar31 = __s + 6;
        lVar13 = 0;
        do {
          local_7d0 = &local_4c0;
          lVar15 = local_6c0[lVar13];
          *(undefined8 *)(lVar15 + 200) = 0;
          local_4b0 = (undefined4 *)0x0;
          local_4a8 = (long *)0x2;
          local_4c0 = (undefined1 *)0x0;
          local_4b8 = 0;
          lVar23 = FUN_003b7240(lVar15,local_7d0);
          if (lVar23 == 0) goto LAB_003d724c;
          if (*(int *)(lVar23 + 8) != 0) goto LAB_003d74cc;
          FUN_003eef40();
          lVar23 = FUN_00448300(lVar15,puVar31,param_1[0xae] ^ 1,*(undefined8 *)(param_1 + 0x60),
                                *(undefined8 *)(param_1 + 0x68));
          *(long *)(puVar31 + -2) = lVar23;
          if (lVar23 == 0) goto LAB_003d73f4;
          puVar31 = puVar31 + 0xe;
          FUN_004c0900(lVar15);
          local_6c0[lVar13] = 0;
          lVar13 = lVar13 + 1;
        } while ((uint)lVar13 < param_2);
        goto LAB_003d74fc;
      }
    }
LAB_003d7258:
    puVar29 = auStack_2c0;
    if ((param_7 >> 2 & 1) != 0) {
      if (param_2 != 0) {
        lVar13 = 0;
        puVar12 = &local_660;
        do {
          lVar23 = FUN_0044d560(*(undefined8 *)(param_3 + lVar13),*(undefined4 *)(param_4 + lVar13),
                                *(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                                puVar29);
          *(long *)((long)local_6c0 + lVar13) = lVar23;
          if (lVar23 == 0) goto LAB_003d7328;
          lVar13 = lVar13 + 8;
          puVar29 = puVar29 + 0x58;
          *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x80) + 8) + 0x20) = *puVar12;
          *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x80) + 8) + 0x30) = puVar12[2];
          *(undefined4 *)(*(long *)(*(long *)(lVar23 + 0x80) + 8) + 0x28) =
               *(undefined4 *)(puVar12 + 1);
          *(undefined1 **)(*(long *)(lVar23 + 0x88) + 0x408) = param_1;
          puVar12 = puVar12 + 7;
        } while (lVar13 != ((ulong)(param_2 - 1) + 1) * 8);
        uVar9 = 0;
        if (param_8 != 0) goto LAB_003d70bc;
        goto LAB_003d70f4;
      }
      if (param_8 != 0) {
LAB_003d70bc:
        uVar9 = 0;
        uVar10 = 0;
        puVar19 = param_9 + 4;
        do {
          uVar10 = uVar10 + 1;
          if ((char)*puVar19 != '\0') {
            uVar9 = 1;
          }
          puVar19 = puVar19 + 6;
        } while (uVar10 < param_8);
        goto LAB_003d70e8;
      }
      goto LAB_003d76dc;
    }
LAB_003d74fc:
    plVar33 = (long *)0x0;
    iVar8 = 0;
LAB_003d7330:
    if (param_2 == 0) goto LAB_003d6c7c;
  }
  goto LAB_003d6be4;
LAB_003d724c:
  iVar8 = 3;
  goto LAB_003d6be0;
LAB_003d74cc:
  iVar8 = 3;
  FUN_003eef40(lVar23);
  goto LAB_003d6be0;
LAB_003d73f4:
  iVar8 = 2;
LAB_003d6be0:
  plVar33 = (long *)0x0;
LAB_003d6be4:
  lVar13 = 0;
  do {
    if (local_6c0[lVar13] != 0) {
      FUN_004c0900();
    }
    lVar13 = lVar13 + 1;
  } while ((uint)lVar13 < param_2);
  if (param_2 != 0) {
    puVar31 = __s + ((ulong)(param_2 - 1) + 1) * 0xe;
    puVar29 = auStack_2c0;
    do {
      uVar9 = FUN_00512ba0(puVar29);
      *__s = uVar9;
      uVar9 = FUN_00512bc0(puVar29);
      __s[1] = uVar9;
      pcVar34 = *(code **)(param_1 + 0x60);
      FUN_00512be0(puVar29);
      lVar13 = (*pcVar34)();
      *(long *)(__s + 2) = lVar13;
      if (lVar13 == 0) {
        FUN_003d5780(alStack_760);
        FUN_003d5780(plVar33);
        return 2;
      }
      __s = __s + 0xe;
      uVar32 = FUN_00512be0(puVar29);
      FUN_00512c00(puVar29,lVar13,uVar32);
      puVar29 = puVar29 + 0x58;
    } while (__s != puVar31);
  }
LAB_003d6c7c:
  FUN_003d5780(alStack_760);
  FUN_003d5780(plVar33);
  return iVar8;
}

