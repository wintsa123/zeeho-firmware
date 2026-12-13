// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_009c7ac0
// address: 0x9c7ac0
// body: available
// range: 0x9c7ac0-0x9ca267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009c897c) */

undefined8
FUN_009c7ac0(long param_1,long *****param_2,long *****param_3,long *****param_4,uint param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  code *pcVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  long ****pppplVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long *****ppppplVar19;
  undefined8 *puVar20;
  void *pvVar21;
  long *****ppppplVar22;
  undefined8 uVar23;
  uint extraout_w1;
  ulong uVar24;
  long *****ppppplVar25;
  ulong uVar26;
  undefined1 auVar27 [8];
  uint uVar28;
  undefined8 *****pppppuVar29;
  undefined8 *****pppppuVar30;
  uint uVar31;
  long ****pppplVar32;
  long *****ppppplVar33;
  undefined8 uVar34;
  long *****ppppplVar35;
  long *****ppppplVar36;
  long lVar37;
  long *****ppppplVar38;
  char *pcVar39;
  long ****pppplVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [12];
  long *****local_f78;
  int local_ef0;
  long *****local_ee8;
  long *****local_ee0;
  long local_ed8;
  long ****local_ed0;
  undefined1 auStack_ec8 [8];
  long ****local_ec0;
  long ****local_eb8;
  long *****local_eb0;
  long *****local_ea8;
  void *local_ea0 [2];
  uint local_e90;
  undefined8 local_e88;
  undefined8 local_e80;
  undefined8 local_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  undefined1 local_e60;
  undefined1 *local_e58;
  uint local_e50;
  uint local_e4c;
  undefined1 auStack_e48 [64];
  long *****local_e08;
  long *****local_e00;
  uint local_df8;
  uint local_df4;
  int local_df0;
  long ****apppplStack_de8 [8];
  long *****local_da8;
  uint local_da0;
  undefined4 local_d9c;
  long ****local_d98 [16];
  undefined1 local_d18 [8];
  undefined8 local_d10;
  long ****apppplStack_d08 [16];
  undefined1 *local_c88;
  undefined4 local_c80;
  undefined4 local_c7c;
  undefined1 auStack_c78 [128];
  long local_bf8;
  long *****local_bf0;
  long *****local_be8;
  uint local_be0;
  uint local_bdc;
  undefined4 local_bd8;
  long ****apppplStack_bd0 [16];
  long *****local_b50;
  uint local_b48;
  undefined4 local_b44;
  long ****apppplStack_b40 [32];
  long *****local_a40;
  undefined8 local_a38;
  undefined1 local_a30;
  undefined1 uStack_a2f;
  undefined6 uStack_a2e;
  undefined1 auStack_9b0 [8];
  undefined4 local_9a8 [2];
  undefined8 local_9a0;
  undefined4 *local_998;
  undefined4 *local_990;
  long local_988;
  long *****local_930;
  long *****local_928;
  long *****local_920;
  long ****local_918;
  long ****local_910;
  long ****local_908;
  long ****local_900;
  long *****local_8a8;
  uint local_8a0;
  undefined4 local_89c;
  long ****local_898 [17];
  long *****local_810;
  uint local_808;
  uint local_804;
  long ****local_800 [112];
  uint local_480;
  char local_47c;
  long *****local_478;
  undefined8 *local_470;
  long *****local_468;
  long *****local_460;
  ulong local_458;
  long ****local_450;
  undefined8 *local_448;
  long *****local_440;
  uint local_438;
  uint local_434;
  long *****local_430;
  long *****local_428;
  long local_420;
  long local_418;
  undefined1 **local_410;
  long *****local_408;
  undefined1 local_400;
  uint local_330;
  int local_32c;
  undefined8 *****local_328;
  uint local_320;
  undefined8 ****local_128;
  long ****local_120;
  long ****local_118;
  undefined4 local_110;
  int local_10c;
  int local_108;
  long ***appplStack_100 [32];
  
  local_bf0 = apppplStack_bd0;
  local_e58 = auStack_e48;
  local_e4c = 8;
  local_e50 = 0;
  local_be0 = 0x10;
  local_bdc = 0;
  local_bd8 = 0;
  local_ee8 = param_3;
  local_be8 = local_bf0;
  FUN_00771b00(&local_e58,&local_ee8);
  local_470 = &local_e88;
  local_e80 = *(undefined8 *)(param_1 + 0x50);
  local_810 = local_800;
  local_e88 = *(undefined8 *)(param_1 + 0x2e0);
  local_c88 = auStack_c78;
  local_e60 = 1;
  local_bf8 = param_1 + 0x170;
  local_47c = '\x01';
  local_da8 = local_d98;
  local_da0 = 0;
  local_d9c = 0x10;
  local_e78 = 0;
  local_e70 = 0;
  local_e68 = 0;
  local_808 = 0;
  local_804 = 0x10;
  local_480 = 0;
  local_478 = (long *****)0x0;
  local_468 = local_ee8;
  local_c80 = 0;
  local_c7c = 0x10;
  bVar5 = false;
  ppppplVar19 = local_ee8;
LAB_009c7c08:
  while (local_e50 != 0) {
LAB_009c7c0c:
    uVar24 = (ulong)local_e50;
    local_e50 = local_e50 - 1;
    pppplVar32 = *(long *****)(local_e58 + uVar24 * 8 + -8);
    auVar42 = FUN_005deaf0(&local_bf0,pppplVar32);
    ppppplVar19 = auVar42._0_8_;
    if (local_bf0 == local_be8) {
      ppppplVar38 = local_bf0 + local_bdc;
    }
    else {
      ppppplVar38 = local_be8 + local_be0;
    }
    if (ppppplVar19 != ppppplVar38) {
      pppplVar15 = *ppppplVar19;
      while (((long)pppplVar15 + 2U < 2 &&
             (ppppplVar19 = ppppplVar19 + 1, ppppplVar19 != ppppplVar38))) {
        pppplVar15 = *ppppplVar19;
      }
    }
    ppppplVar19 = local_be8;
    if ((auVar42._8_4_ & 0xff) == 0) {
LAB_009c7ef8:
      if (local_e50 == 0) break;
      goto LAB_009c7c0c;
    }
    if (*(char *)(pppplVar32 + 2) != 'N') {
      if (*(char *)(pppplVar32 + 2) == 'P') goto LAB_009c8030;
      local_458 = *(ulong *)(param_1 + 0x38);
      local_450 = *(long *****)(param_1 + 0x40);
      local_da0 = 0;
      local_a40 = (long *****)0x0;
      local_a38 = (undefined8 ****)0x0;
      local_930 = (long *****)0x0;
      local_928 = (long *****)0x0;
      local_920 = (long *****)((ulong)local_920 & 0xffffffffffffff00);
      local_918 = (long ****)0x0;
      local_910 = (long ****)0x0;
      local_908 = (long ****)0x0;
      local_900 = (long ****)0x0;
      local_460 = (long *****)&local_da8;
      FUN_00ecdb60(param_2);
      local_448 = (undefined8 *)FUN_00efe4a4();
      local_400 = 0;
      ppppplVar19 = (long *****)&local_a40;
      local_440 = param_4;
      local_438 = param_5;
      local_430 = param_2;
      local_428 = (long *****)&local_930;
      local_420 = param_1 + 0xb8;
      local_418 = param_1 + 0x158;
      local_410 = &local_c88;
      local_408 = (long *****)&local_a40;
      FUN_009b9e04(&local_460,pppplVar32,0);
      ppppplVar38 = local_a40;
      if ((local_a40 != (long *****)0x0) && (local_a40[5] != param_2[5])) {
        if (*(long *)(param_1 + 0x2a0) == 0) {
          puVar20 = *(undefined8 **)(param_1 + 600);
          puVar1 = puVar20 + *(uint *)(param_1 + 0x260);
          for (; puVar20 != puVar1; puVar20 = puVar20 + 1) {
            if (local_a40 == (long *****)*puVar20) {
              bVar11 = puVar20 != puVar1;
              goto LAB_009c7d7c;
            }
          }
        }
        else if (*(long *)(param_1 + 0x288) != 0) {
          lVar18 = *(long *)(param_1 + 0x288);
          lVar37 = param_1 + 0x280;
          do {
            while (lVar16 = lVar18, local_a40 <= *(long ******)(lVar16 + 0x20)) {
              lVar18 = *(long *)(lVar16 + 0x10);
              lVar37 = lVar16;
              if (*(long *)(lVar16 + 0x10) == 0) goto LAB_009c7d68;
            }
            lVar18 = *(long *)(lVar16 + 0x18);
          } while (*(long *)(lVar16 + 0x18) != 0);
LAB_009c7d68:
          if (param_1 + 0x280 != lVar37) {
            bVar11 = *(long ******)(lVar37 + 0x20) <= local_a40;
LAB_009c7d7c:
            if (bVar11) goto LAB_009c7e34;
          }
        }
        local_460 = (long *****)
                    local_a40[((ulong)*(uint *)((long)local_a40 + 0x14) & 0xfffffff) * -3];
        plVar17 = (long *)FUN_009c7890(param_1 + 0x228,&local_460);
        uVar28 = *(uint *)(plVar17 + 1);
        if (*(uint *)((long)plVar17 + 0xc) <= uVar28) {
          FUN_009be1bc(plVar17,0);
          uVar28 = *(uint *)(plVar17 + 1);
        }
        puVar20 = (undefined8 *)(*plVar17 + (ulong)uVar28 * 0x10);
        if (puVar20 != (undefined8 *)0x0) {
          *puVar20 = local_a40;
          puVar20[1] = local_a38;
          uVar28 = *(uint *)(plVar17 + 1);
        }
        *(uint *)(plVar17 + 1) = uVar28 + 1;
        local_b50 = ppppplVar38;
        cVar12 = FUN_009bf5d8(param_1 + 0x2a8,&local_b50,&local_460);
        if ((cVar12 == '\0') ||
           ((long *****)(*(long *)(param_1 + 0x2a8) + (ulong)*(uint *)(param_1 + 0x2b8) * 0x10) ==
            local_460)) {
          local_460 = ppppplVar38;
          lVar18 = FUN_009c31d8(param_1 + 0x2a8,&local_460);
          *(undefined4 *)(lVar18 + 8) = *(undefined4 *)(param_1 + 0x2b0);
        }
      }
LAB_009c7e34:
      uVar28 = local_808;
      ppppplVar38 = local_810;
      if (local_47c != '\0') {
        if ((local_928 == (long *****)0x0) && (local_918 == (long ****)0x0)) {
          if (local_930 != (long *****)0x0) {
            local_47c = local_910 == (long ****)0x0;
          }
        }
        else {
          local_47c = '\0';
        }
      }
      local_900 = pppplVar32;
      if (local_808 != 0) {
        pppplVar32 = local_810[4];
        if (((pppplVar32 == (long ****)0x0) || (local_910 == (long ****)0x0)) ||
           (uVar31 = 0xff, *pppplVar32 == *local_910)) {
          ppppplVar36 = (long *****)*local_810;
          if (ppppplVar36 == (long *****)0x0) {
LAB_009c8418:
            pppplVar15 = local_810[5];
            if ((pppplVar15 != (long ****)0x0) && (local_908 != (long ****)0x0)) {
LAB_009c8428:
              uVar31 = 0xff;
              ppppplVar19 = (long *****)*local_908;
              if ((long *****)*pppplVar15 != ppppplVar19) goto LAB_009c7e80;
            }
            uVar31 = (uint)(pppplVar32 != local_910);
            if (ppppplVar36 != local_930) goto LAB_009c8454;
          }
          else {
            if (local_930 != (long *****)0x0) {
              uVar31 = 0xff;
              if (*ppppplVar36 != *local_930) goto LAB_009c7e80;
              goto LAB_009c8418;
            }
            pppplVar15 = local_810[5];
            if (pppplVar15 != (long ****)0x0) {
              if (local_908 == (long ****)0x0) {
                uVar31 = (uint)(pppplVar32 != local_910);
                goto LAB_009c8454;
              }
              goto LAB_009c8428;
            }
            uVar31 = (uint)(pppplVar32 != local_910);
LAB_009c8454:
            uVar31 = uVar31 | 2;
          }
          uVar2 = uVar31 | 4;
          if ((long *****)local_810[1] == local_928) {
            uVar2 = uVar31;
          }
          uVar3 = uVar2 | 8;
          if (pppplVar15 == local_908) {
            uVar3 = uVar2;
          }
          uVar31 = uVar3;
          if (((local_810[3] != (long ****)0x0) && (local_810[3] != local_918)) &&
             (uVar31 = uVar3 | 0x10, local_918 == (long ****)0x0)) {
            uVar31 = uVar3;
          }
          ppppplVar19 = local_928;
          iVar14 = __popcountdi2(uVar31);
          if (1 < iVar14) {
            uVar31 = 0xff;
          }
        }
LAB_009c7e80:
        auVar41._8_8_ = local_d10;
        auVar41._0_8_ = local_d18;
        if (local_480 == 0) {
          local_480 = uVar31;
LAB_009c7e8c:
          if ((uVar31 != 0xff) && (uVar31 != 0x10)) {
            if (uVar31 == 4) {
              if (local_908 != (long ****)0x0) {
                local_808 = 0;
                goto switchD_009c7f50_caseD_3;
              }
            }
            else if ((uVar31 == 2) && ((char)local_920 != '\0')) goto LAB_009c8200;
            if (local_804 <= uVar28) {
              FUN_00ffe354(&local_810,local_800,0,0x38);
              ppppplVar38 = local_810;
              uVar28 = local_808;
            }
            ppppplVar38 = ppppplVar38 + (ulong)uVar28 * 7;
            if (ppppplVar38 != (long *****)0x0) {
              *ppppplVar38 = (long ****)local_930;
              ppppplVar38[1] = (long ****)local_928;
              ppppplVar38[2] = (long ****)local_920;
              ppppplVar38[3] = local_918;
              ppppplVar38[4] = local_910;
              ppppplVar38[5] = local_908;
              ppppplVar38[6] = local_900;
              uVar28 = local_808;
            }
            goto LAB_009c7ef0;
          }
        }
        else {
          if (local_480 == uVar31) goto LAB_009c7e8c;
          local_480 = 0xff;
        }
LAB_009c8200:
        local_808 = 0;
        _local_d18 = auVar41;
        goto switchD_009c7f50_caseD_3;
      }
      if (local_804 == 0) {
        FUN_00ffe354(&local_810,local_800,0,0x38);
      }
      ppppplVar38 = local_810 + (ulong)local_808 * 7;
      uVar28 = local_808;
      if (ppppplVar38 != (long *****)0x0) {
        *ppppplVar38 = (long ****)local_930;
        ppppplVar38[1] = (long ****)local_928;
        ppppplVar38[2] = (long ****)local_920;
        ppppplVar38[3] = local_918;
        ppppplVar38[4] = local_910;
        ppppplVar38[5] = local_908;
        local_808 = local_808 + 1;
        ppppplVar38[6] = local_900;
        goto LAB_009c7ef8;
      }
LAB_009c7ef0:
      local_808 = uVar28 + 1;
      goto LAB_009c7ef8;
    }
    if ((*(byte *)((long)pppplVar32 + 0x17) >> 6 & 1) == 0) {
      uVar24 = (ulong)*(uint *)((long)pppplVar32 + 0x14) & 0xfffffff;
      pppplVar15 = pppplVar32 + uVar24 * -3;
    }
    else {
      pppplVar15 = (long ****)pppplVar32[-1];
      uVar24 = (ulong)*(uint *)((long)pppplVar32 + 0x14) & 0xfffffff;
    }
    pppplVar32 = pppplVar15 + uVar24 * 3;
    if (pppplVar15 != pppplVar32) {
      do {
        local_460 = (long *****)*pppplVar15;
        if (local_e4c <= local_e50) {
          FUN_00ffe354(&local_e58,auStack_e48,0,8);
        }
        pppplVar15 = pppplVar15 + 3;
        *(long ******)(local_e58 + (ulong)local_e50 * 8) = local_460;
        local_e50 = local_e50 + 1;
      } while (pppplVar32 != pppplVar15);
    }
    bVar5 = true;
  }
  auVar9._8_8_ = local_d10;
  auVar9._0_8_ = local_d18;
  auVar8._8_8_ = local_d10;
  auVar8._0_8_ = local_d18;
  auVar7._8_8_ = local_d10;
  auVar7._0_8_ = local_d18;
  auVar6._8_8_ = local_d10;
  auVar6._0_8_ = local_d18;
  if (local_808 == 0) goto switchD_009c7f50_caseD_3;
  _local_d18 = auVar9;
  if ((local_808 != 1) && (local_480 != 0)) {
    _local_d18 = auVar6;
    if ((local_47c == '\0') && (_local_d18 = auVar7, DAT_013e8ac8 == '\0')) {
      _local_d18 = auVar8;
      switch(local_480) {
      case 1:
        cVar12 = DAT_013e8b80;
        break;
      case 2:
        cVar12 = DAT_013e87e8;
        break;
      default:
        goto switchD_009c7f50_caseD_3;
      case 4:
        cVar12 = DAT_013e9088;
        break;
      case 8:
        cVar12 = DAT_013e88a0;
      }
      _local_d18 = auVar9;
      if (cVar12 == '\0') goto switchD_009c7f50_caseD_3;
      FUN_009b5560();
      local_460 = &local_450;
      local_458 = 0x200000000;
      ppppplVar36 = (long *****)FUN_00ea1bbc(*local_470,*local_810[6]);
      ppppplVar33 = local_810 + (ulong)local_808 * 7;
      ppppplVar22 = local_810 + 6;
      ppppplVar38 = local_810;
      while (ppppplVar38 != ppppplVar33) {
        switch(local_480) {
        case 1:
          pppplVar32 = ppppplVar22[-2];
          break;
        case 2:
          pppplVar32 = ppppplVar22[-6];
          break;
        default:
          goto switchD_009c8878_caseD_3;
        case 4:
          pppplVar32 = (long ****)FUN_00e985c8(ppppplVar36,ppppplVar22[-5],0);
          break;
        case 8:
          pppplVar32 = ppppplVar22[-1];
        }
        if (pppplVar32 == (long ****)0x0) {
switchD_009c8878_caseD_3:
          FUN_00771b00(&local_460,ppppplVar22);
        }
        else {
          if (((long *****)*pppplVar32 != local_478) && (local_478 != (long *****)0x0)) {
            bVar11 = false;
            if (local_460 != &local_450) {
              free(local_460);
            }
            goto LAB_009c8080;
          }
          local_478 = (long *****)*pppplVar32;
          lVar18 = FUN_009c2f0c(local_ea0,ppppplVar22);
          *(long *****)(lVar18 + 8) = pppplVar32;
        }
        ppppplVar38 = ppppplVar22 + 1;
        ppppplVar22 = ppppplVar22 + 7;
      }
      ppppplVar38 = local_460 + (local_458 & 0xffffffff);
      if (local_460 != ppppplVar38) {
        ppppplVar33 = local_460;
        do {
          ppppplVar22 = ppppplVar33 + 1;
          local_930 = (long *****)*ppppplVar33;
          ppppplVar36 = (long *****)FUN_009c2f0c(local_ea0,&local_930);
          pppplVar32 = (long ****)FUN_00e98624(local_478);
          ppppplVar36[1] = pppplVar32;
          ppppplVar33 = ppppplVar22;
        } while (ppppplVar38 != ppppplVar22);
      }
      if (local_460 != &local_450) {
        free(local_460);
      }
      puVar20 = local_470;
      FUN_009b5560(&local_460);
      local_448 = puVar20;
      local_440 = (long *****)&local_430;
      local_330 = (uint)((byte)local_330 | 1);
      local_438 = 0;
      local_434 = 0x20;
      local_330 = local_330 & 1;
      local_32c = 0;
      for (pppppuVar29 = &local_328; pppppuVar29 != &local_128; pppppuVar29 = pppppuVar29 + 2) {
        if (pppppuVar29 != (undefined8 *****)0x0) {
          *pppppuVar29 = (undefined8 ****)0xfffffffffffffff8;
        }
      }
      local_120 = appplStack_100;
      local_b50 = apppplStack_b40;
      local_930 = (long *****)&local_920;
      local_110 = 0x20;
      local_b44 = 0x20;
      pcVar39 = "sunk_phi";
      ppppplVar33 = (long *****)&local_a40;
      ppppplVar38 = (long *****)local_d18;
      local_128 = (undefined8 ****)0x0;
      local_10c = 0;
      local_108 = 0;
      local_b48 = 0;
      local_928 = (long *****)0x2000000000;
      local_118 = local_120;
      local_f78 = (long *****)FUN_00e939c8(local_478);
      FUN_00771b00(&local_930,&local_468);
      while ((int)local_928 != 0) {
        local_e08 = (long *****)local_930[((ulong)local_928 & 0xffffffff) - 1];
        local_928 = (long *****)CONCAT44(local_928._4_4_,(int)local_928 + -1);
        pvVar21 = (void *)FUN_009b8860(local_ea0);
        if ((void *)((long)local_ea0[0] + (ulong)local_e90 * 0x10) == pvVar21) {
          FUN_00771b00(&local_b50,&local_e08);
          ppppplVar36 = local_478;
          ppppplVar22 = local_e08;
          if (*(char *)(local_e08 + 2) == 'P') {
            pppplVar32 = local_e08[-9];
            auVar41 = FUN_00f0c9c8(local_e08);
            uStack_a2f = 1;
            local_a30 = 5;
            local_a40 = ppppplVar38;
            _local_d18 = auVar41;
            lVar18 = FUN_00f0bbf8(0x38,3);
            ppppplVar19 = (long *****)0x3;
            FUN_00ecda34(lVar18,*local_f78,0x38,lVar18 + -0x48,3,ppppplVar22);
            ppppplVar36 = &local_120;
            FUN_00780f44(lVar18 + -0x48,pppplVar32);
            FUN_00780f44(lVar18 + -0x30,local_f78);
            FUN_00780f44(lVar18 + -0x18,local_f78);
            FUN_00f115ec(lVar18,ppppplVar33,1);
            FUN_00ecf4f8(lVar18,ppppplVar22,0,0);
            lVar37 = FUN_009c2f0c(local_ea0,&local_e08);
            *(long *)(lVar37 + 8) = lVar18;
            uVar34 = FUN_005deaf0(ppppplVar36,lVar18);
            FUN_009be434(ppppplVar36,uVar34);
            local_a40 = (long *****)ppppplVar22[-6];
            FUN_00771b00(&local_930,ppppplVar33);
            local_a40 = (long *****)ppppplVar22[-3];
            FUN_00771b00(&local_930,ppppplVar33);
          }
          else {
            uVar28 = *(uint *)((long)local_e08 + 0x14);
            uStack_a2f = 1;
            local_a30 = 3;
            local_a40 = (long *****)0x1292760;
            ppppplVar35 = (long *****)FUN_00f0bd04(0x40);
            ppppplVar19 = ppppplVar22;
            FUN_009b7238(ppppplVar35,ppppplVar36,uVar28 & 0xfffffff,ppppplVar33);
            lVar18 = FUN_009c2f0c(local_ea0,&local_e08);
            *(long ******)(lVar18 + 8) = ppppplVar35;
            local_a40 = ppppplVar35;
            local_a38 = (undefined8 ****)(ulong)local_438;
            local_ee0 = ppppplVar35;
            if ((local_330 & 1) == 0) {
              if (local_320 != 0) {
                uVar28 = local_320 - 1;
                pppppuVar29 = local_328;
                goto LAB_009c8b00;
              }
              uVar28 = 0;
              auVar27 = (undefined1  [8])0x0;
              iVar14 = (local_330 >> 1) + 1;
LAB_009c9eec:
              ppppplVar19 = (long *****)(ulong)(uVar28 * 4);
              uVar31 = uVar28 * 3;
LAB_009c9e14:
              if ((uint)(iVar14 * 4) < uVar31) {
                ppppplVar19 = (long *****)(ulong)(uVar28 - local_32c);
                if ((uVar28 - local_32c) - iVar14 <= uVar28 >> 3) goto LAB_009c9eac;
              }
              else {
                uVar28 = uVar28 * 2;
LAB_009c9eac:
                FUN_009c5d94(&local_330,uVar28);
                FUN_009bf038(&local_330,ppppplVar33,ppppplVar38);
                iVar14 = (local_330 >> 1) + 1;
                auVar27 = local_d18;
              }
              local_330 = local_330 & 1 | iVar14 << 1;
              if (*(undefined8 *****)auVar27 != (undefined8 ****)0xfffffffffffffff8) {
                local_32c = local_32c + -1;
              }
              *(long ******)auVar27 = local_a40;
              *(long *****)((long)auVar27 + 8) = local_a38;
              if (local_434 <= local_438) {
                FUN_00ffe354(&local_440,&local_430,0,8);
              }
              local_440[local_438] = (long ****)local_ee0;
              local_438 = local_438 + 1;
            }
            else {
              uVar28 = 0x1f;
              pppppuVar29 = &local_328;
LAB_009c8b00:
              uVar24 = (ulong)(uVar28 & ((uint)((ulong)ppppplVar35 >> 4) & 0xfffffff ^
                                        (uint)ppppplVar35 >> 9));
              pppppuVar30 = pppppuVar29 + uVar24 * 2;
              ppppplVar25 = (long *****)pppppuVar29[uVar24 * 2];
              if (ppppplVar35 != ppppplVar25) {
                if (ppppplVar25 == (long *****)&DAT_fffffffffffffff8) {
LAB_009c9df8:
                  auVar27 = (undefined1  [8])pppppuVar30;
                }
                else {
                  ppppplVar19 = (long *****)0x1;
                  auVar27 = (undefined1  [8])0x0;
                  do {
                    if ((auVar27 == (undefined1  [8])0x0) &&
                       (ppppplVar25 == (long *****)&DAT_fffffffffffffff0)) {
                      auVar27 = (undefined1  [8])pppppuVar30;
                    }
                    iVar14 = (int)ppppplVar19;
                    ppppplVar19 = (long *****)(ulong)(iVar14 + 1);
                    uVar24 = (ulong)((int)uVar24 + iVar14 & uVar28);
                    pppppuVar30 = pppppuVar29 + uVar24 * 2;
                    ppppplVar25 = (long *****)pppppuVar29[uVar24 * 2];
                    if (ppppplVar35 == ppppplVar25) goto LAB_009c8b20;
                  } while (ppppplVar25 != (long *****)&DAT_fffffffffffffff8);
                  if (auVar27 == (undefined1  [8])0x0) goto LAB_009c9df8;
                }
                iVar14 = (local_330 >> 1) + 1;
                if ((local_330 & 1) == 0) {
                  uVar28 = local_320;
                  goto LAB_009c9eec;
                }
                uVar31 = 0x60;
                uVar28 = 0x20;
                goto LAB_009c9e14;
              }
            }
LAB_009c8b20:
            auVar41 = FUN_009b6bf4(ppppplVar22);
            for (puVar20 = auVar41._0_8_; puVar20 != auVar41._8_8_; puVar20 = puVar20 + 3) {
              local_a40 = (long *****)*puVar20;
              FUN_00771b00(&local_930,ppppplVar33);
            }
          }
        }
      }
      if ((long ******)local_930 != &local_920) {
        free(local_930);
      }
      if (local_b48 != 0) {
        local_f78 = (long *****)&local_e00;
        pcVar39 = &DAT_00000018;
        ppppplVar36 = (long *****)local_d18;
        do {
          uVar24 = (ulong)local_b48;
          local_b48 = local_b48 - 1;
          local_eb0 = (long *****)local_b50[uVar24 - 1];
          lVar18 = FUN_009c2f0c(local_ea0,&local_eb0);
          ppppplVar38 = local_eb0;
          lVar18 = *(long *)(lVar18 + 8);
          if (*(char *)(lVar18 + 0x10) == 'P') {
            local_a40 = (long *****)local_eb0[-6];
            lVar37 = FUN_009c2f0c(local_ea0,&local_a40);
            uVar34 = FUN_009b5c48(&local_460,*(undefined8 *)(lVar37 + 8));
            FUN_00780f44(lVar18 + -0x30,uVar34);
            local_930 = (long *****)ppppplVar38[-3];
            lVar37 = FUN_009c2f0c(local_ea0,&local_930);
            uVar34 = FUN_009b5c48(&local_460,*(undefined8 *)(lVar37 + 8));
            FUN_00780f44(lVar18 + -0x18,uVar34);
          }
          else {
            local_930 = *(long ******)(*(long *)(lVar18 + 0x28) + 8);
            ppppplVar19 = local_eb0;
            if (*(char *)(local_eb0 + 2) != 'N') {
              ppppplVar19 = (long *****)0x0;
            }
            FUN_009bb0e4(&local_930);
            ppppplVar38 = ppppplVar19;
            local_a40 = local_930;
            while (local_a40 != (long *****)0x0) {
              lVar37 = FUN_00f0b6b8();
              ppppplVar38 = *(long ******)(lVar37 + 0x28);
              uVar24 = (ulong)*(uint *)((long)ppppplVar19 + 0x14) & 0xfffffff;
              uVar28 = (uint)uVar24;
              if (uVar28 == 0) {
                lVar37 = 0x17ffffffe8;
              }
              else {
                if ((*(byte *)((long)ppppplVar19 + 0x17) & 0x40) == 0) {
                  uVar31 = 0;
                  ppppplVar33 = ppppplVar19 + uVar24 * -3 + (ulong)*(uint *)(ppppplVar19 + 7) * 3;
                  do {
                    if (ppppplVar38 == (long *****)ppppplVar33[1]) {
                      lVar37 = (ulong)uVar31 * 0x18;
                      goto LAB_009c8c74;
                    }
                    uVar31 = uVar31 + 1;
                    ppppplVar33 = ppppplVar33 + 1;
                  } while (uVar31 != uVar28);
                }
                else {
                  uVar31 = 0;
                  pppplVar32 = ppppplVar19[-1] + (ulong)*(uint *)(ppppplVar19 + 7) * 3;
                  do {
                    if (ppppplVar38 == (long *****)pppplVar32[1]) {
                      lVar37 = (ulong)uVar31 * 0x18;
                      goto LAB_009c8c74;
                    }
                    uVar31 = uVar31 + 1;
                    pppplVar32 = pppplVar32 + 1;
                  } while (uVar28 != uVar31);
                }
                lVar37 = 0x17ffffffe8;
              }
LAB_009c8c74:
              if ((*(byte *)((long)ppppplVar19 + 0x17) & 0x40) == 0) {
                ppppplVar33 = ppppplVar19 + uVar24 * -3;
              }
              else {
                ppppplVar33 = (long *****)ppppplVar19[-1];
              }
              local_930 = *(long ******)((long)ppppplVar33 + lVar37);
              lVar37 = FUN_009c2f0c(local_ea0,&local_930);
              uVar34 = FUN_009b5c48(&local_460,*(undefined8 *)(lVar37 + 8));
              FUN_0078117c(lVar18,uVar34,ppppplVar38);
              local_a40 = (long *****)local_a40[1];
              FUN_009bb0e4(&local_a40);
            }
          }
          lVar37 = FUN_009c2f0c(local_ea0,&local_eb0);
          local_930 = &local_910;
          ppppplVar19 = (long *****)&local_a30;
          local_a38 = (undefined8 ****)0x2000000000;
          local_920 = (long *****)&DAT_00000020;
          local_918 = (long ****)((ulong)local_918 & 0xffffffff00000000);
          local_ed8 = lVar18;
          local_a40 = ppppplVar19;
          local_928 = local_930;
          FUN_00771b00(&local_a40,&local_ed8);
LAB_009c8d24:
          if ((uint)local_a38 != 0) {
            while( true ) {
              ppppplVar33 = (long *****)local_a40[(ulong)(uint)local_a38 - 1];
              local_a38 = (long ****)CONCAT44(local_a38._4_4_,(uint)local_a38 - 1);
              auVar42 = FUN_005deaf0(&local_930,ppppplVar33);
              ppppplVar19 = auVar42._0_8_;
              if (local_930 == local_928) {
                ppppplVar22 = local_930 + ((ulong)local_920 >> 0x20);
              }
              else {
                ppppplVar22 = local_928 + ((ulong)local_920 & 0xffffffff);
              }
              if (ppppplVar19 != ppppplVar22) {
                pppplVar32 = *ppppplVar19;
                while (((long)pppplVar32 + 2U < 2 &&
                       (ppppplVar19 = ppppplVar19 + 1, ppppplVar19 != ppppplVar22))) {
                  pppplVar32 = *ppppplVar19;
                }
              }
              ppppplVar19 = local_928;
              if (((auVar42._8_4_ & 0xff) == 0) || (*(byte *)(ppppplVar33 + 2) < 0x18)) break;
              ppppplVar22 = (long *****)FUN_00da61d8(ppppplVar33,local_448,0);
              if (ppppplVar22 == (long *****)0x0) break;
              for (pppplVar32 = ppppplVar33[1]; pppplVar32 != (long ****)0x0;
                  pppplVar32 = (long ****)pppplVar32[1]) {
                pppplVar15 = (long ****)FUN_00f0b6b8(pppplVar32);
                local_d18 = (undefined1  [8])pppplVar15;
                FUN_00771b00(&local_a40,ppppplVar36);
              }
              local_e08 = ppppplVar33;
              local_e00 = ppppplVar22;
              FUN_009c2d8c(ppppplVar36,&local_460,&local_e08,local_f78);
              FUN_00f11284(ppppplVar33,ppppplVar22);
              cVar4 = *(char *)(ppppplVar33 + 2);
              if (cVar4 == 'N') {
                FUN_009b6288(&local_440,ppppplVar33);
                cVar4 = *(char *)(ppppplVar33 + 2);
              }
              if (cVar4 == 'P') {
                FUN_009b661c(&local_120,ppppplVar33);
              }
              FUN_00ecdbac(ppppplVar33);
              ppppplVar38 = (long *****)0x0;
              if ((uint)local_a38 == 0) goto LAB_009c8e24;
            }
            goto LAB_009c8d24;
          }
LAB_009c8e24:
          ppppplVar33 = (long *****)FUN_009b5c48(&local_460,local_ed8);
          if (local_930 != local_928) {
            free(local_928);
          }
          if (local_a40 != (long *****)&local_a30) {
            free(local_a40);
          }
          *(long ******)(lVar37 + 8) = ppppplVar33;
        } while (local_b48 != 0);
      }
      cVar4 = DAT_013e8da8;
      if ((DAT_013e8a10 == '\0') && (local_10c != local_108)) {
LAB_009c8e88:
        pppplVar32 = (long ****)0x0;
        FUN_009bf280(&local_460,local_478);
      }
      else {
        local_930 = (long *****)((ulong)local_930 | 1);
        local_ef0 = 0;
        FUN_009c0690(&local_930);
        local_e08 = apppplStack_de8;
        local_8a8 = local_898;
        local_89c = 8;
        local_df8 = 8;
        local_8a0 = 0;
        local_df4 = 0;
        local_df0 = 0;
        local_e00 = local_e08;
        while (local_330 >> 1 != 0) {
          if (local_128 == (undefined8 ****)0x0) {
            FUN_009b5db4(&local_440,&local_128);
          }
          pppplVar32 = local_440[(long)local_128];
          FUN_009b65bc(&local_e08);
          uVar34 = FUN_005deaf0(&local_e08,pppplVar32);
          FUN_009be71c(&local_e08,uVar34);
          auVar41 = FUN_00e7d928(pppplVar32[5]);
          local_ed0 = auVar41._0_8_;
          if (local_ed0 == auVar41._8_8_) {
LAB_009c9304:
            cVar13 = '\0';
            if (cVar4 == '\0') goto LAB_009c96c8;
            local_ef0 = local_ef0 + (local_df4 - local_df0);
            auVar41 = FUN_009be71c(&local_e08,local_e00);
            pcVar39 = auVar41._8_8_;
            ppppplVar38 = auVar41._0_8_;
            if (local_e08 == local_e00) {
              ppppplVar22 = local_e08 + local_df4;
            }
            else {
              ppppplVar22 = local_e00 + local_df8;
            }
            ppppplVar33 = (long *****)&local_440;
            ppppplVar22 = (long *****)FUN_009be71c(&local_e08,ppppplVar22);
LAB_009c9394:
            if (ppppplVar22 != ppppplVar38) {
              FUN_009b6288(ppppplVar33,*ppppplVar38);
              ppppplVar36 = ppppplVar38 + 1;
              do {
                ppppplVar38 = ppppplVar36;
                ppppplVar36 = ppppplVar38;
                if ((long *****)pcVar39 == ppppplVar38) break;
                ppppplVar36 = ppppplVar38 + 1;
              } while ((long)*ppppplVar38 + 2U < 2);
              goto LAB_009c9394;
            }
          }
          else {
LAB_009c9090:
            pppplVar15 = local_ed0;
            if (pppplVar32 == local_ed0) {
LAB_009c92e8:
              FUN_009b8328(&local_ed0);
              if (auVar41._8_8_ == local_ed0) goto LAB_009c9304;
              goto LAB_009c9090;
            }
            local_d10 = (long *****)0x800000000;
            local_d18 = (undefined1  [8])apppplStack_d08;
            local_a40 = (long *****)pppplVar32;
            local_a38 = local_ed0;
            FUN_009c747c(&local_930,&local_a40);
            if (local_d10._4_4_ <= (uint)local_d10) {
              FUN_009be4ac(local_d18,0);
            }
            uVar24 = (ulong)(uint)local_d10;
            if ((long *****)((long)local_d18 + uVar24 * 2 * 8) != (long *****)0x0) {
              *(long *****)((long)local_d18 + uVar24 * 2 * 8) = pppplVar32;
              ((long *****)((long)local_d18 + uVar24 * 2 * 8))[1] = pppplVar15;
              uVar24 = (ulong)local_d10 & 0xffffffff;
            }
            local_998 = local_9a8;
            uVar24 = uVar24 + 1;
            local_a40 = (long *****)&local_a30;
            ppppplVar36 = (long *****)&DAT_00000018;
            local_f78 = &local_ec0;
            local_d10 = (long *****)CONCAT44(local_d10._4_4_,(int)uVar24);
            local_a38 = (undefined8 ****)0x800000000;
            local_9a8[0] = 0;
            local_9a0 = 0;
            local_988 = 0;
            local_990 = local_998;
LAB_009c913c:
            cVar13 = cVar12;
            if ((int)uVar24 != 0) {
              while( true ) {
                uVar24 = uVar24 & 0xffffffff;
                local_ec0 = *(long *****)((long)local_d18 + (uVar24 * 2 + -2) * 8);
                local_eb8 = *(long *****)((long)local_d18 + (uVar24 * 2 + -1) * 8);
                iVar14 = (int)(uVar24 - 1);
                local_d10 = (long *****)CONCAT44(local_d10._4_4_,iVar14);
                if (local_988 != 0) break;
                uVar26 = (ulong)local_a38 & 0xffffffff;
                ppppplVar19 = local_a40 + uVar26 * 2;
                if (local_a40 == ppppplVar19) {
LAB_009c9504:
                  if (7 < (uint)local_a38) goto LAB_009c9518;
                  if (local_a38._4_4_ <= (uint)local_a38) {
                    FUN_009be4ac(&local_a40,0);
                    ppppplVar19 = local_a40 + ((ulong)local_a38 & 0xffffffff) * 2;
                  }
                  uVar28 = (uint)local_a38;
                  if (ppppplVar19 != (long *****)0x0) {
                    *ppppplVar19 = local_ec0;
                    ppppplVar19[1] = local_eb8;
                    uVar28 = (uint)local_a38;
                  }
                  local_a38 = (long ****)CONCAT44(local_a38._4_4_,uVar28 + 1);
                  goto LAB_009c91d4;
                }
                ppppplVar33 = local_a40;
                while ((local_ec0 != *ppppplVar33 || (local_eb8 != ppppplVar33[1]))) {
                  ppppplVar33 = ppppplVar33 + 2;
                  if (ppppplVar19 == ppppplVar33) goto LAB_009c9504;
                }
                uVar24 = uVar24 - 1 & 0xffffffff;
                if (iVar14 == 0) goto LAB_009c9248;
              }
              FUN_009bf468(auStack_9b0,local_f78);
              if ((extraout_w1 & 0xff) != 0) {
LAB_009c91d4:
                if ((*(byte *)((long)local_ec0 + 0x17) >> 6 & 1) != 0) goto LAB_009c9550;
                goto LAB_009c91e0;
              }
              goto LAB_009c94cc;
            }
LAB_009c9248:
            FUN_009be5bc(auStack_9b0,local_9a0);
            if (local_a40 != (long *****)&local_a30) {
              free(local_a40);
            }
            if (local_d18 != (undefined1  [8])apppplStack_d08) {
              free((void *)local_d18);
            }
            ppppplVar33 = local_8a8;
            if (cVar13 == '\0') {
              ppppplVar22 = local_8a8 + (ulong)local_8a0 * 2;
              for (; ppppplVar33 != ppppplVar22; ppppplVar33 = ppppplVar33 + 2) {
                ppppplVar35 = (long *****)FUN_005deaf0(&local_e08,*ppppplVar33);
                if (local_e08 == local_e00) {
                  ppppplVar25 = local_e08 + local_df4;
                }
                else {
                  ppppplVar25 = local_e00 + local_df8;
                }
                if (ppppplVar35 != ppppplVar25) {
                  pppplVar15 = *ppppplVar35;
                  while (((long)pppplVar15 + 2U < 2 &&
                         (ppppplVar35 = ppppplVar35 + 1, ppppplVar35 != ppppplVar25))) {
                    pppplVar15 = *ppppplVar35;
                  }
                }
              }
              FUN_009c06e8(&local_930);
              local_8a0 = 0;
              goto LAB_009c92e8;
            }
            ppppplVar36 = local_8a8 + (ulong)local_8a0 * 2;
            if (local_8a8 != ppppplVar36) {
              local_f78 = (long *****)&local_440;
              do {
                pcVar39 = (char *)*ppppplVar33;
                ppppplVar22 = (long *****)ppppplVar33[1];
                ppppplVar35 = (long *****)FUN_009b5c48(&local_460,pcVar39);
                ppppplVar38 = ppppplVar22;
                if ((long *****)pcVar39 == ppppplVar35) {
                  ppppplVar38 = (long *****)pcVar39;
                }
                else {
                  while( true ) {
                    ppppplVar22 = ppppplVar35;
                    if (*(char *)(ppppplVar22 + 2) != 'N') {
                      ppppplVar22 = (long *****)0x0;
                    }
                    ppppplVar35 = (long *****)FUN_009b5c48(&local_460,ppppplVar38);
                    if (ppppplVar35 == ppppplVar38) break;
                    ppppplVar38 = ppppplVar22;
                  }
                }
                ppppplVar33 = ppppplVar33 + 2;
                local_d18 = (undefined1  [8])ppppplVar38;
                local_d10 = ppppplVar22;
                FUN_009c2d8c(&local_a40,&local_460,local_d18,&local_d10);
                FUN_00f11284(ppppplVar38,ppppplVar22);
                FUN_009b6288(local_f78,ppppplVar38);
                FUN_00ecdbac(ppppplVar38);
              } while (ppppplVar36 != ppppplVar33);
            }
            FUN_009c06e8(&local_930);
            local_8a0 = 0;
          }
        }
        cVar13 = cVar12;
LAB_009c96c8:
        if (local_e08 != local_e00) {
          free(local_e00);
        }
        if (local_8a8 != local_898) {
          free(local_8a8);
        }
        if (((ulong)local_930 & 1) == 0) {
          operator_delete(local_928);
        }
        if (cVar13 == '\0') goto LAB_009c8e88;
        lVar18 = FUN_009b8860(local_ea0,local_468);
        pppplVar32 = (long ****)FUN_009b5c48(&local_460,*(undefined8 *)(lVar18 + 8));
        if (pppplVar32 == (long ****)0x0) {
          pppplVar32 = (long ****)0x0;
        }
        else {
          local_ef0 = local_ef0 + (local_330 >> 1);
          if (local_ef0 != 0) {
            FUN_009b5754(&PTR_s_codegenprepare_013bab40,local_ef0);
          }
          if (local_10c - local_108 != 0) {
            FUN_009b5754(&PTR_s_codegenprepare_013baac0,local_10c - local_108);
          }
        }
      }
      if (local_b50 != apppplStack_b40) {
        free(local_b50);
      }
      if (local_120 != local_118) {
        free(local_118);
      }
      if ((local_330 & 1) == 0) {
        operator_delete(local_328);
      }
      if ((long ******)local_440 != &local_430) {
        free(local_440);
      }
      operator_delete(local_460);
      if (pppplVar32 == (long ****)0x0) goto LAB_009c98dc;
      ppppplVar22 = local_810;
      switch(local_480) {
      case 1:
        local_810[4] = pppplVar32;
        break;
      case 2:
        local_810[4] = pppplVar32;
        *local_810 = (long ****)0x0;
        break;
      default:
switchD_009c9898_caseD_3:
        ppppplVar22 = ppppplVar22 + 1;
        goto LAB_009c833c;
      case 4:
        local_810[5] = pppplVar32;
        local_810[3] = (long ****)0x1;
        local_810[1] = (long ****)0x0;
        break;
      case 8:
        local_810[5] = pppplVar32;
        if (local_810[3] == (long ****)0x0) {
          ppppplVar19 = local_810;
          if (local_810 != local_810 + (ulong)local_808 * 7) {
            do {
              if (local_810 + (ulong)local_808 * 7 == ppppplVar19 + 7) goto LAB_009c98dc;
              ppppplVar38 = ppppplVar19 + 10;
              ppppplVar19 = ppppplVar19 + 7;
            } while (*ppppplVar38 == (long ****)0x0);
            local_810[3] = *ppppplVar38;
          }
        }
      }
LAB_009c98dc:
      bVar11 = pppplVar32 != (long ****)0x0;
LAB_009c8080:
      operator_delete(local_ea0[0]);
      if (bVar11) goto LAB_009c8090;
    }
switchD_009c7f50_caseD_3:
    uVar34 = 0;
    FUN_009b5654(&local_c88,0);
    goto LAB_009c8214;
  }
LAB_009c8090:
  FUN_009b5cf4(&local_c88);
  local_f78 = (long *****)local_810[1];
  ppppplVar38 = (long *****)*local_810;
  pcVar39 = (char *)local_810[3];
  ppppplVar33 = (long *****)local_810[4];
  ppppplVar36 = (long *****)local_810[5];
  if (!bVar5) {
    lVar18 = (long)((ulong)local_da0 * 8) >> 5;
    ppppplVar19 = local_da8 + local_da0;
    ppppplVar22 = local_da8;
    if (lVar18 != 0) {
      pppplVar32 = param_2[5];
      do {
        if ((0x17 < *(byte *)(*ppppplVar22 + 2)) && ((long ****)(*ppppplVar22)[5] != pppplVar32))
        goto LAB_009c833c;
        if ((0x17 < *(byte *)(ppppplVar22[1] + 2)) && ((long ****)ppppplVar22[1][5] != pppplVar32))
        goto switchD_009c9898_caseD_3;
        if ((0x17 < *(byte *)(ppppplVar22[2] + 2)) && ((long ****)ppppplVar22[2][5] != pppplVar32))
        {
          ppppplVar22 = ppppplVar22 + 2;
          goto LAB_009c833c;
        }
        if ((0x17 < *(byte *)(ppppplVar22[3] + 2)) && ((long ****)ppppplVar22[3][5] != pppplVar32))
        {
          ppppplVar22 = ppppplVar22 + 3;
          goto LAB_009c833c;
        }
        lVar18 = lVar18 + -1;
        ppppplVar22 = ppppplVar22 + 4;
      } while (lVar18 != 0);
    }
    lVar18 = (long)ppppplVar19 - (long)ppppplVar22 >> 3;
    if (lVar18 == 2) {
      pppplVar32 = param_2[5];
LAB_009c9f74:
      if ((*(byte *)(*ppppplVar22 + 2) < 0x18) || (pppplVar32 == (long ****)(*ppppplVar22)[5])) {
        ppppplVar22 = ppppplVar22 + 1;
LAB_009c8798:
        if (*(byte *)(*ppppplVar22 + 2) < 0x18) goto LAB_009c8344;
        if ((long ****)(*ppppplVar22)[5] == pppplVar32) {
          uVar34 = 0;
          goto LAB_009c8214;
        }
      }
LAB_009c833c:
      if (ppppplVar19 != ppppplVar22) goto LAB_009c80bc;
    }
    else {
      if (lVar18 == 3) {
        pppplVar32 = param_2[5];
        if ((*(byte *)(*ppppplVar22 + 2) < 0x18) || (pppplVar32 == (long ****)(*ppppplVar22)[5])) {
          ppppplVar22 = ppppplVar22 + 1;
          goto LAB_009c9f74;
        }
        goto LAB_009c833c;
      }
      if (lVar18 == 1) {
        pppplVar32 = param_2[5];
        goto LAB_009c8798;
      }
    }
LAB_009c8344:
    uVar34 = 0;
    goto LAB_009c8214;
  }
LAB_009c80bc:
  lVar18 = param_1 + 0x78;
  FUN_009b61e0(&local_460,param_2,0,0);
  uVar34 = FUN_009c66e4(lVar18,local_ee8);
  FUN_009b57dc(&local_a40,uVar34);
  lVar37 = CONCAT62(uStack_a2e,CONCAT11(uStack_a2f,local_a30));
  if ((lVar37 == 0 || lVar37 == -8) || (lVar37 == -0x10)) {
    local_930 = (long *****)&DAT_00000006;
    local_928 = (long *****)0x0;
    local_920 = (long *****)0x0;
    FUN_0066f890(&local_930);
LAB_009c8538:
    if (DAT_013e8670 == '\0') {
      if ((DAT_013e85e0 == 0) && (*(long *)(param_1 + 0x28) != 0)) {
        cVar12 = FUN_00e3b1ec(*(undefined8 *)(param_1 + 0x48));
        if (cVar12 != '\0') goto LAB_009c9814;
      }
      if (ppppplVar33 == (long *****)0x0) {
        if ((long *****)pcVar39 != (long *****)0x0) {
          pppplVar32 = *ppppplVar36;
          pppplVar15 = (long ****)0x0;
          goto LAB_009c8574;
        }
LAB_009ca040:
        pppplVar40 = *local_ee8;
        uVar34 = *(undefined8 *)(param_1 + 0x2e0);
        cVar12 = FUN_009b6d84(uVar34,pppplVar40);
joined_r0x009ca060:
        if (cVar12 != '\0') goto LAB_009c987c;
      }
      else {
        pppplVar15 = *ppppplVar33;
        if ((long *****)pcVar39 == (long *****)0x0) {
          if (pppplVar15 == (long ****)0x0) goto LAB_009ca040;
          if (*(char *)(pppplVar15 + 1) != '\x0f') {
            pppplVar32 = (long ****)0x0;
            goto LAB_009c8570;
          }
          pppplVar32 = (long ****)0x0;
          pppplVar40 = *local_ee8;
          uVar34 = *(undefined8 *)(param_1 + 0x2e0);
          cVar12 = FUN_009b6d84(uVar34,pppplVar40);
          if (cVar12 != '\0') goto LAB_009c987c;
LAB_009c85b4:
          cVar12 = FUN_009b6c34(uVar34,pppplVar15);
          if (cVar12 != '\0') goto LAB_009c987c;
        }
        else {
          pppplVar32 = *ppppplVar36;
          if ((pppplVar15 == (long ****)0x0) || (*(char *)(pppplVar15 + 1) != '\x0f')) {
LAB_009c8570:
            pppplVar15 = (long ****)0x0;
          }
LAB_009c8574:
          if (pppplVar32 == (long ****)0x0) {
            pppplVar32 = (long ****)0x0;
          }
          else if (*(char *)(pppplVar32 + 1) != '\x0f') {
            pppplVar32 = (long ****)0x0;
          }
          pppplVar40 = *local_ee8;
          uVar34 = *(undefined8 *)(param_1 + 0x2e0);
          cVar12 = FUN_009b6d84(uVar34,pppplVar40);
          if (cVar12 != '\0') goto LAB_009c987c;
          if (pppplVar15 != (long ****)0x0) goto LAB_009c85b4;
        }
        if (pppplVar32 != (long ****)0x0) {
          cVar12 = FUN_009b6c34(uVar34,pppplVar32);
          goto joined_r0x009ca060;
        }
      }
      if (ppppplVar38 != (long *****)0x0) {
        cVar12 = FUN_009b6c34(uVar34,*ppppplVar38);
        if (cVar12 != '\0') goto LAB_009c987c;
      }
      ppppplVar19 = (long *****)0x0;
      pppplVar32 = (long ****)FUN_00ea1bbc(uVar34,pppplVar40);
      if (ppppplVar33 != (long *****)0x0) {
        pppplVar15 = *ppppplVar33;
        ppppplVar19 = ppppplVar33;
        if (*(char *)(pppplVar15 + 1) == '\x0f') {
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar19 = (long *****)FUN_003c55a0(&local_460,0x2e,ppppplVar33,pppplVar32,&local_930);
          pppplVar15 = *ppppplVar19;
        }
        if (pppplVar32 != pppplVar15) {
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar19 = (long *****)FUN_009baf34(&local_460,ppppplVar19,pppplVar32,1,&local_930);
        }
      }
      if ((long *****)pcVar39 != (long *****)0x0) {
        pppplVar15 = *ppppplVar36;
        if (pppplVar32 != pppplVar15) {
          if (*(char *)(pppplVar15 + 1) == '\x0f') {
            uVar34 = 0x2e;
          }
          else {
            if (*(uint *)(pppplVar15 + 1) >> 8 <= *(uint *)(pppplVar32 + 1) >> 8) {
              if (((ppppplVar19 == (long *****)0x0) || (*(byte *)(ppppplVar19 + 2) < 0x18)) ||
                 (ppppplVar19 == ppppplVar33)) goto LAB_009c987c;
              uVar34 = 0;
              FUN_00ecdbac(ppppplVar19);
              goto LAB_009c81d4;
            }
            uVar34 = 0x25;
          }
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar36 = (long *****)
                        FUN_003c55a0(&local_460,uVar34,ppppplVar36,pppplVar32,&local_930);
        }
        if ((long *****)pcVar39 != (long *****)0x1) {
          uVar34 = FUN_00e985c8(pppplVar32,pcVar39,0);
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar36 = (long *****)FUN_00771ed0(&local_460,ppppplVar36,uVar34,&local_930,0,0);
        }
        if (ppppplVar19 == (long *****)0x0) {
          ppppplVar19 = ppppplVar36;
        }
        else {
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar19 = (long *****)FUN_003c1f60(&local_460,ppppplVar19,ppppplVar36,&local_930,0,0);
        }
      }
      ppppplVar36 = ppppplVar19;
      if (ppppplVar38 != (long *****)0x0) {
        local_930 = (long *****)0x1292728;
        local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
        local_920 = (long *****)CONCAT71(local_920._1_7_,3);
        ppppplVar36 = (long *****)FUN_003c55a0(&local_460,0x2e,ppppplVar38,pppplVar32,&local_930);
        if (ppppplVar19 != (long *****)0x0) {
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar36 = (long *****)FUN_003c1f60(&local_460,ppppplVar19,ppppplVar36,&local_930,0,0);
        }
      }
      ppppplVar19 = ppppplVar36;
      if (local_f78 != (long *****)0x0) {
        ppppplVar19 = (long *****)FUN_00e985c8(pppplVar32,local_f78,0);
        if (ppppplVar36 != (long *****)0x0) {
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar19 = (long *****)FUN_003c1f60(&local_460,ppppplVar36,ppppplVar19,&local_930,0,0);
        }
      }
      if (ppppplVar19 == (long *****)0x0) goto LAB_009c9c2c;
      local_930 = (long *****)0x1292728;
      local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
      local_920 = (long *****)CONCAT71(local_920._1_7_,3);
      ppppplVar19 = (long *****)FUN_003c55a0(&local_460,0x2f,ppppplVar19,*local_ee8,&local_930);
      goto LAB_009c8178;
    }
LAB_009c9814:
    pppplVar32 = (long ****)FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x2e0),*local_ee8);
    ppppplVar19 = local_ee8;
    ppppplVar22 = (long *****)0x0;
    ppppplVar35 = ppppplVar33;
    if ((ppppplVar33 != (long *****)0x0) &&
       (ppppplVar22 = (long *****)0x0, *(char *)(*ppppplVar33 + 1) == '\x0f')) {
      ppppplVar35 = (long *****)0x0;
      ppppplVar22 = ppppplVar33;
    }
    if ((long *****)pcVar39 == (long *****)0x0) {
LAB_009c9bdc:
      if (ppppplVar38 != (long *****)0x0) {
        if (ppppplVar22 != (long *****)0x0) goto LAB_009c987c;
        pppplVar15 = *local_ee8;
        cVar12 = FUN_009b6d84(*(undefined8 *)(param_1 + 0x2e0),pppplVar15);
        if (cVar12 == '\0') goto LAB_009c9bd0;
        ppppplVar19 = ppppplVar38;
LAB_009c995c:
        if (*(char *)(pppplVar15 + 1) == '\x10') {
          pppplVar15 = (long ****)*pppplVar15[2];
        }
        pppplVar15 = (long ****)FUN_00f09ad4(local_448,*(uint *)(pppplVar15 + 1) >> 8);
        uVar34 = FUN_00f04f24(local_448);
        if ((ppppplVar35 != (long *****)0x0) && (pppplVar32 != *ppppplVar35)) {
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar35 = (long *****)FUN_009baf34(&local_460,ppppplVar35,pppplVar32,1,&local_930);
        }
        ppppplVar38 = ppppplVar35;
        if ((long *****)pcVar39 != (long *****)0x0) {
          ppppplVar38 = ppppplVar36;
          if (pppplVar32 != *ppppplVar36) {
            local_930 = (long *****)0x1292728;
            local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
            local_920 = (long *****)CONCAT71(local_920._1_7_,3);
            ppppplVar38 = (long *****)
                          FUN_003c55a0(&local_460,0x25,ppppplVar36,pppplVar32,&local_930);
          }
          if ((long *****)pcVar39 != (long *****)0x1) {
            uVar23 = FUN_00e985c8(pppplVar32,pcVar39,0);
            local_930 = (long *****)0x1292728;
            local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
            local_920 = (long *****)CONCAT71(local_920._1_7_,3);
            ppppplVar38 = (long *****)FUN_00771ed0(&local_460,ppppplVar38,uVar23,&local_930,0,0);
          }
          if (ppppplVar35 != (long *****)0x0) {
            local_930 = (long *****)0x1292728;
            local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
            local_920 = (long *****)CONCAT71(local_920._1_7_,3);
            ppppplVar38 = (long *****)
                          FUN_003c1f60(&local_460,ppppplVar35,ppppplVar38,&local_930,0,0);
          }
        }
        ppppplVar36 = ppppplVar38;
        if (local_f78 != (long *****)0x0) {
          ppppplVar36 = (long *****)FUN_00e985c8(pppplVar32,local_f78,0);
          if (ppppplVar38 != (long *****)0x0) {
            if (*ppppplVar19 != pppplVar15) {
              local_920 = (long *****)CONCAT62(local_920._2_6_,0x101);
              ppppplVar19 = (long *****)FUN_0075d888(&local_460,ppppplVar19,pppplVar15,&local_930);
            }
            local_930 = (long *****)0x1292728;
            local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
            local_920 = (long *****)CONCAT71(local_920._1_7_,3);
            ppppplVar19 = (long *****)
                          FUN_0075eeb8(&local_460,uVar34,ppppplVar19,ppppplVar38,&local_930);
          }
        }
        if (ppppplVar36 != (long *****)0x0) {
          if (*ppppplVar19 != pppplVar15) {
            local_920 = (long *****)CONCAT62(local_920._2_6_,0x101);
            ppppplVar19 = (long *****)FUN_0075d888(&local_460,ppppplVar19,pppplVar15,&local_930);
          }
          local_930 = (long *****)0x1292728;
          local_920 = (long *****)CONCAT62(local_920._2_6_,0x100);
          local_920 = (long *****)CONCAT71(local_920._1_7_,3);
          ppppplVar19 = (long *****)
                        FUN_0075eeb8(&local_460,uVar34,ppppplVar19,ppppplVar36,&local_930);
        }
        goto LAB_009c8144;
      }
      ppppplVar38 = ppppplVar22;
LAB_009c9924:
      cVar12 = FUN_009b6d84(*(undefined8 *)(param_1 + 0x2e0),*local_ee8);
      if (cVar12 != '\0') goto LAB_009c9bd0;
      local_928 = ppppplVar19;
      local_930 = param_2;
      local_920 = (long *****)&local_460;
      if (ppppplVar38 != (long *****)0x0) {
LAB_009c9954:
        pppplVar15 = *ppppplVar19;
        ppppplVar19 = ppppplVar38;
        goto LAB_009c995c;
      }
      if (ppppplVar35 == (long *****)0x0) {
        if ((long *****)pcVar39 == (long *****)0x1) {
          pcVar39 = (char *)0x0;
          ppppplVar38 = (long *****)FUN_00219448(&local_930,ppppplVar36);
          goto LAB_009c9bd0;
        }
      }
      else {
        ppppplVar38 = (long *****)FUN_00219448(&local_930,ppppplVar35);
        ppppplVar35 = (long *****)0x0;
LAB_009c9bd0:
        if (ppppplVar38 != (long *****)0x0) {
          ppppplVar19 = local_ee8;
          goto LAB_009c9954;
        }
      }
      if (((long *****)pcVar39 != (long *****)0x0 || ppppplVar35 != (long *****)0x0) ||
         (local_f78 != (long *****)0x0)) goto LAB_009c987c;
LAB_009c9c2c:
      ppppplVar19 = (long *****)FUN_00e98624(*local_ee8);
      goto LAB_009c8178;
    }
    if (*(char *)(*ppppplVar36 + 1) == '\x0f') {
      if (((ppppplVar22 == (long *****)0x0) && ((long *****)pcVar39 == (long *****)0x1)) &&
         (pcVar39 = (char *)0x0, ppppplVar38 == (long *****)0x0)) {
        ppppplVar38 = ppppplVar36;
        goto LAB_009c9924;
      }
    }
    else if (*(uint *)(pppplVar32 + 1) >> 8 <= *(uint *)(*ppppplVar36 + 1) >> 8) goto LAB_009c9bdc;
