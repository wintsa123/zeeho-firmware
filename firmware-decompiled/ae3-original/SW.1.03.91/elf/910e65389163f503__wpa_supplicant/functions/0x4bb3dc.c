// 功能：功能未能确认；可见对 nla_len、nla_data 的调用。
// rea decompile_all
// name: FUN_004bb3dc
// address: 0x4bb3dc
// body: available
// range: 0x4ba974-0x4bb92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bb484 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bb694 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bb3dc(long *param_1,uint param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10)

{
  long *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  byte bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  long lVar19;
  undefined4 *puVar20;
  ushort *puVar21;
  char *pcVar22;
  undefined8 unaff_x19;
  undefined8 uVar23;
  undefined8 unaff_x20;
  undefined2 uVar24;
  undefined8 unaff_x21;
  long lVar25;
  undefined8 unaff_x22;
  ulong uVar26;
  void *__s1;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_stack_fffffffffffffe50;
  undefined8 uVar27;
  undefined8 in_stack_fffffffffffffe58;
  undefined4 uVar29;
  undefined8 uVar28;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar31;
  undefined8 uVar30;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar33;
  undefined8 uVar32;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar35;
  undefined8 uVar34;
  undefined8 in_stack_fffffffffffffe78;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  undefined8 local_150;
  ulong local_148;
  undefined8 local_138;
  undefined8 local_130;
  ushort *local_128;
  long *local_120;
  undefined8 local_118;
  long local_110;
  ulong uStack_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  byte local_ec;
  undefined1 local_eb;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  
  uVar13 = (undefined4)((ulong)in_stack_fffffffffffffe50 >> 0x20);
  uVar14 = (undefined4)((ulong)in_stack_fffffffffffffe58 >> 0x20);
  uVar29 = (undefined4)((ulong)in_stack_fffffffffffffe60 >> 0x20);
  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffe68 >> 0x20);
  uVar33 = (undefined4)((ulong)in_stack_fffffffffffffe70 >> 0x20);
  uVar35 = (undefined4)((ulong)in_stack_fffffffffffffe78 >> 0x20);
  lVar25 = *param_1;
  if (param_5 != 0 && param_4 != 0) {
    iVar15 = nla_len(param_4);
    if (iVar15 == 6) {
      puVar18 = (undefined1 *)nla_data(param_4);
      uVar3 = *puVar18;
      lVar19 = nla_data(param_4);
      uVar4 = *(undefined1 *)(lVar19 + 1);
      lVar19 = nla_data(param_4);
      uVar5 = *(undefined1 *)(lVar19 + 2);
      lVar19 = nla_data(param_4);
      uVar6 = *(undefined1 *)(lVar19 + 3);
      lVar19 = nla_data(param_4);
      uVar7 = *(undefined1 *)(lVar19 + 4);
      lVar19 = nla_data(param_4);
      FUN_004161dc(2,"nl80211: MLME event %d; timeout with %02x:%02x:%02x:%02x:%02x:%02x",param_2,
                   uVar3,uVar4,uVar5,uVar6,uVar7,CONCAT44(uVar29,(uint)*(byte *)(lVar19 + 5)));
      if (param_2 == 0x25) {
        uVar23 = 0xd;
      }
      else {
        if (param_2 != 0x26) {
          return;
        }
        uVar23 = 0xe;
      }
      memset(&local_138,0,0x138);
      puVar20 = (undefined4 *)nla_data(param_4);
      local_138._0_2_ = (undefined2)*puVar20;
      local_138._0_6_ = CONCAT42(*(undefined4 *)((long)puVar20 + 2),(undefined2)local_138);
      FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),uVar23,&local_138);
    }
    return;
  }
  uVar26 = (ulong)param_2;
  if (param_3 == 0) {
    if (param_2 < 0x82) {
      pcVar22 = (&PTR_s_NL80211_CMD_UNSPEC_00506f30)[uVar26];
    }
    else {
      pcVar22 = "NL80211_CMD_UNKNOWN";
    }
    FUN_004161dc(2,"nl80211: MLME event %d (%s) without frame data",uVar26,pcVar22);
    return;
  }
  lVar19 = nla_data(param_3);
  uVar16 = nla_len(param_3);
  plVar1 = param_1 + 4;
  local_100 = (uint)*(byte *)((long)param_1 + 0x46);
  local_f8 = (uint)*(byte *)((long)param_1 + 0x47);
  local_f0 = (uint)*(byte *)(param_1 + 9);
  if (uVar16 < 0x10) {
    if (param_2 < 0x82) {
      pcVar22 = (&PTR_s_NL80211_CMD_UNSPEC_00506f30)[uVar26];
    }
    else {
      pcVar22 = "NL80211_CMD_UNKNOWN";
    }
    FUN_004161dc(1,"nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) - too short",
                 uVar26,pcVar22,plVar1,*(undefined1 *)((long)param_1 + 0x43),
                 *(undefined1 *)((long)param_1 + 0x44),*(undefined1 *)((long)param_1 + 0x45));
    return;
  }
  if (param_2 < 0x82) {
    pcVar22 = (&PTR_s_NL80211_CMD_UNSPEC_00506f30)[uVar26];
  }
  else {
    pcVar22 = "NL80211_CMD_UNKNOWN";
  }
  local_90 = (uint)*(byte *)(lVar19 + 0xf);
  local_98 = (uint)*(byte *)(lVar19 + 0xe);
  local_a0 = (uint)*(byte *)(lVar19 + 0xd);
  local_a8 = (uint)*(byte *)(lVar19 + 0xc);
  local_b0 = (uint)*(byte *)(lVar19 + 0xb);
  local_b8 = (uint)*(byte *)(lVar19 + 10);
  local_c0 = (uint)*(byte *)(lVar19 + 9);
  local_c8 = (uint)*(byte *)(lVar19 + 8);
  local_d0 = (uint)*(byte *)(lVar19 + 7);
  local_d8 = (uint)*(byte *)(lVar19 + 6);
  local_e0 = (uint)*(byte *)(lVar19 + 5);
  local_e8 = (uint)*(byte *)(lVar19 + 4);
  FUN_004161dc(1,
               "nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
               ,uVar26,pcVar22,plVar1,*(undefined1 *)((long)param_1 + 0x43),
               *(undefined1 *)((long)param_1 + 0x44),*(undefined1 *)((long)param_1 + 0x45));
  if ((param_2 != 0x3c) && ((*(byte *)(lVar19 + 4) & 1) == 0)) {
    iVar15 = memcmp((void *)((long)param_1 + 0x43),(void *)(lVar19 + 4),6);
    if ((iVar15 != 0) &&
       ((((((char)param_1[0x13] == '\0' && *(char *)((long)param_1 + 0x99) == '\0') &&
          (*(char *)((long)param_1 + 0x9a) == '\0' && *(char *)((long)param_1 + 0x9b) == '\0')) &&
          (*(char *)((long)param_1 + 0x9c) == '\0' && *(char *)((long)param_1 + 0x9d) == '\0') ||
         (iVar15 = memcmp(param_1 + 0x13,(void *)(lVar19 + 4),6), iVar15 != 0)) &&
        (iVar15 = memcmp((void *)((long)param_1 + 0x43),(void *)(lVar19 + 10),6), iVar15 != 0)))) {
      FUN_004161dc(1,"nl80211: %s: Ignore MLME frame event for foreign address",plVar1);
      return;
    }
  }
  uVar23 = nla_data(param_3);
  iVar15 = nla_len(param_3);
  FUN_004162a8(1,"nl80211: MLME event frame",uVar23,(long)iVar15);
  if (param_2 == 0x28) {
    lVar19 = nla_data(param_3);
    iVar15 = nla_len(param_3);
    iVar17 = 1;
  }
  else {
    if (0x28 < param_2) {
      if (param_2 == 0x3c) {
        puVar21 = (ushort *)nla_data(param_3);
        iVar17 = nla_len(param_3);
        FUN_004161dc(2,"nl80211: Frame TX status event");
        iVar15 = FUN_004ae7c0(*(undefined4 *)(lVar25 + 0x2e8));
        if (iVar15 == 0) {
          if (param_8 == 0) {
            return;
          }
          lVar19 = nla_get_u64(param_8);
          pcVar22 = " (match)";
          if (*(long *)(lVar25 + 0x318) != lVar19) {
            pcVar22 = " (unknown)";
          }
          FUN_004161dc(2,"nl80211: Action TX status: cookie=0x%llx%s (ack=%d)",lVar19,pcVar22,
                       param_7 != 0);
          if (*(long *)(lVar25 + 0x318) != lVar19) {
            return;
          }
        }
        uVar9 = *puVar21;
        memset(&local_138,0,0x138);
        local_138 = (ushort *)(CONCAT62(local_138._2_6_,uVar9 >> 2) & 0xffffffffffff0003);
        local_118 = CONCAT44(local_118._4_4_,(uint)(param_7 != 0));
        local_138 = (ushort *)
                    (CONCAT44(local_138._4_4_,CONCAT22(uVar9 >> 4,(undefined2)local_138)) &
                    0xffffffff000fffff);
        local_130 = puVar21 + 2;
        local_128 = puVar21;
        local_120 = (long *)(long)iVar17;
        FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),0x10,&local_138);
        return;
      }
      if (param_2 < 0x3d) {
        if (param_2 == 0x3b) {
          puVar21 = (ushort *)nla_data(param_3);
          iVar15 = nla_len(param_3);
          lVar25 = *param_1;
          FUN_004161dc(1,"nl80211: Frame event");
          if ((ulong)(long)iVar15 < 0x18) {
            FUN_004161dc(2,"nl80211: Too short management frame");
          }
          else {
            uVar9 = *puVar21;
            local_148 = (ulong)(uVar9 >> 4) & 0xf;
            if (param_9 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = nla_get_u32(param_9);
            }
            memset(&local_138,0,0x138);
            if (param_6 == 0) {
              uVar14 = 0;
            }
            else {
              uVar14 = nla_get_u32(param_6);
              *(undefined4 *)(lVar25 + 0x3c4) = uVar14;
              local_118 = CONCAT44(local_118._4_4_,uVar14);
            }
            uVar26 = (ulong)CONCAT14((char)puVar21[4],(uint)*(byte *)((long)puVar21 + 7));
            uVar36 = (ulong)CONCAT14((char)puVar21[5],(uint)*(byte *)((long)puVar21 + 9));
            uVar37 = (ulong)CONCAT14((char)puVar21[6],(uint)*(byte *)((long)puVar21 + 0xb));
            uVar38 = (ulong)CONCAT14((char)puVar21[7],(uint)*(byte *)((long)puVar21 + 0xd));
            uVar39 = (ulong)CONCAT14((char)puVar21[8],(uint)*(byte *)((long)puVar21 + 0xf));
            uVar40 = (ulong)CONCAT14((char)puVar21[9],(uint)*(byte *)((long)puVar21 + 0x11));
            uVar41 = (ulong)CONCAT14((char)puVar21[10],(uint)*(byte *)((long)puVar21 + 0x13));
            uVar10 = puVar21[2];
            uVar3 = *(undefined1 *)((long)puVar21 + 5);
            uVar11 = puVar21[3];
            local_150 = (ulong)CONCAT24(puVar21[0xb],(uint)*(byte *)((long)puVar21 + 0x15));
            uVar23 = FUN_004936d8(uVar9);
            FUN_004161dc(2,
                         "nl80211: RX frame da=%02x:%02x:%02x:%02x:%02x:%02x sa=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x freq=%d ssi_signal=%d fc=0x%x seq_ctrl=0x%x stype=%u (%s) len=%u"
                         ,(char)uVar10,uVar3,(char)uVar11,uVar26 & 0xffffffff,(int)(uVar26 >> 0x20),
                         uVar36 & 0xffffffff,(int)(uVar36 >> 0x20),(int)uVar37,(int)(uVar37 >> 0x20)
                         ,(int)uVar38,(int)(uVar38 >> 0x20),(int)uVar39,(int)(uVar39 >> 0x20),
                         (int)uVar40,(int)(uVar40 >> 0x20),(int)uVar41,(int)(uVar41 >> 0x20),
                         (undefined4)local_150,uVar14,uVar13,uVar9,local_150._4_4_,
                         (undefined4)local_148,uVar23,iVar15);
            local_118 = CONCAT44(uVar13,(int)local_118);
            local_138 = puVar21;
            local_130 = (ushort *)(long)iVar15;
            local_120 = param_1;
            FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),0x12,&local_138);
          }
          return;
        }
      }
      else if (param_2 == 0x46) {
        lVar19 = nla_data(param_3);
        uVar16 = nla_len(param_3);
        FUN_004161dc(2,"nl80211: Unprot Deauthenticate event");
        if (0x17 < uVar16) {
          uVar23 = 0x1e;
LAB_004bb24c:
          memset(&local_138,0,0x138);
          if (uVar16 < 0x1a) {
            uVar24 = 0;
          }
          else {
            uVar24 = *(undefined2 *)(lVar19 + 0x18);
          }
          local_128 = (ushort *)CONCAT62(local_128._2_6_,uVar24);
          local_138 = (ushort *)(lVar19 + 10);
          local_130 = (ushort *)(lVar19 + 4);
          FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),uVar23,&local_138);
          return;
        }
      }
      else if (param_2 == 0x47) {
        lVar19 = nla_data(param_3);
        uVar16 = nla_len(param_3);
        FUN_004161dc(2,"nl80211: Unprot Disassociate event");
        if (0x17 < uVar16) {
          uVar23 = 0x1f;
          goto LAB_004bb24c;
        }
      }
      return;
    }
    if (param_2 == 0x26) {
      lVar19 = nla_data(param_3);
      iVar15 = nla_len(param_3);
      uVar26 = (ulong)iVar15;
      if ((((uint)*(undefined8 *)(lVar25 + 0x88) >> 5 & 1) == 0) &&
         ((*(byte *)(lVar25 + 0x302) >> 4 & 1) != 0)) {
        pcVar22 = "nl80211: Ignore assoc event when using driver SME";
      }
      else {
        FUN_004161dc(2,"nl80211: Associate event");
        if (0x1d < uVar26) {
          sVar8 = *(short *)(lVar19 + 0x1a);
          if (sVar8 == 0) {
            *(undefined4 *)(lVar25 + 700) = 1;
            *(undefined4 *)(lVar25 + 0x2b0) = *(undefined4 *)(lVar19 + 10);
            *(undefined4 *)(lVar25 + 0x2b2) = *(undefined4 *)(lVar19 + 0xc);
            *(undefined4 *)(lVar25 + 0x2b6) = *(undefined4 *)(lVar19 + 10);
            *(undefined4 *)(lVar25 + 0x2b8) = *(undefined4 *)(lVar19 + 0xc);
            memset(&local_138,0,0x138);
            if (uVar26 != 0x1e) {
              local_120 = (long *)(lVar19 + 0x1e);
              local_118 = uVar26 - 0x1e;
            }
            local_f0 = *(uint *)(lVar25 + 0x2f0);
            local_110 = lVar19;
            uStack_108 = uVar26;
            iVar15 = FUN_004b37f4(lVar25,lVar25 + 0x2c0);
            if (0 < iVar15) {
              *(long *)(lVar25 + 0x2e0) = (long)iVar15;
              uVar23 = FUN_004151ec(lVar25 + 0x2c0);
              FUN_004161dc(2,"nl80211: Set drv->ssid based on scan res info to \'%s\'",uVar23);
            }
            if (((param_10 != 0) &&
                (iVar15 = nla_parse_nested(&local_150,2,param_10,&DAT_0051cc98), iVar15 == 0)) &&
               (local_148 != 0)) {
              local_eb = nla_get_u8();
              local_ec = local_ec | 1;
            }
            uVar23 = 0;
          }
          else {
            memset(&local_138,0,0x138);
            local_138 = (ushort *)(lVar19 + 0x10);
            if (uVar26 != 0x1e) {
              local_130 = (ushort *)(lVar19 + 0x1e);
              local_128 = (ushort *)(uVar26 - 0x1e);
            }
            local_120 = (long *)CONCAT62(local_120._2_6_,sVar8);
            uVar23 = 0xc;
          }
          FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),uVar23,&local_138);
          return;
        }
        pcVar22 = "nl80211: Too short association event frame";
      }
      FUN_004161dc(2,pcVar22);
      return;
    }
    if (param_2 < 0x27) {
      if (param_2 != 0x25) {
        return;
      }
      lVar19 = nla_data(param_3);
      iVar15 = nla_len(param_3);
      uVar26 = (ulong)iVar15;
      if ((((uint)*(undefined8 *)(lVar25 + 0x88) >> 5 & 1) == 0) &&
         ((*(byte *)(lVar25 + 0x302) >> 4 & 1) != 0)) {
        pcVar22 = "nl80211: Ignore auth event when using driver SME";
      }
      else {
        FUN_004161dc(2,"nl80211: Authenticate event");
        if (0x1d < uVar26) {
          *(undefined4 *)(lVar25 + 0x2a4) = *(undefined4 *)(lVar19 + 10);
          *(undefined4 *)(lVar25 + 0x2a6) = *(undefined4 *)(lVar19 + 0xc);
          *(undefined4 *)(lVar25 + 0x2aa) = 0;
          *(undefined2 *)(lVar25 + 0x2ae) = 0;
          memset(&local_138,0,0x138);
          local_138._0_2_ = (undefined2)*(undefined4 *)(lVar19 + 10);
          local_138._0_6_ = CONCAT42(*(undefined4 *)(lVar19 + 0xc),(undefined2)local_138);
          local_130 = (ushort *)
                      CONCAT26(*(undefined2 *)(lVar19 + 0x1a),
                               CONCAT24(*(undefined2 *)(lVar19 + 0x18),(undefined4)local_130));
          local_128 = (ushort *)CONCAT62(local_128._2_6_,*(undefined2 *)(lVar19 + 0x1c));
          if (uVar26 != 0x1e) {
            local_120 = (long *)(lVar19 + 0x1e);
            local_118 = uVar26 - 0x1e;
          }
          FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),10,&local_138);
          return;
        }
        pcVar22 = "nl80211: Too short association event frame";
      }
      FUN_004161dc(2,pcVar22);
      return;
    }
    lVar19 = nla_data(param_3);
    iVar15 = nla_len(param_3);
    iVar17 = 0xb;
  }
  uVar26 = (ulong)iVar15;
  if (iVar17 == 0xb) {
    pcVar22 = "nl80211: Deauthenticate event";
  }
  else {
    pcVar22 = "nl80211: Disassociate event";
  }
  FUN_004161dc(2,pcVar22);
  if (uVar26 < 0x18) {
    __s1 = (void *)0x0;
    goto LAB_004bae40;
  }
  __s1 = (void *)(lVar19 + 0x10);
  iVar15 = *(int *)(lVar25 + 700);
  if (((uint)*(undefined8 *)(lVar25 + 0x88) >> 5 & 1) == 0) {
    if ((*(byte *)(lVar25 + 0x303) >> 5 & 1) == 0) {
      if (iVar15 != 0) goto LAB_004bade8;
    }
    else if (iVar15 != 0) {
      iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2b6),6);
      if ((iVar15 == 0) && (iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2aa),6), iVar15 != 0)) {
        pcVar22 = 
        "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already connecting with %02x:%02x:%02x:%02x:%02x:%02x"
        ;
        uVar3 = *(undefined1 *)(lVar19 + 0x15);
        uVar4 = *(undefined1 *)(lVar19 + 0x14);
        uVar5 = *(undefined1 *)(lVar19 + 0x13);
        uVar6 = *(undefined1 *)(lVar19 + 0x12);
        uVar7 = *(undefined1 *)(lVar19 + 0x11);
        uVar2 = *(undefined1 *)(lVar19 + 0x10);
        uVar34 = CONCAT44(uVar35,(uint)*(byte *)(lVar25 + 0x2af));
        uVar32 = CONCAT44(uVar33,(uint)*(byte *)(lVar25 + 0x2ae));
        uVar30 = CONCAT44(uVar31,(uint)*(byte *)(lVar25 + 0x2ad));
        uVar28 = CONCAT44(uVar29,(uint)*(byte *)(lVar25 + 0x2ac));
        uVar27 = CONCAT44(uVar14,(uint)*(byte *)(lVar25 + 0x2ab));
        uVar23 = CONCAT44(uVar13,(uint)*(byte *)(lVar25 + 0x2aa));
        goto LAB_004bad3c;
      }
