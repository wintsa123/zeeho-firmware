// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nla_len、nla_data、FUN_000337a0、memset、FUN_000229e0，使用字符串 "nl80211: MLME event %d; timeout with %02x:%02…"，并访问全局量 LAB_0005457a，按多分支选择处理路径。
// 名称：FUN_000544d8
// 地址：0x544d8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000544d8(ushort *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  ushort *puVar27;
  ushort *puVar28;
  ushort *puVar29;
  ushort *puVar30;
  uint uVar31;
  undefined4 uVar32;
  uint uVar33;
  uint uVar34;
  ushort **ppuVar35;
  undefined2 uVar36;
  char *pcVar37;
  undefined *extraout_r3;
  undefined *puVar38;
  char *pcVar39;
  int iVar40;
  undefined4 uVar41;
  uint uVar42;
  int iVar43;
  uint uVar44;
  char *pcVar45;
  bool bVar46;
  longlong lVar47;
  uint uVar48;
  longlong lVar49;
  undefined1 auStack_594 [4];
  int local_590;
  ushort *local_588;
  ushort *local_584;
  ushort *local_580;
  ushort *local_57c;
  ushort *local_578;
  ushort *local_574;
  ushort *local_570;
  undefined4 local_564;
  byte local_560;
  undefined1 local_55f;
  ushort *local_4e0;
  undefined2 local_4dc;

  iVar40 = *(int *)param_1;
  if ((param_5 != 0) && (param_4 != 0)) {
    iVar20 = nla_len(param_4);
    if (iVar20 != 6) {
      return;
    }
    puVar21 = (undefined1 *)nla_data(param_4);
    uVar1 = *puVar21;
    iVar20 = nla_data(param_4);
    uVar2 = *(undefined1 *)(iVar20 + 1);
    iVar20 = nla_data(param_4);
    uVar3 = *(undefined1 *)(iVar20 + 2);
    iVar20 = nla_data(param_4);
    uVar4 = *(undefined1 *)(iVar20 + 3);
    iVar20 = nla_data(param_4);
    uVar5 = *(undefined1 *)(iVar20 + 4);
    iVar20 = nla_data(param_4);
    FUN_000337a0(2,"nl80211: MLME event %d; timeout with %02x:%02x:%02x:%02x:%02x:%02x",param_2,
                 uVar1,uVar2,uVar3,uVar4,uVar5,*(undefined1 *)(iVar20 + 5));
    if (param_2 == 0x25) {
      uVar41 = 0xd;
    }
    else {
      if (param_2 != 0x26) {
        return;
      }
      uVar41 = 0xe;
    }
    memset(&local_4e0,0,0xa8);
    puVar22 = (undefined4 *)nla_data(param_4);
    ppuVar35 = &local_4e0;
    local_4e0 = (ushort *)*puVar22;
    local_4dc = *(undefined2 *)(puVar22 + 1);
LAB_0005457a:
    uVar23 = *(undefined4 *)(iVar40 + 0x40);
LAB_0005457c:
    FUN_000229e0(uVar23,uVar41,ppuVar35);
    return;
  }
  if (param_3 == 0) {
    if (param_2 < 0x8e) {
      pcVar37 = (&PTR_s_NL80211_CMD_UNSPEC_000a4a10)[param_2];
    }
    else {
      pcVar37 = "NL80211_CMD_UNKNOWN";
    }
    FUN_000337a0(2,"nl80211: MLME event %d (%s) without frame data",param_2,pcVar37);
    return;
  }
  iVar20 = nla_data(param_3);
  uVar24 = nla_len(param_3);
  if (uVar24 < 0x10) {
    puVar38 = extraout_r3;
    if (param_2 < 0x8e) {
      puVar38 = &DAT_000a4a08;
    }
    if (param_2 < 0x8e) {
      pcVar37 = *(char **)(puVar38 + param_2 * 4 + 8);
    }
    else {
      pcVar37 = "NL80211_CMD_UNKNOWN";
    }
    FUN_000337a0(1,"nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) - too short",
                 param_2,pcVar37,param_1 + 0xc,*(undefined1 *)((int)param_1 + 0x3b),
                 (char)param_1[0x1e],*(undefined1 *)((int)param_1 + 0x3d),(char)param_1[0x1f],
                 *(undefined1 *)((int)param_1 + 0x3f),(char)param_1[0x20]);
    return;
  }
  if (param_2 == 0x3b) {
    if (*(int *)(iVar20 + 0x12) == 0x8ac0f00) {
      if (*(short *)(iVar20 + 0x18) == 3) {
        iVar43 = iVar20 + 0x1b;
        uVar1 = *(undefined1 *)(iVar20 + 0x1a);
      }
      else {
        iVar43 = iVar20 + 0x18;
        uVar1 = *(undefined1 *)(iVar20 + 0x17);
      }
      iVar25 = FUN_0004b368(iVar40,0,0x7f);
      if ((((iVar25 == 0) || (iVar26 = nla_put_u32(iVar25,0x4c,0x8ac0f00), iVar26 != 0)) ||
          (iVar26 = nla_put_u32(iVar25,0x104,0), iVar26 != 0)) ||
         ((iVar26 = nla_put(iVar25,0xf5,6,iVar20 + 4), iVar26 != 0 ||
          (iVar43 = nla_put(iVar25,0x34,uVar1,iVar43), iVar43 != 0)))) {
        nlmsg_free(iVar25);
        pcVar37 = "nl80211: MLME event frame change to EXTERNAL_AUTH fail";
        uVar41 = 3;
        goto LAB_00054646;
      }
      nlmsg_hdr(iVar25);
      uVar41 = nlmsg_data();
      uVar23 = genlmsg_attrdata(uVar41,0);
      uVar41 = genlmsg_attrlen(uVar41,0);
      param_2 = 0x7f;
      nla_parse(&local_4e0,0x12d,uVar23,uVar41,0);
    }
    else {
      iVar25 = 0;
    }
LAB_000546ba:
    pcVar37 = (&PTR_s_NL80211_CMD_UNSPEC_000a4a10)[param_2];
  }
  else {
    iVar25 = 0;
    if (param_2 < 0x8e) goto LAB_000546ba;
    pcVar37 = "NL80211_CMD_UNKNOWN";
  }
  FUN_000337a0(1,
               "nl80211: MLME event %d (%s) on %s(%02x:%02x:%02x:%02x:%02x:%02x) A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x"
               ,param_2,pcVar37,param_1 + 0xc,*(undefined1 *)((int)param_1 + 0x3b),
               (char)param_1[0x1e],*(undefined1 *)((int)param_1 + 0x3d),(char)param_1[0x1f],
               *(undefined1 *)((int)param_1 + 0x3f),(char)param_1[0x20],*(undefined1 *)(iVar20 + 4),
               *(undefined1 *)(iVar20 + 5),*(undefined1 *)(iVar20 + 6),*(undefined1 *)(iVar20 + 7),
               *(undefined1 *)(iVar20 + 8),*(undefined1 *)(iVar20 + 9),*(undefined1 *)(iVar20 + 10),
               *(undefined1 *)(iVar20 + 0xb),*(undefined1 *)(iVar20 + 0xc),
               *(undefined1 *)(iVar20 + 0xd),*(undefined1 *)(iVar20 + 0xe),
               *(undefined1 *)(iVar20 + 0xf));
  if ((param_2 != 0x3c) && (-1 < (int)((uint)*(byte *)(iVar20 + 4) << 0x1f))) {
    iVar43 = memcmp((undefined1 *)((int)param_1 + 0x3b),(void *)(iVar20 + 4),6);
    if ((iVar43 != 0) &&
       ((((((((char)param_1[0x38] == '\0' && *(char *)((int)param_1 + 0x71) == '\0') &&
            (char)param_1[0x39] == '\0') && *(char *)((int)param_1 + 0x73) == '\0') &&
          (char)param_1[0x3a] == '\0') && *(char *)((int)param_1 + 0x75) == '\0' ||
         (iVar43 = memcmp(param_1 + 0x38,(void *)(iVar20 + 4),6), iVar43 != 0)) &&
        (iVar20 = memcmp((undefined1 *)((int)param_1 + 0x3b),(void *)(iVar20 + 10),6), iVar20 != 0))
       )) {
      FUN_000337a0(1,"nl80211: %s: Ignore MLME frame event for foreign address",param_1 + 0xc);
      return;
    }
  }
  uVar41 = nla_data(param_3);
  uVar23 = nla_len(param_3);
  FUN_000337d8(1,"nl80211: MLME event frame",uVar41,uVar23);
  if (param_2 == 0x3c) {
    puVar28 = (ushort *)nla_data(param_3);
    puVar27 = (ushort *)nla_len(param_3);
    uVar10 = *puVar28;
    uVar24 = (uint)uVar10;
    if (param_8 == 0) {
      lVar47 = 0;
    }
    else {
      lVar47 = nla_get_u64(param_8);
    }
    uVar33 = (uint)(byte)puVar28[3];
    pcVar45 = "";
    uVar34 = (uint)*(byte *)((int)puVar28 + 7);
    uVar42 = (uVar24 & 0xff) >> 4;
    pcVar37 = "not-mgmt ";
    if ((uVar10 & 0xc) == 0) {
      pcVar37 = "";
    }
    if (param_8 == 0) {
      pcVar45 = "(N/A)";
    }
    uVar31 = (uint)(byte)puVar28[4];
    uVar44 = (uint)*(byte *)((int)puVar28 + 9);
    puVar30 = (ushort *)(uint)(param_7 != 0);
    uVar48 = uVar42;
    puVar29 = puVar30;
    lVar49 = lVar47;
    FUN_000337a0(2,
                 "nl80211: Frame TX status event A1=%02x:%02x:%02x:%02x:%02x:%02x %sstype=%d cookie=0x%llx%s ack=%d"
                 ,(char)puVar28[2],*(undefined1 *)((int)puVar28 + 5),uVar33,uVar34,uVar31,uVar44,
                 pcVar37,uVar42,lVar47,pcVar45,puVar30);
    if (((lVar47 != 0) && (lVar47 == *(longlong *)(iVar40 + 0x308))) &&
       (((ushort *)0xd < puVar27 &&
        (CONCAT11((char)puVar28[6],*(undefined1 *)((int)puVar28 + 0xd)) == -0x7772)))) {
      FUN_000337a0(2,"nl80211: Work around misdelivered control port TX status for EAPOL",0x888e,
                   0x888e,uVar33,uVar34,uVar31,uVar44,pcVar37,uVar48,lVar49,pcVar45,puVar29);
      FUN_00053fcc(iVar40 + 0x40,puVar28,puVar27,param_7,param_8);
      return;
    }
    if ((uVar24 & 0xf) >> 2 != 0) {
      return;
    }
    iVar20 = FUN_000494d0(*(undefined4 *)(iVar40 + 0x224));
    if ((iVar20 == 0) && (uVar42 == 0xd)) {
      if (param_8 == 0) {
        return;
      }
      pcVar39 = " (match)";
      if (lVar47 != *(longlong *)(iVar40 + 600)) {
        pcVar39 = " (unknown)";
      }
      FUN_000337a0(2,"nl80211: Frame TX status: cookie=0x%llx%s (ack=%d)",(int)lVar47,
                   (int)((ulonglong)lVar47 >> 0x20),pcVar39,puVar30,uVar31,uVar44,pcVar37,uVar48,
                   lVar49,pcVar45,puVar29);
      if (lVar47 != *(longlong *)(iVar40 + 600)) {
        return;
      }
    }
    else {
      iVar20 = FUN_000494d0(*(undefined4 *)(iVar40 + 0x224));
      if ((iVar20 == 0) && (uVar42 == 0xb)) {
        FUN_000337a0(2,"nl80211: Authentication frame TX status: ack=%d",puVar30);
      }
    }
    memset(&local_574,0,0x94);
    ppuVar35 = &local_588;
    uVar41 = 0x10;
    local_588 = (ushort *)(CONCAT22((short)((int)uVar24 >> 4),(short)((int)uVar24 >> 2)) & 0xf0003);
    local_584 = puVar28 + 2;
    local_580 = puVar28;
    local_57c = puVar27;
    local_578 = puVar30;
    goto LAB_0005457a;
  }
  if (0x3c < param_2) {
    if (param_2 == 0x7f) {
      if (iVar25 == 0) {
        return;
      }
      FUN_000542f8(iVar25,param_1);
      nlmsg_free(iVar25);
      return;
    }
    if (0x7f < param_2) {
      if (param_2 == 0x8a) {
        uVar41 = nla_data(param_3);
        uVar23 = nla_len(param_3);
        FUN_00053fa4(iVar40 + 0x40,uVar41,uVar23);
        return;
      }
      return;
    }
    if (param_2 == 0x46) {
      iVar20 = nla_data(param_3);
      uVar24 = nla_len(param_3);
      FUN_000337a0(2,"nl80211: Unprot Deauthenticate event");
      if (uVar24 < 0x18) {
        return;
      }
      memset(&local_588,0,0xa8);
      local_588 = (ushort *)(iVar20 + 10);
      uVar41 = 0x1e;
      if (uVar24 < 0x1a) {
        uVar36 = 0;
      }
      else {
        uVar36 = *(undefined2 *)(iVar20 + 0x18);
      }
      local_584 = (ushort *)(iVar20 + 4);
      ppuVar35 = &local_588;
      local_580 = (ushort *)CONCAT22(local_580._2_2_,uVar36);
    }
    else {
      if (param_2 != 0x47) {
        return;
      }
      iVar20 = nla_data(param_3);
      uVar24 = nla_len(param_3);
      FUN_000337a0(2,"nl80211: Unprot Disassociate event");
      if (uVar24 < 0x18) {
        return;
      }
      memset(&local_588,0,0xa8);
      local_588 = (ushort *)(iVar20 + 10);
      uVar41 = 0x1f;
      if (uVar24 < 0x1a) {
        uVar36 = 0;
      }
      else {
        uVar36 = *(undefined2 *)(iVar20 + 0x18);
      }
      local_584 = (ushort *)(iVar20 + 4);
      ppuVar35 = &local_588;
      local_580 = (ushort *)CONCAT22(local_580._2_2_,uVar36);
    }
    goto LAB_0005457a;
  }
  if (0x28 < param_2) {
    if (param_2 != 0x3b) {
      return;
    }
    puVar28 = (ushort *)nla_data(param_3);
    puVar27 = (ushort *)nla_len(param_3);
    iVar40 = *(int *)param_1;
    FUN_000337a0(1,"nl80211: Frame event");
    if ((ushort *)0x17 < puVar27) {
      uVar24 = (uint)*puVar28;
      if (param_9 == 0) {
        puVar29 = (ushort *)0x0;
      }
      else {
        puVar29 = (ushort *)nla_get_u32(param_9);
      }
      memset(&local_588,0,0xa8);
      if (param_6 == 0) {
        puVar30 = (ushort *)0x0;
      }
      else {
        puVar30 = (ushort *)nla_get_u32(param_6);
        *(ushort **)(iVar40 + 0x310) = puVar30;
        local_578 = puVar30;
      }
      uVar11 = puVar28[3];
      uVar12 = puVar28[2];
      uVar1 = *(undefined1 *)((int)puVar28 + 5);
      uVar2 = *(undefined1 *)((int)puVar28 + 7);
      uVar13 = puVar28[4];
      uVar3 = *(undefined1 *)((int)puVar28 + 9);
      uVar14 = puVar28[5];
      uVar4 = *(undefined1 *)((int)puVar28 + 0xb);
      uVar15 = puVar28[6];
      uVar5 = *(undefined1 *)((int)puVar28 + 0xd);
      uVar16 = puVar28[7];
      uVar6 = *(undefined1 *)((int)puVar28 + 0xf);
      uVar17 = puVar28[8];
      uVar7 = *(undefined1 *)((int)puVar28 + 0x11);
      uVar18 = puVar28[9];
      uVar8 = *(undefined1 *)((int)puVar28 + 0x13);
      uVar19 = puVar28[10];
      uVar9 = *(undefined1 *)((int)puVar28 + 0x15);
      uVar10 = puVar28[0xb];
      uVar41 = FUN_00035714(uVar24);
      FUN_000337a0(2,
                   "nl80211: RX frame da=%02x:%02x:%02x:%02x:%02x:%02x sa=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x freq=%d ssi_signal=%d fc=0x%x seq_ctrl=0x%x stype=%u (%s) len=%u"
                   ,(char)uVar12,uVar1,(char)uVar11,uVar2,(char)uVar13,uVar3,(char)uVar14,uVar4,
                   (char)uVar15,uVar5,(char)uVar16,uVar6,(char)uVar17,uVar7,(char)uVar18,uVar8,
                   (char)uVar19,uVar9,puVar30,puVar29,uVar24,uVar10,(uVar24 & 0xff) >> 4,uVar41,
                   puVar27);
      uVar23 = *(undefined4 *)(iVar40 + 0x40);
      ppuVar35 = &local_588;
      uVar41 = 0x12;
      local_588 = puVar28;
      local_584 = puVar27;
      local_57c = param_1;
      local_574 = puVar29;
      goto LAB_0005457c;
    }
    pcVar37 = "nl80211: Too short management frame";
    goto LAB_000548e2;
  }
  if (param_2 < 0x25) {
    return;
  }
  switch(param_2) {
  case 0x26:
    puVar27 = (ushort *)nla_data(param_3);
    puVar28 = (ushort *)nla_len(param_3);
    if (((*(uint *)(iVar40 + 0x90) & 0x20) == 0) &&
       ((int)((uint)*(byte *)(iVar40 + 0x23e) << 0x1b) < 0)) {
      pcVar37 = "nl80211: Ignore assoc event when using driver SME";
    }
    else {
      FUN_000337a0(2,"nl80211: Associate event");
      if (&DAT_0000001d < puVar28) {
        uVar10 = puVar27[0xd];
        if (uVar10 == 0) {
          *(undefined4 *)(iVar40 + 0x1fc) = 1;
          *(undefined4 *)(iVar40 + 0x1f0) = *(undefined4 *)(puVar27 + 5);
          *(ushort *)(iVar40 + 500) = puVar27[7];
          *(undefined4 *)(iVar40 + 0x1f6) = *(undefined4 *)(puVar27 + 5);
          *(ushort *)(iVar40 + 0x1fa) = puVar27[7];
          memset(&local_588,0,0xa8);
          if (puVar28 != (ushort *)0x1e) {
            local_57c = puVar27 + 0xf;
            local_578 = puVar28 + -0xf;
          }
          local_574 = puVar27;
          local_570 = puVar28;
          if (param_11 != 0) {
            local_584 = (ushort *)nla_data(param_11);
            local_580 = (ushort *)nla_len(param_11);
          }
          iVar20 = FUN_0004e3f0(iVar40,iVar40 + 0x200);
          if (0 < iVar20) {
            *(int *)(iVar40 + 0x220) = iVar20;
            uVar41 = FUN_00032f98(iVar40 + 0x200);
            FUN_000337a0(2,"nl80211: Set drv->ssid based on scan res info to \'%s\'",uVar41);
          }
          local_564 = *(undefined4 *)(iVar40 + 0x22c);
          *(undefined4 *)(*(int *)(iVar40 + 0x31c) + 0x44) = local_564;
          if (((param_10 != 0) &&
              (iVar20 = nla_parse_nested(auStack_594,2,param_10,&DAT_000cfeaa), iVar20 == 0)) &&
             (local_590 != 0)) {
            local_55f = nla_get_u8();
            local_560 = local_560 | 1;
          }
          ppuVar35 = &local_588;
          uVar41 = 0;
        }
        else {
          memset(&local_584,0,0xa4);
          bVar46 = puVar28 != (ushort *)0x1e;
          local_588 = puVar27 + 8;
          if (bVar46) {
            puVar28 = puVar28 + -0xf;
            puVar27 = puVar27 + 0xf;
          }
          ppuVar35 = &local_588;
          uVar41 = 0xc;
          if (bVar46) {
            local_584 = puVar27;
            local_580 = puVar28;
          }
          local_57c = (ushort *)CONCAT22(local_57c._2_2_,uVar10);
        }
        goto LAB_0005457a;
      }
LAB_000548f2:
      pcVar37 = "nl80211: Too short association event frame";
    }
    break;
  case 0x27:
    uVar41 = nla_data(param_3);
    uVar23 = nla_len(param_3);
    uVar32 = 0xb;
    goto LAB_00054a8a;
  case 0x28:
    uVar41 = nla_data(param_3);
    uVar23 = nla_len(param_3);
    uVar32 = 1;
LAB_00054a8a:
    FUN_00053d2c(iVar40,uVar32,uVar41,uVar23);
    return;
  default:
    iVar20 = nla_data(param_3);
    puVar28 = (ushort *)nla_len(param_3);
    if (((*(uint *)(iVar40 + 0x90) & 0x20) != 0) ||
       (-1 < (int)((uint)*(byte *)(iVar40 + 0x23e) << 0x1b))) {
      FUN_000337a0(2,"nl80211: Authenticate event");
      if (&DAT_0000001d < puVar28) {
        *(undefined4 *)(iVar40 + 0x1e4) = *(undefined4 *)(iVar20 + 10);
        uVar36 = *(undefined2 *)(iVar20 + 0xe);
        *(undefined4 *)(iVar40 + 0x1ea) = 0;
        *(undefined2 *)(iVar40 + 0x1ee) = 0;
        *(undefined2 *)(iVar40 + 0x1e8) = uVar36;
        memset(&local_584,0,0xa4);
        local_588 = *(ushort **)(iVar20 + 10);
        bVar46 = puVar28 != (ushort *)0x1e;
        uVar41 = 10;
        if (bVar46) {
          puVar28 = puVar28 + -0xf;
        }
        local_584 = (ushort *)CONCAT22(local_584._2_2_,*(undefined2 *)(iVar20 + 0xe));
        if (bVar46) {
          local_574 = (ushort *)(iVar20 + 0x1e);
          local_570 = puVar28;
        }
        ppuVar35 = &local_588;
        local_578 = (ushort *)CONCAT22(local_578._2_2_,*(undefined2 *)(iVar20 + 0x1c));
        local_57c = *(ushort **)(iVar20 + 0x18);
        goto LAB_0005457a;
      }
      goto LAB_000548f2;
    }
    pcVar37 = "nl80211: Ignore auth event when using driver SME";
  }
LAB_000548e2:
  uVar41 = 2;
LAB_00054646:
  FUN_000337a0(uVar41,pcVar37);
  return;
}