LAB_009c987c:
    uVar34 = 0;
  }
  else {
    FUN_009b57dc(&local_930,&local_a40);
    ppppplVar19 = local_920;
    FUN_0066f890(&local_930);
    if (ppppplVar19 == (long *****)0x0) goto LAB_009c8538;
LAB_009c8144:
    if (*ppppplVar19 != *local_ee8) {
      local_920 = (long *****)CONCAT62(local_920._2_6_,0x101);
      ppppplVar19 = (long *****)FUN_0075d888(&local_460,ppppplVar19,*local_ee8,&local_930);
    }
LAB_009c8178:
    FUN_00f0b8e8(param_2,param_3,ppppplVar19);
    uVar34 = FUN_009c66e4(lVar18,local_ee8);
    FUN_009b5574(&local_930,ppppplVar19);
    FUN_00770df4(uVar34,&local_930);
    FUN_0066f890(&local_930);
    if (param_3[1] == (long ****)0x0) {
      if (*(long *)(param_1 + 0x70) == 0) {
        ppppplVar19 = (long *****)0x0;
      }
      else {
        ppppplVar19 = (long *****)(*(long *)(param_1 + 0x70) + -0x18);
      }
      FUN_009b5574(&local_930,ppppplVar19);
      if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0x9c8770);
        (*pcVar10)();
      }
      lVar37 = *(long *)(*(long *)(param_1 + 0x70) + 0x10);
      FUN_00cd2a18(param_3,*(undefined8 *)(param_1 + 0x50),0);
      if (ppppplVar19 != local_920) {
        *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar37 + 0x30);
        FUN_009bf9b0(lVar18);
      }
      FUN_0066f890(&local_930);
    }
    uVar34 = 1;
    FUN_007a21bc(&PTR_s_codegenprepare_013bab20);
  }
