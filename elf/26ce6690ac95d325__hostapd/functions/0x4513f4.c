// 功能：功能未能确认；可见对 nla_len、nla_data 的调用。
// rea decompile_all
// name: FUN_004513f4
// address: 0x4513f4
// body: available
// range: 0x450c28-0x451943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45149c to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4516ac to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x451744 to 0x45098c FUN_0045098c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x451834 to 0x450a7c FUN_00450a7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004513f4(long *param_1,uint param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,undefined8 param_10)

{
  long *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  byte bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined4 *puVar19;
  ushort *puVar20;
  char *pcVar21;
  undefined8 unaff_x19;
  undefined8 uVar22;
  undefined8 unaff_x20;
  undefined2 uVar23;
  undefined8 unaff_x21;
  long lVar24;
  undefined8 unaff_x22;
  ulong uVar25;
  undefined8 unaff_x23;
  void *__s1;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_stack_fffffffffffffe50;
  undefined8 uVar26;
  undefined8 in_stack_fffffffffffffe58;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined8 in_stack_fffffffffffffe60;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar32;
  undefined8 uVar31;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar34;
  undefined8 uVar33;
  undefined8 in_stack_fffffffffffffe78;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  undefined8 local_138;
  ushort *local_130;
  ushort *local_128;
  long *local_120;
  uint local_118;
  undefined4 local_114;
  uint local_100;
  uint local_f8;
  uint local_f0;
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
  
  uVar12 = (undefined4)((ulong)in_stack_fffffffffffffe50 >> 0x20);
  uVar13 = (undefined4)((ulong)in_stack_fffffffffffffe58 >> 0x20);
  uVar28 = (undefined4)((ulong)in_stack_fffffffffffffe60 >> 0x20);
  uVar30 = (undefined4)((ulong)in_stack_fffffffffffffe68 >> 0x20);
  uVar32 = (undefined4)((ulong)in_stack_fffffffffffffe70 >> 0x20);
  uVar34 = (undefined4)((ulong)in_stack_fffffffffffffe78 >> 0x20);
  lVar24 = *param_1;
  if (param_5 != 0 && param_4 != 0) {
    iVar14 = nla_len(param_4);
    if (iVar14 == 6) {
      puVar17 = (undefined1 *)nla_data(param_4);
      uVar3 = *puVar17;
      lVar18 = nla_data(param_4);
      uVar4 = *(undefined1 *)(lVar18 + 1);
      lVar18 = nla_data(param_4);
      uVar5 = *(undefined1 *)(lVar18 + 2);
      lVar18 = nla_data(param_4);
      uVar6 = *(undefined1 *)(lVar18 + 3);
      lVar18 = nla_data(param_4);
      uVar7 = *(undefined1 *)(lVar18 + 4);
      lVar18 = nla_data(param_4);
      FUN_00427ff0(2,"nl80211: MLME event %d; timeout with %02x:%02x:%02x:%02x:%02x:%02x",param_2,
                   uVar3,uVar4,uVar5,uVar6,uVar7,CONCAT44(uVar28,(uint)*(byte *)(lVar18 + 5)));
      if (param_2 == 0x25) {
        uVar22 = 0xd;
      }
      else {
        if (param_2 != 0x26) {
          return;
        }
        uVar22 = 0xe;
      }
      memset(&local_138,0,0x138);
      puVar19 = (undefined4 *)nla_data(param_4);
      local_138._0_2_ = (undefined2)*puVar19;
      local_138._0_6_ = CONCAT42(*(undefined4 *)((long)puVar19 + 2),(undefined2)local_138);
      FUN_00413040(*(undefined8 *)(lVar24 + 0x58),uVar22,&local_138);
    }
    return;
  }
  uVar25 = (ulong)param_2;
  if (param_3 == 0) {
    if (param_2 < 0x82) {
      pcVar21 = (&PTR_s_NL80211_CMD_UNSPEC_004858c8)[uVar25];
    }
    else {
      pcVar21 = "NL80211_CMD_UNKNOWN";
    }
    FUN_00427ff0(2,"nl80211: MLME event %d (%s) without frame data",uVar25,pcVar21);
    return;
  }
  lVar18 = nla_data(param_3);
  uVar15 = nla_len(param_3);
  plVar1 = param_1 + 4;
  local_100 = (uint)*(byte *)((long)param_1 + 0x46);
  local_f8 = (uint)*(byte *)((long)param_1 + 0x47);
  local_f0 = (uint)*(byte *)(param_1 + 9);
  if (uVar15 < 0x10) {
    if (param_2 < 0x82) {
      pcVar21 = (&PTR_s_NL80211_CMD_UNSPEC_004858c8)[uVar25];
    }
    else {
      pcVar21 = "NL80211_CMD_UNKNOWN";
    }
    FUN_00427ff0(1,"nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) - too short",
                 uVar25,pcVar21,plVar1,*(undefined1 *)((long)param_1 + 0x43),
                 *(undefined1 *)((long)param_1 + 0x44),*(undefined1 *)((long)param_1 + 0x45));
    return;
  }
  if (param_2 < 0x82) {
    pcVar21 = (&PTR_s_NL80211_CMD_UNSPEC_004858c8)[uVar25];
  }
  else {
    pcVar21 = "NL80211_CMD_UNKNOWN";
  }
  local_90 = (uint)*(byte *)(lVar18 + 0xf);
  local_98 = (uint)*(byte *)(lVar18 + 0xe);
  local_a0 = (uint)*(byte *)(lVar18 + 0xd);
  local_a8 = (uint)*(byte *)(lVar18 + 0xc);
  local_b0 = (uint)*(byte *)(lVar18 + 0xb);
  local_b8 = (uint)*(byte *)(lVar18 + 10);
  local_c0 = (uint)*(byte *)(lVar18 + 9);
  local_c8 = (uint)*(byte *)(lVar18 + 8);
  local_d0 = (uint)*(byte *)(lVar18 + 7);
  local_d8 = (uint)*(byte *)(lVar18 + 6);
  local_e0 = (uint)*(byte *)(lVar18 + 5);
  local_e8 = (uint)*(byte *)(lVar18 + 4);
  FUN_00427ff0(1,
               "nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
               ,uVar25,pcVar21,plVar1,*(undefined1 *)((long)param_1 + 0x43),
               *(undefined1 *)((long)param_1 + 0x44),*(undefined1 *)((long)param_1 + 0x45));
  if ((param_2 != 0x3c) && ((*(byte *)(lVar18 + 4) & 1) == 0)) {
    iVar14 = memcmp((void *)((long)param_1 + 0x43),(void *)(lVar18 + 4),6);
    if ((iVar14 != 0) &&
       ((((((char)param_1[0x13] == '\0' && *(char *)((long)param_1 + 0x99) == '\0') &&
          (*(char *)((long)param_1 + 0x9a) == '\0' && *(char *)((long)param_1 + 0x9b) == '\0')) &&
          (*(char *)((long)param_1 + 0x9c) == '\0' && *(char *)((long)param_1 + 0x9d) == '\0') ||
         (iVar14 = memcmp(param_1 + 0x13,(void *)(lVar18 + 4),6), iVar14 != 0)) &&
        (iVar14 = memcmp((void *)((long)param_1 + 0x43),(void *)(lVar18 + 10),6), iVar14 != 0)))) {
      FUN_00427ff0(1,"nl80211: %s: Ignore MLME frame event for foreign address",plVar1);
      return;
    }
  }
  uVar22 = nla_data(param_3);
  iVar14 = nla_len(param_3);
  FUN_00428090(1,"nl80211: MLME event frame",uVar22,(long)iVar14);
  if (param_2 == 0x28) {
    lVar18 = nla_data(param_3);
    iVar14 = nla_len(param_3);
    iVar16 = 1;
  }
  else {
    if (0x28 < param_2) {
      if (param_2 != 0x3c) {
        if (param_2 < 0x3d) {
          if (param_2 != 0x3b) {
            return;
          }
          puVar20 = (ushort *)nla_data(param_3);
          iVar14 = nla_len(param_3);
          lVar24 = *param_1;
          FUN_00427ff0(1,"nl80211: Frame event");
          if ((ulong)(long)iVar14 < 0x18) {
            FUN_00427ff0(2,"nl80211: Too short management frame");
          }
          else {
            uVar8 = *puVar20;
            uVar15 = uVar8 >> 4 & 0xf;
            if (param_9 == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = nla_get_u32(param_9);
            }
            memset(&local_138,0,0x138);
            if (param_6 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = nla_get_u32(param_6);
              *(undefined4 *)(lVar24 + 0x3c4) = uVar13;
              local_118 = uVar13;
            }
            uVar25 = (ulong)CONCAT14((char)puVar20[4],(uint)*(byte *)((long)puVar20 + 7));
            uVar35 = (ulong)CONCAT14((char)puVar20[5],(uint)*(byte *)((long)puVar20 + 9));
            uVar36 = (ulong)CONCAT14((char)puVar20[6],(uint)*(byte *)((long)puVar20 + 0xb));
            uVar37 = (ulong)CONCAT14((char)puVar20[7],(uint)*(byte *)((long)puVar20 + 0xd));
            uVar38 = (ulong)CONCAT14((char)puVar20[8],(uint)*(byte *)((long)puVar20 + 0xf));
            uVar39 = (ulong)CONCAT14((char)puVar20[9],(uint)*(byte *)((long)puVar20 + 0x11));
            uVar40 = (ulong)CONCAT14((char)puVar20[10],(uint)*(byte *)((long)puVar20 + 0x13));
            uVar9 = puVar20[2];
            uVar3 = *(undefined1 *)((long)puVar20 + 5);
            uVar10 = puVar20[3];
            uVar41 = (ulong)CONCAT24(puVar20[0xb],(uint)*(byte *)((long)puVar20 + 0x15));
            uVar22 = FUN_0042af00(uVar8);
            FUN_00427ff0(2,
                         "nl80211: RX frame da=%02x:%02x:%02x:%02x:%02x:%02x sa=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x freq=%d ssi_signal=%d fc=0x%x seq_ctrl=0x%x stype=%u (%s) len=%u"
                         ,(char)uVar9,uVar3,(char)uVar10,uVar25 & 0xffffffff,(int)(uVar25 >> 0x20),
                         uVar35 & 0xffffffff,(int)(uVar35 >> 0x20),(int)uVar36,(int)(uVar36 >> 0x20)
                         ,(int)uVar37,(int)(uVar37 >> 0x20),(int)uVar38,(int)(uVar38 >> 0x20),
                         (int)uVar39,(int)(uVar39 >> 0x20),(int)uVar40,(int)(uVar40 >> 0x20),
                         (int)uVar41,uVar13,uVar12,uVar8,(int)(uVar41 >> 0x20),uVar15,uVar22,iVar14)
            ;
            local_138 = puVar20;
            local_130 = (ushort *)(long)iVar14;
            local_120 = param_1;
            local_114 = uVar12;
            FUN_00413040(*(undefined8 *)(lVar24 + 0x58),0x12,&local_138);
          }
          return;
        }
        if (param_2 == 0x46) {
          lVar18 = nla_data(param_3);
          uVar15 = nla_len(param_3);
          FUN_00427ff0(2,"nl80211: Unprot Deauthenticate event");
          if (uVar15 < 0x18) {
            return;
          }
          uVar22 = 0x1e;
        }
        else {
          if (param_2 != 0x47) {
            return;
          }
          lVar18 = nla_data(param_3);
          uVar15 = nla_len(param_3);
          FUN_00427ff0(2,"nl80211: Unprot Disassociate event");
          if (uVar15 < 0x18) {
            return;
          }
          uVar22 = 0x1f;
        }
        memset(&local_138,0,0x138);
        if (uVar15 < 0x1a) {
          uVar23 = 0;
        }
        else {
          uVar23 = *(undefined2 *)(lVar18 + 0x18);
        }
        local_128 = (ushort *)CONCAT62(local_128._2_6_,uVar23);
        local_138 = (ushort *)(lVar18 + 10);
        local_130 = (ushort *)(lVar18 + 4);
        FUN_00413040(*(undefined8 *)(lVar24 + 0x58),uVar22,&local_138);
        return;
      }
      puVar20 = (ushort *)nla_data(param_3);
      iVar16 = nla_len(param_3);
      FUN_00427ff0(2,"nl80211: Frame TX status event");
      iVar14 = FUN_004447ec(*(undefined4 *)(lVar24 + 0x2e8));
      if (iVar14 == 0) {
        if (param_8 == 0) {
          return;
        }
        lVar18 = nla_get_u64(param_8);
        pcVar21 = " (match)";
        if (*(long *)(lVar24 + 0x318) != lVar18) {
          pcVar21 = " (unknown)";
        }
        FUN_00427ff0(2,"nl80211: Action TX status: cookie=0x%llx%s (ack=%d)",lVar18,pcVar21,
                     param_7 != 0);
        if (*(long *)(lVar24 + 0x318) != lVar18) {
          return;
        }
      }
      uVar8 = *puVar20;
      memset(&local_138,0,0x138);
      local_138 = (ushort *)(CONCAT62(local_138._2_6_,uVar8 >> 2) & 0xffffffffffff0003);
      local_118 = (uint)(param_7 != 0);
      local_138 = (ushort *)
                  (CONCAT44(local_138._4_4_,CONCAT22(uVar8 >> 4,(undefined2)local_138)) &
                  0xffffffff000fffff);
      local_130 = puVar20 + 2;
      local_128 = puVar20;
      local_120 = (long *)(long)iVar16;
      FUN_00413040(*(undefined8 *)(lVar24 + 0x58),0x10,&local_138);
      return;
    }
    if (param_2 == 0x26) {
      uVar22 = nla_data(param_3);
      iVar14 = nla_len(param_3);
      FUN_00450a7c(lVar24,uVar22,(long)iVar14,param_10);
      return;
    }
    if (param_2 < 0x27) {
      if (param_2 == 0x25) {
        uVar22 = nla_data(param_3);
        iVar14 = nla_len(param_3);
        FUN_0045098c(lVar24,uVar22,(long)iVar14);
        return;
      }
      return;
    }
    lVar18 = nla_data(param_3);
    iVar14 = nla_len(param_3);
    iVar16 = 0xb;
  }
  uVar25 = (ulong)iVar14;
  if (iVar16 == 0xb) {
    pcVar21 = "nl80211: Deauthenticate event";
  }
  else {
    pcVar21 = "nl80211: Disassociate event";
  }
  FUN_00427ff0(2,pcVar21);
  if (uVar25 < 0x18) {
    __s1 = (void *)0x0;
    goto LAB_00450e58;
  }
  __s1 = (void *)(lVar18 + 0x10);
  iVar14 = *(int *)(lVar24 + 700);
  if (((uint)*(undefined8 *)(lVar24 + 0x88) >> 5 & 1) == 0) {
    if ((*(byte *)(lVar24 + 0x303) >> 5 & 1) == 0) {
      if (iVar14 != 0) goto LAB_00450e00;
    }
    else if (iVar14 != 0) {
      iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2b6),6);
      if ((iVar14 == 0) && (iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2aa),6), iVar14 != 0)) {
        pcVar21 = 
        "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already connecting with %02x:%02x:%02x:%02x:%02x:%02x"
        ;
        uVar3 = *(undefined1 *)(lVar18 + 0x15);
        uVar4 = *(undefined1 *)(lVar18 + 0x14);
        uVar5 = *(undefined1 *)(lVar18 + 0x13);
        uVar6 = *(undefined1 *)(lVar18 + 0x12);
        uVar7 = *(undefined1 *)(lVar18 + 0x11);
        uVar2 = *(undefined1 *)(lVar18 + 0x10);
        uVar33 = CONCAT44(uVar34,(uint)*(byte *)(lVar24 + 0x2af));
        uVar31 = CONCAT44(uVar32,(uint)*(byte *)(lVar24 + 0x2ae));
        uVar29 = CONCAT44(uVar30,(uint)*(byte *)(lVar24 + 0x2ad));
        uVar27 = CONCAT44(uVar28,(uint)*(byte *)(lVar24 + 0x2ac));
        uVar26 = CONCAT44(uVar13,(uint)*(byte *)(lVar24 + 0x2ab));
        uVar22 = CONCAT44(uVar12,(uint)*(byte *)(lVar24 + 0x2aa));
        goto LAB_00450d54;
      }