LAB_004bade8:
      iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2b0),6);
      if ((iVar15 != 0) && (iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2a4),6), iVar15 != 0)) {
        FUN_004161dc(2,
                     "nl80211: Deauth received from Unknown BSSID %02x:%02x:%02x:%02x:%02x:%02x -- ignoring"
                     ,*(undefined1 *)(lVar19 + 0x10),*(undefined1 *)(lVar19 + 0x11),
                     *(undefined1 *)(lVar19 + 0x12),*(undefined1 *)(lVar19 + 0x13),
                     *(undefined1 *)(lVar19 + 0x14),*(undefined1 *)(lVar19 + 0x15));
        return;
      }
    }
LAB_004bae40:
    FUN_004ae920(lVar25);
    memset(&local_138,0,0x138);
    if (uVar26 < 0x1a) {
      uVar24 = 0;
    }
    else {
      uVar24 = *(undefined2 *)(lVar19 + 0x18);
    }
    iVar15 = memcmp((void *)(lVar19 + 10),(void *)(*(long *)(lVar25 + 0x3d8) + 0x43),6);
    local_118 = CONCAT44(local_118._4_4_,(uint)(iVar15 == 0));
    if (iVar17 == 1) {
      local_130 = (ushort *)CONCAT62(local_130._2_6_,uVar24);
      uVar36 = lVar19 + 0x1a;
      if (uVar36 < lVar19 + uVar26) {
        local_120 = (long *)((lVar19 + uVar26) - uVar36);
        local_128 = (ushort *)uVar36;
      }
    }
    else {
      bVar12 = *(byte *)(lVar25 + 0x301);
      if ((char)bVar12 < '\0') {
        FUN_004161dc(2,"nl80211: Ignore deauth event due to previous forced deauth-during-auth");
        bVar12 = *(byte *)(lVar25 + 0x301) & 0x7f;
        *(byte *)(lVar25 + 0x301) = bVar12;
        if ((int)local_118 == 0) {
          return;
        }
        goto LAB_004bacd4;
      }
      if ((bVar12 >> 2 & 1) != 0) {
        *(byte *)(lVar25 + 0x301) = bVar12 & 0xfb;
        if (iVar15 == 0) {
          FUN_004161dc(2,"nl80211: Ignore deauth event triggered due to own deauth request");
          return;
        }
        FUN_004161dc(4,"nl80211: Was expecting local deauth but got another disconnect event first")
        ;
      }
      local_130 = (ushort *)CONCAT62(local_130._2_6_,uVar24);
      uVar36 = lVar19 + 0x1a;
      if (uVar36 < lVar19 + uVar26) {
        local_120 = (long *)((lVar19 + uVar26) - uVar36);
        local_128 = (ushort *)uVar36;
      }
    }
    local_138 = __s1;
    FUN_004a26a4(*(undefined8 *)(lVar25 + 0x58),iVar17,&local_138);
  }
  else {
    if (iVar15 != 0) goto LAB_004bade8;
    iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2a4),6);
    if (((iVar15 == 0) || (iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2aa),6), iVar15 == 0)) ||
       (iVar15 = memcmp(__s1,(void *)(lVar25 + 0x2b6),6), iVar15 != 0)) goto LAB_004bae40;
    iVar15 = memcmp((void *)(lVar19 + 10),(void *)(*(long *)(lVar25 + 0x3d8) + 0x43),6);
    if (iVar15 != 0) {
      pcVar22 = 
      "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already authenticating with %02x:%02x:%02x:%02x:%02x:%02x"
      ;
      uVar3 = *(undefined1 *)(lVar19 + 0x15);
      uVar4 = *(undefined1 *)(lVar19 + 0x14);
      uVar5 = *(undefined1 *)(lVar19 + 0x13);
      uVar6 = *(undefined1 *)(lVar19 + 0x12);
      uVar7 = *(undefined1 *)(lVar19 + 0x11);
      uVar2 = *(undefined1 *)(lVar19 + 0x10);
      uVar34 = CONCAT44(uVar35,(uint)*(byte *)(lVar25 + 0x2af));
      uVar32 = CONCAT44(uVar33,(uint)*(byte *)(lVar25 + 0x2ae));
      uVar30 = CONCAT44(uVar31,(uint)*(byte *)(lVar25 + 0x2ad));
      uVar28 = CONCAT44(uVar29,(uint)*(byte *)(lVar25 + 0x2ac));
      uVar27 = CONCAT44(uVar14,(uint)*(byte *)(lVar25 + 0x2ab));
      uVar23 = CONCAT44(uVar13,(uint)*(byte *)(lVar25 + 0x2aa));
LAB_004bad3c:
      FUN_004161dc(2,pcVar22,uVar2,uVar7,uVar6,uVar5,uVar4,uVar3,uVar23,uVar27,uVar28,uVar30,uVar32,
                   uVar34,unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22);
      return;
    }
    FUN_004161dc(2,
                 "nl80211: Received a locally generated deauth event. Clear ignore_next_local_deauth flag"
                );
    bVar12 = *(byte *)(lVar25 + 0x301);
LAB_004bacd4:
    *(byte *)(lVar25 + 0x301) = bVar12 & 0xfb;
  }
  return;
}