LAB_009c81d4:
  FUN_0066f890(&local_a40);
  if (local_460 != (long *****)0x0) {
    FUN_00ef1b74(&local_460);
  }
LAB_009c8214:
  FUN_009b5d44(&local_c88);
  if (local_810 != local_800) {
    free(local_810);
  }
  if (local_da8 != local_d98) {
    free(local_da8);
  }
  if (local_bf0 != local_be8) {
    free(local_be8);
  }
  if (local_e58 != auStack_e48) {
    free(local_e58);
  }
  return uVar34;
LAB_009c8030:
  local_460 = (long *****)pppplVar32[-3];
  bVar5 = true;
  FUN_00771b00(&local_e58,&local_460);
  local_460 = (long *****)pppplVar32[-6];
  FUN_00771b00(&local_e58,&local_460);
  goto LAB_009c7c08;
LAB_009c9518:
  do {
    FUN_009bf468(auStack_9b0,local_a40 + (uVar26 & 0xffffffff) * 2 + -2);
    uVar26 = ((ulong)local_a38 & 0xffffffff) - 1;
    local_a38 = (long ****)CONCAT44(local_a38._4_4_,(int)uVar26);
  } while ((int)uVar26 != 0);
  FUN_009bf468(auStack_9b0,local_f78);
  if ((*(byte *)((long)local_ec0 + 0x17) >> 6 & 1) == 0) {
LAB_009c91e0:
    uVar24 = (ulong)*(uint *)((long)local_ec0 + 0x14) & 0xfffffff;
    pppplVar15 = local_ec0 + uVar24 * -3;
  }
  else {
LAB_009c9550:
    pppplVar15 = (long ****)local_ec0[-1];
    uVar24 = (ulong)*(uint *)((long)local_ec0 + 0x14) & 0xfffffff;
  }
  ppppplVar38 = (long *****)(pppplVar15 + (ulong)*(uint *)(local_ec0 + 7) * 3 + 1);
  ppppplVar33 = ppppplVar38 + uVar24;
  if (ppppplVar33 != ppppplVar38) {
    do {
      pppplVar15 = *ppppplVar38;
      ppppplVar22 = (long *****)FUN_009b72dc(local_ec0,pppplVar15);
      pcVar39 = (char *)FUN_009b72dc(local_eb8,pppplVar15);
      if (ppppplVar22 != (long *****)pcVar39) {
        if ((*(char *)(ppppplVar22 + 2) == 'N') && (*(char *)((long)pcVar39 + 0x10) == 'N')) {
          uVar28 = (uint)ppppplVar22;
          if ((local_330 & 1) == 0) {
            if (local_320 == 0) goto LAB_009c9244;
            uVar31 = local_320 - 1;
            uVar24 = (ulong)(uVar31 & (uVar28 >> 4 ^ uVar28 >> 9));
            ppppplVar35 = (long *****)local_328[uVar24 * 2];
            pppppuVar29 = local_328;
          }
          else {
            uVar31 = 0x1f;
            pppppuVar29 = &local_328;
            uVar24 = (ulong)(((uint)((ulong)ppppplVar22 >> 4) & 0xfffffff ^ uVar28 >> 9) & 0x1f);
            ppppplVar35 = (long *****)pppppuVar29[uVar24 * 2];
          }
          if (ppppplVar22 != ppppplVar35) {
            if (ppppplVar35 == (long *****)&DAT_fffffffffffffff8) goto LAB_009c9244;
            iVar14 = 1;
            while( true ) {
              uVar28 = (int)uVar24 + iVar14;
              iVar14 = iVar14 + 1;
              uVar24 = (ulong)(uVar28 & uVar31);
              ppppplVar19 = (long *****)pppppuVar29[uVar24 * 2];
              if (ppppplVar22 == ppppplVar19) break;
              if (ppppplVar19 == (long *****)&DAT_fffffffffffffff8) goto LAB_009c9244;
            }
          }
          if (ppppplVar22[5] == *(long *****)((long)pcVar39 + 0x28)) {
            local_eb0 = ppppplVar22;
            local_ea8 = (long *****)pcVar39;
            cVar13 = FUN_009c0580(&local_930,&local_eb0,auStack_ec8);
            if (cVar13 == '\0') {
              local_eb0 = ppppplVar22;
              local_ea8 = (long *****)pcVar39;
              FUN_009c747c(&local_930,&local_eb0);
              if (local_d10._4_4_ <= (uint)local_d10) {
                FUN_009be4ac(local_d18,0);
              }
              uVar28 = (uint)local_d10;
              if ((long *****)((long)local_d18 + (ulong)(uint)local_d10 * 2 * 8) != (long *****)0x0)
              {
                *(long ******)((long)local_d18 + (ulong)(uint)local_d10 * 2 * 8) = ppppplVar22;
                ((long *****)((long)local_d18 + (ulong)(uint)local_d10 * 2 * 8))[1] =
                     (long ****)pcVar39;
                uVar28 = (uint)local_d10;
              }
              local_d10 = (long *****)CONCAT44(local_d10._4_4_,uVar28 + 1);
            }
            goto LAB_009c9458;
          }
        }
LAB_009c9244:
        cVar13 = '\0';
        goto LAB_009c9248;
      }
LAB_009c9458:
      ppppplVar38 = ppppplVar38 + 1;
    } while (ppppplVar33 != ppppplVar38);
  }
LAB_009c94cc:
  uVar24 = (ulong)local_d10 & 0xffffffff;
  goto LAB_009c913c;
}