LAB_00450e00:
      iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2b0),6);
      if ((iVar14 != 0) && (iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2a4),6), iVar14 != 0)) {
        FUN_00427ff0(2,
                     "nl80211: Deauth received from Unknown BSSID %02x:%02x:%02x:%02x:%02x:%02x -- ignoring"
                     ,*(undefined1 *)(lVar18 + 0x10),*(undefined1 *)(lVar18 + 0x11),
                     *(undefined1 *)(lVar18 + 0x12),*(undefined1 *)(lVar18 + 0x13),
                     *(undefined1 *)(lVar18 + 0x14),*(undefined1 *)(lVar18 + 0x15));
        return;
      }
    }
LAB_00450e58:
    FUN_0044494c(lVar24);
    memset(&local_138,0,0x138);
    if (uVar25 < 0x1a) {
      uVar23 = 0;
    }
    else {
      uVar23 = *(undefined2 *)(lVar18 + 0x18);
    }
    iVar14 = memcmp((void *)(lVar18 + 10),(void *)(*(long *)(lVar24 + 0x3d8) + 0x43),6);
    local_118 = (uint)(iVar14 == 0);
    if (iVar16 == 1) {
      local_130 = (ushort *)CONCAT62(local_130._2_6_,uVar23);
      uVar35 = lVar18 + 0x1a;
      if (uVar35 < lVar18 + uVar25) {
        local_120 = (long *)((lVar18 + uVar25) - uVar35);
        local_128 = (ushort *)uVar35;
      }
    }
    else {
      bVar11 = *(byte *)(lVar24 + 0x301);
      if ((char)bVar11 < '\0') {
        FUN_00427ff0(2,"nl80211: Ignore deauth event due to previous forced deauth-during-auth");
        bVar11 = *(byte *)(lVar24 + 0x301) & 0x7f;
        *(byte *)(lVar24 + 0x301) = bVar11;
        if (local_118 == 0) {
          return;
        }
        goto LAB_00450cec;
      }
      if ((bVar11 >> 2 & 1) != 0) {
        *(byte *)(lVar24 + 0x301) = bVar11 & 0xfb;
        if (iVar14 == 0) {
          FUN_00427ff0(2,"nl80211: Ignore deauth event triggered due to own deauth request");
          return;
        }
        FUN_00427ff0(4,"nl80211: Was expecting local deauth but got another disconnect event first")
        ;
      }
      local_130 = (ushort *)CONCAT62(local_130._2_6_,uVar23);
      uVar35 = lVar18 + 0x1a;
      if (uVar35 < lVar18 + uVar25) {
        local_120 = (long *)((lVar18 + uVar25) - uVar35);
        local_128 = (ushort *)uVar35;
      }
    }
    local_138 = __s1;
    FUN_00413040(*(undefined8 *)(lVar24 + 0x58),iVar16,&local_138);
  }
  else {
    if (iVar14 != 0) goto LAB_00450e00;
    iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2a4),6);
    if (((iVar14 == 0) || (iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2aa),6), iVar14 == 0)) ||
       (iVar14 = memcmp(__s1,(void *)(lVar24 + 0x2b6),6), iVar14 != 0)) goto LAB_00450e58;
    iVar14 = memcmp((void *)(lVar18 + 10),(void *)(*(long *)(lVar24 + 0x3d8) + 0x43),6);
    if (iVar14 != 0) {
      pcVar21 = 
      "nl80211: Ignore deauth/disassoc event from old AP %02x:%02x:%02x:%02x:%02x:%02x when already authenticating with %02x:%02x:%02x:%02x:%02x:%02x"
      ;
      uVar3 = *(undefined1 *)(lVar18 + 0x15);
      uVar4 = *(undefined1 *)(lVar18 + 0x14);
      uVar5 = *(undefined1 *)(lVar18 + 0x13);
      uVar6 = *(undefined1 *)(lVar18 + 0x12);
      uVar7 = *(undefined1 *)(lVar18 + 0x11);
      uVar2 = *(undefined1 *)(lVar18 + 0x10);
      uVar33 = CONCAT44(uVar34,(uint)*(byte *)(lVar24 + 0x2af));
      uVar31 = CONCAT44(uVar32,(uint)*(byte *)(lVar24 + 0x2ae));
      uVar29 = CONCAT44(uVar30,(uint)*(byte *)(lVar24 + 0x2ad));
      uVar27 = CONCAT44(uVar28,(uint)*(byte *)(lVar24 + 0x2ac));
      uVar26 = CONCAT44(uVar13,(uint)*(byte *)(lVar24 + 0x2ab));
      uVar22 = CONCAT44(uVar12,(uint)*(byte *)(lVar24 + 0x2aa));
LAB_00450d54:
      FUN_00427ff0(2,pcVar21,uVar2,uVar7,uVar6,uVar5,uVar4,uVar3,uVar22,uVar26,uVar27,uVar29,uVar31,
                   uVar33,unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22,unaff_x23,
                   unaff_x24);
      return;
    }
    FUN_00427ff0(2,
                 "nl80211: Received a locally generated deauth event. Clear ignore_next_local_deauth flag"
                );
    bVar11 = *(byte *)(lVar24 + 0x301);
LAB_00450cec:
    *(byte *)(lVar24 + 0x301) = bVar11 & 0xfb;
  }
  return;
}

