// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 "NL80211_CMD_UNKNOWN"，并访问全局量 LAB_000e82bc，按多分支选择处理路径。
// 名称：FUN_000e8268
// 地址：0xe8268
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e8268(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined1 *puVar19;
  int *piVar20;
  uint uVar21;
  undefined4 extraout_r2;
  int extraout_r2_00;
  char *pcVar22;
  uint uVar23;
  uint extraout_r3;
  uint extraout_r3_00;
  int *piVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  undefined8 local_5c8;
  undefined1 auStack_5b0 [4];
  int local_5ac;
  int local_5a8;
  int local_5a4;
  int local_5a0;
  int local_59c;
  int local_598;
  int local_594;
  int local_590;
  undefined4 local_588;
  undefined4 local_584;
  uint local_580;
  undefined4 local_57c;
  uint local_578;
  char *local_574;
  undefined4 local_570;
  int local_564;
  undefined4 local_544;
  undefined4 local_540;
  undefined2 local_53a;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined1 auStack_4e0 [4];
  int local_4dc;
  int local_4d4;
  int local_4c8;
  int local_4c0;
  int local_4b8;
  int local_45c;
  int local_448;
  int local_444;
  int local_438;
  int local_420;
  int local_41c;
  int local_414;
  int local_408;
  int local_404;
  int local_3f8;
  int local_3f4;
  int local_3dc;
  int local_3c4;
  int local_3c0;
  int local_3ac;
  int iStack_3a8;
  int local_38c;
  int local_380;
  int local_370;
  int local_368;
  int local_2f8;
  undefined4 local_2dc;
  int local_2c8;
  int local_2b8;
  undefined4 local_284;
  int local_27c;
  int local_274;
  int local_264;
  int local_260;
  int local_25c;
  int local_240;
  int local_218;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_18c;
  int local_118;
  int local_100;
  int local_f4;
  int local_e8;
  int local_c8;

  nlmsg_hdr();
  pbVar10 = (byte *)nlmsg_data();
  uVar11 = genlmsg_attrdata(pbVar10,0);
  uVar12 = genlmsg_attrlen(pbVar10,0);
  nla_parse(auStack_4e0,0x12d,uVar11,uVar12,0);
  if (local_4d4 == 0) {
    if (local_27c == 0) {
      if (local_4dc != 0) {
        iVar25 = nla_get_u32();
        bVar6 = true;
        iVar13 = -1;
        local_5c8 = 0;
        bVar7 = false;
        goto LAB_000e82bc;
      }
      local_5c8 = 0;
      bVar7 = false;
    }
    else {
      bVar7 = true;
      local_5c8 = nla_get_u64(local_27c);
    }
    bVar6 = false;
    iVar25 = -1;
    iVar13 = -1;
  }
  else {
    bVar7 = false;
    iVar13 = nla_get_u32(local_4d4);
    bVar6 = false;
    iVar25 = -1;
    local_5c8 = 0;
  }
LAB_000e82bc:
  iVar26 = -1;
  piVar27 = (int *)**(int **)(param_2 + 4);
  piVar24 = *(int **)(param_2 + 4);
  do {
    piVar20 = piVar27;
    if (piVar24 + -1 == (int *)param_2) {
      return 1;
    }
    piVar24 = (int *)piVar24[0xc6];
    while( true ) {
      if (piVar24 == (int *)0x0) break;
      if (!bVar6) {
        if ((iVar13 != -1) || (bVar7)) goto LAB_000e835c;
LAB_000e838e:
        iVar13 = local_414;
        uVar21 = (uint)*pbVar10;
        iVar25 = *piVar24;
        if (uVar21 < 0x8e) {
          pcVar22 = (&PTR_s_NL80211_CMD_UNSPEC_0015ec00)[uVar21];
        }
        else {
          pcVar22 = "NL80211_CMD_UNKNOWN";
        }
        piVar27 = piVar24 + 6;
        FUN_000204c8(2,"nl80211: Drv Event %d (%s) received for %s",uVar21,pcVar22,piVar27);
        if ((*(int *)(iVar25 + 0x228) != 0) && (uVar21 - 0x22 < 2)) {
          FUN_000e35b2(piVar24);
        }
        if (0x71 < uVar21) {
          if (0xe < (uVar21 - 0x7d & 0xff)) goto switchD_000e83ec_caseD_1;
          switch(uVar21 - 0x7d) {
          case 0:
            if ((local_4c8 == 0) || (iVar13 = nla_len(), iVar13 != 6)) {
              pcVar22 = "nl80211: Ignore port authorized event without BSSID";
              goto LAB_000e85e8;
            }
            puVar19 = (undefined1 *)nla_data(local_4c8);
            iVar13 = memcmp(puVar19,(void *)(iVar25 + 0x1f0),6);
            if (iVar13 != 0) {
              FUN_000204c8(2,
                           "nl80211: Ignore port authorized event for %02x:%02x:%02x:%02x:%02x:%02x (not the currently connected BSSID %02x:%02x:%02x:%02x:%02x:%02x)"
                           ,*puVar19,puVar19[1],puVar19[2],puVar19[3],puVar19[4],puVar19[5],
                           *(undefined1 *)(iVar25 + 0x1f0),*(undefined1 *)(iVar25 + 0x1f1),
                           *(undefined1 *)(iVar25 + 0x1f2),*(undefined1 *)(iVar25 + 499),
                           *(undefined1 *)(iVar25 + 500),*(undefined1 *)(iVar25 + 0x1f5));
              return 1;
            }
            uVar11 = 0x38;
            puVar17 = (undefined4 *)0x0;
            break;
          default:
            goto switchD_000e83ec_caseD_1;
          case 3:
            if (local_4c8 == 0) {
              return 1;
            }
            if (((local_264 == 0) && (local_18c == 0)) && (local_c8 == 0)) {
              return 1;
            }
            local_584 = 4;
            local_580 = 10;
            local_57c = CONCAT31(local_57c._1_3_,0xff);
            local_588 = (undefined1 *)nla_data();
            if (local_18c != 0) {
              iVar13 = nla_get_u8();
              if (iVar13 == 1) {
                local_584 = 3;
              }
              else if (iVar13 == 2) {
                local_584 = 2;
              }
              else if (iVar13 == 0) {
                local_584 = 1;
              }
              else {
                local_584 = 4;
              }
            }
            if (local_264 != 0) {
              uVar8 = nla_get_u32();
              switch(uVar8) {
              case 0:
                local_580 = 0;
                break;
              case 1:
                local_580 = 1;
                break;
              case 2:
                local_580 = 2;
                break;
              case 3:
                local_580 = 3;
                break;
              case 4:
                local_580 = 4;
                break;
              case 5:
                local_580 = 5;
                break;
              default:
                local_580 = 10;
              }
            }
            if (local_c8 != 0) {
              uVar8 = nla_get_u8();
              local_57c = CONCAT31(local_57c._1_3_,uVar8);
            }
            puVar17 = &local_588;
            uVar11 = 0x39;
            break;
          case 10:
            iVar13 = FUN_000dc644(*(undefined4 *)(iVar25 + 0x224));
            if (iVar13 == 0) {
              return 1;
            }
            if (local_4c8 == 0) {
              return 1;
            }
            if (local_438 == 0) {
              return 1;
            }
            memset(&local_588,0,0xa8);
            local_588 = (undefined1 *)nla_data(local_4c8);
            local_584 = nla_data(local_438);
            local_580 = nla_len(local_438);
            FUN_000204c8(2,"nl80211: DH event - peer %02x:%02x:%02x:%02x:%02x:%02x",*local_588,
                         local_588[1],local_588[2],local_588[3],local_588[4],local_588[5]);
            uVar11 = 0x3c;
            goto LAB_000e8a92;
          case 0xd:
            if (iVar13 == 0) {
              return 1;
            }
            uVar11 = nla_data(iVar13);
            uVar12 = nla_len(iVar13);
            FUN_000e7404(iVar25 + 0x40,uVar11,uVar12);
            return 1;
          case 0xe:
            if (iVar13 == 0) {
              return 1;
            }
            uVar11 = nla_data(iVar13);
            uVar12 = nla_len(iVar13);
            FUN_000e742c(iVar25 + 0x40,uVar11,uVar12,local_370,local_380);
            return 1;
          }
          goto LAB_000e85f0;
        }
        if (uVar21 < 0x10) {
switchD_000e83ec_caseD_1:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: Ignored unknown event (cmd=%d)",
                       uVar21);
          return 1;
        }
        iVar13 = uVar21 - 0x10;
        switch(iVar13) {
        case 0:
          puVar17 = (undefined4 *)0x0;
          uVar11 = 0x1c;
          break;
        default:
          goto switchD_000e83ec_caseD_1;
        case 3:
          FUN_000e769c(iVar25,piVar24 + 0x14,auStack_4e0);
          return 1;
        case 4:
          FUN_000e7480(iVar25,piVar24 + 0x14,auStack_4e0);
          return 1;
        case 0x11:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: Scan trigger");
          *(undefined4 *)(iVar25 + 0x1e0) = 2;
          puVar17 = (undefined4 *)(*(byte *)(iVar25 + 0x23c) & 0x40);
          if ((*(byte *)(iVar25 + 0x23c) & 0x40) != 0) {
            pcVar22 = "nl80211: Do not indicate scan-start event due to internal scan_for_auth";
            goto LAB_000e85e8;
          }
          uVar11 = 0x2f;
          break;
        case 0x12:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: New scan results available");
          if (*(int *)(iVar25 + 0x454) != 0x67) {
            *(undefined4 *)(iVar25 + 0x1e0) = 3;
          }
          uVar11 = 1;
          *(undefined4 *)(iVar25 + 0x1dc) = 1;
          if (*(int *)(iVar25 + 0x454) == 0x21) {
            FUN_000257a0(&LAB_000e9abc_1,iVar25,*(undefined4 *)(iVar25 + 0x40));
            uVar11 = 0;
            *(undefined4 *)(iVar25 + 0x454) = 0;
          }
          goto LAB_000e8680;
        case 0x13:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: Scan aborted");
          if ((*(int *)(iVar25 + 0x454) == 0x67) ||
             (*(undefined4 *)(iVar25 + 0x1e0) = 4, *(int *)(iVar25 + 0x454) != 0x21)) {
            uVar11 = 1;
          }
          else {
            FUN_000257a0(&LAB_000e9abc_1,iVar25,*(undefined4 *)(iVar25 + 0x40));
            uVar11 = 0;
            *(undefined4 *)(iVar25 + 0x454) = 0;
          }
          uVar12 = 1;
          goto LAB_000e8684;
        case 0x14:
        case 0x61:
          FUN_000204c8(2,"nl80211: Regulatory domain change",&switchD_000e83ec::switchdataD_000e83f0
                       ,iVar13,piVar27);
          if (local_420 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          uVar11 = nla_get_u8(local_420);
          FUN_000204c8(2," * initiator=%d",uVar11);
          switch(uVar11) {
          case 0:
            local_588 = (undefined1 *)0x0;
            break;
          case 1:
            local_588 = (undefined1 *)0x1;
            break;
          case 2:
            local_588 = (undefined1 *)0x2;
            break;
          case 3:
            local_588 = (undefined1 *)0x3;
          }
          if (local_41c != 0) {
            uVar11 = nla_get_u8();
            FUN_000204c8(2," * type=%d",uVar11);
            switch(uVar11) {
            case 0:
              local_584 = 1;
              break;
            case 1:
              local_584 = 2;
              break;
            case 2:
              local_584 = 3;
              break;
            case 3:
              local_584 = 4;
            }
          }
          if (local_45c != 0) {
            uVar11 = nla_get_string();
            FUN_000252c2(&local_580,uVar11,3);
            FUN_000204c8(2," * alpha2=%s",&local_580);
          }
          goto LAB_000e8d5c;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x2c:
        case 0x36:
        case 0x37:
          FUN_000e7938(piVar24,uVar21,local_414,local_4c8,local_3dc,local_448,local_370,local_380,
                       local_284,local_2dc,local_3ac);
          return 1;
        case 0x19:
          FUN_000204c8(2,"nl80211: MLME event Michael MIC failure",
                       &switchD_000e83ec::switchdataD_000e83f0,iVar13,piVar27);
          memset(&local_588,0,0xa8);
          if (local_4c8 != 0) {
            uVar11 = nla_data();
            uVar12 = nla_len(local_4c8);
            FUN_00020888(2,"nl80211: Source MAC address",uVar11,uVar12);
            local_584 = nla_data(local_4c8);
          }
          if (local_4b8 != 0) {
            uVar11 = nla_data();
            uVar12 = nla_len(local_4b8);
            FUN_00020888(2,"nl80211: TSC",uVar11,uVar12);
          }
          if (local_404 == 0) {
LAB_000e8a78:
            local_588 = (undefined1 *)0x1;
          }
          else {
            iVar13 = nla_get_u32();
            FUN_000204c8(2,"nl80211: Key Type %d",iVar13);
            if (iVar13 == 1) goto LAB_000e8a78;
          }
          if (local_4c0 != 0) {
            uVar11 = nla_get_u8();
            FUN_000204c8(2,"nl80211: Key Id %d",uVar11);
          }
          uVar11 = 2;
LAB_000e8a92:
          puVar17 = &local_588;
          iVar13 = piVar24[0x14];
          goto LAB_000e85f2;
        case 0x1a:
          FUN_000204c8(2,"nl80211: Regulatory beacon hint",&switchD_000e83ec::switchdataD_000e83f0,
                       iVar13,piVar27);
          memset(&local_584,0,0xa4);
          local_588 = (undefined1 *)0x4;
          if (local_3f8 != 0) {
            FUN_000e6ea0("before");
          }
          if (local_3f4 != 0) {
            FUN_000e6ea0("after");
          }
LAB_000e8d5c:
          puVar17 = &local_588;
          uVar11 = 0x1b;
          break;
        case 0x1b:
          if (local_4c8 == 0) {
            pcVar22 = "nl80211: No address in IBSS joined event";
            goto LAB_000e85e8;
          }
          puVar17 = (undefined4 *)nla_data();
          *(undefined4 *)(iVar25 + 0x1f0) = *puVar17;
          *(undefined2 *)(iVar25 + 500) = *(undefined2 *)(puVar17 + 1);
          *(undefined4 *)(iVar25 + 0x1fc) = 1;
          FUN_000204c8(2,"nl80211: IBSS %02x:%02x:%02x:%02x:%02x:%02x joined",
                       *(undefined1 *)(iVar25 + 0x1f0),*(undefined1 *)(iVar25 + 0x1f1),
                       *(undefined1 *)(iVar25 + 0x1f2),*(undefined1 *)(iVar25 + 499),
                       *(undefined1 *)(iVar25 + 500),*(undefined1 *)(iVar25 + 0x1f5));
          iVar13 = FUN_000e19d0(iVar25);
          if (iVar13 != 0) {
            FUN_000204c8(2,"nl80211: IBSS on frequency %u MHz",iVar13);
            *(int *)(*(int *)(iVar25 + 0x31c) + 0x44) = iVar13;
          }
          memset(&local_588,0,0xa8);
          puVar17 = &local_588;
          uVar11 = 0;
          local_564 = iVar13;
          break;
        case 0x1e:
        case 0x1f:
          if ((*(uint *)(iVar25 + 0x90) & 0x20) != 0) {
            pcVar22 = "nl80211: Ignore connect event (cmd=%d) when using userspace SME";
LAB_000e8714:
            FUN_000204c8(2,pcVar22,uVar21);
            return 1;
          }
          uVar23 = *(byte *)(iVar25 + 0x23f) & 0xffffffdf;
          *(char *)(iVar25 + 0x23f) = (char)uVar23;
          uVar11 = 0;
          iVar13 = 0;
          if (local_3c0 != 0) {
            iVar13 = nla_get_u16();
            uVar11 = extraout_r2;
            uVar23 = extraout_r3;
          }
          if (uVar21 == 0x2e) {
            FUN_000204c8(2,"nl80211: Connect event (status=%u ignore_next_local_disconnect=%d)",
                         iVar13,(*(byte *)(iVar25 + 0x23d) & 3) >> 1,piVar27);
          }
          else if (uVar21 == 0x2f) {
            FUN_000204c8(2,"nl80211: Roam event",uVar11,uVar23,piVar27);
          }
          memset(&local_588,0,0xa8);
          if ((uVar21 != 0x2e) || (iVar13 == 0)) {
            *(undefined4 *)(iVar25 + 0x1fc) = 1;
            if (local_4c8 != 0) {
              puVar17 = (undefined4 *)nla_data(local_4c8);
              *(undefined4 *)(iVar25 + 0x1f0) = *puVar17;
              *(undefined2 *)(iVar25 + 500) = *(undefined2 *)(puVar17 + 1);
              *(undefined4 *)(iVar25 + 0x1f6) = *(undefined4 *)(iVar25 + 0x1f0);
              *(undefined2 *)(iVar25 + 0x1fa) = *(undefined2 *)(iVar25 + 500);
            }
            if (local_3ac != 0) {
              local_584 = nla_data(local_3ac);
              local_580 = nla_len(local_3ac);
              if ((uVar21 == 0x2f) && (iVar13 = FUN_000c45b4(local_584,local_580,0), iVar13 != 0)) {
                if (*(byte *)(iVar13 + 1) - 1 < 0x20) {
                  *(uint *)(iVar25 + 0x220) = (uint)*(byte *)(iVar13 + 1);
                  pvVar14 = memcpy((void *)(iVar25 + 0x200),(void *)(iVar13 + 2),
                                   (uint)*(byte *)(iVar13 + 1));
                  uVar11 = FUN_0001fc60(pvVar14,*(undefined4 *)(iVar25 + 0x220));
                  FUN_000204c8(2,"nl80211: Set drv->ssid based on req_ie to \'%s\'",uVar11);
                }
                goto LAB_000e8852;
              }
            }
            iVar13 = 0;
LAB_000e8852:
            if (iStack_3a8 != 0) {
              local_57c = nla_data(iStack_3a8);
              local_578 = nla_len(iStack_3a8);
            }
            local_564 = FUN_000e19d0(iVar25);
            *(undefined4 *)(*(int *)(iVar25 + 0x31c) + 0x44) = *(undefined4 *)(iVar25 + 0x22c);
            if ((iVar13 == 0) || (0x1f < *(byte *)(iVar13 + 1) - 1)) {
              iVar13 = FUN_000e1924(iVar25,iVar25 + 0x200);
              if (0 < iVar13) {
                *(int *)(iVar25 + 0x220) = iVar13;
                uVar11 = FUN_0001fc60(iVar25 + 0x200);
                FUN_000204c8(2,"nl80211: Set drv->ssid based on scan res info to \'%s\'",uVar11);
              }
            }
            if (local_118 != 0) {
              local_544 = nla_data(local_118);
              local_540 = nla_len(local_118);
            }
            if (local_f4 != 0) {
              local_53a = nla_get_u16(local_f4);
            }
            if (local_e8 != 0) {
              local_538 = nla_data(local_e8);
              local_534 = nla_len(local_e8);
            }
            if (local_38c != 0) {
              local_530 = nla_data(local_38c);
            }
            FUN_000d2318(*(undefined4 *)(iVar25 + 0x40),0,&local_588);
            *(byte *)(iVar25 + 0x23d) = *(byte *)(iVar25 + 0x23d) & 0xfd;
            return 1;
          }
          if (local_4c8 != 0) {
            local_588 = (undefined1 *)nla_data(local_4c8);
          }
          if (((int)((uint)*(byte *)(iVar25 + 0x23d) << 0x1e) < 0) &&
             ((*(byte *)(iVar25 + 0x23d) = *(byte *)(iVar25 + 0x23d) & 0xfd,
              local_588 == (undefined1 *)0x0 ||
              (iVar26 = memcmp(local_588,(void *)(iVar25 + 0x1ea),6), iVar26 != 0)))) {
            pcVar22 = "nl80211: Ignore connection failure event triggered during reassociation";
            goto LAB_000e85e8;
          }
          if (iStack_3a8 != 0) {
            local_584 = nla_data(iStack_3a8);
            local_580 = nla_len(iStack_3a8);
          }
          local_57c = CONCAT22(local_57c._2_2_,(short)iVar13);
          local_578 = (uint)(local_3dc != 0);
          if ((local_3dc != 0) && (local_100 != 0)) {
            iVar13 = nla_get_u32(local_100);
            if (iVar13 == 2) {
              local_574 = "auth";
            }
            else if (iVar13 == 3) {
              local_574 = "assoc";
            }
            else if (iVar13 == 1) {
              local_574 = "scan";
            }
          }
          if (local_f4 != 0) {
            uVar9 = nla_get_u16(local_f4);
            local_570 = CONCAT22(local_570._2_2_,uVar9);
          }
          puVar17 = &local_588;
          uVar11 = 0xc;
          break;
        case 0x20:
          if ((*(uint *)(iVar25 + 0x90) & 0x20) != 0) {
            pcVar22 = "nl80211: Ignore disconnect event when using userspace SME";
            goto LAB_000e85e8;
          }
          uVar21 = (uint)*(byte *)(iVar25 + 0x23d);
          iVar13 = uVar21 << 0x1e;
          if (iVar13 < 0) {
            *(char *)(iVar25 + 0x23d) = (char)(uVar21 & 0xfffffffd);
            if (local_3c4 == 0) {
              pcVar22 = "nl80211: Ignore disconnect event triggered during reassociation";
              goto LAB_000e85e8;
            }
            FUN_000204c8(4,
                         "nl80211: Was expecting local disconnect but got another disconnect event first"
                         ,iVar13,uVar21 & 0xfffffffd,piVar27);
            iVar13 = extraout_r2_00;
            uVar21 = extraout_r3_00;
          }
          FUN_000204c8(2,"nl80211: Disconnect event",iVar13,uVar21,piVar27);
          FUN_000dc868(iVar25);
          memset(&local_588,0,0xa8);
          if (local_408 != 0) {
            uVar9 = nla_get_u16(local_408);
            local_584 = CONCAT22(local_584._2_2_,uVar9);
          }
          puVar17 = &local_588;
          uVar11 = 0xb;
          local_578 = (uint)(local_3c4 == 0);
          break;
        case 0x27:
          uVar11 = 0;
          goto LAB_000e8b0c;
        case 0x28:
          uVar11 = 1;
LAB_000e8b0c:
          FUN_000e6f28(iVar25,uVar11,auStack_4e0);
          return 1;
        case 0x30:
          if ((local_368 == 0) ||
             (iVar13 = nla_parse_nested(auStack_5b0,9,local_368,&DAT_001720b8), iVar13 != 0)) {
            pcVar22 = "nl80211: Ignore invalid CQM event";
            goto LAB_000e85e8;
          }
          memset(&local_588,0,0xa8);
          if (local_5a0 == 0) {
            if (local_590 == 0) {
              if (((local_59c != 0) && (local_598 != 0)) && (local_594 != 0)) {
                puVar19 = (undefined1 *)nla_data();
                uVar8 = *puVar19;
                iVar13 = nla_data(local_598);
                uVar1 = *(undefined1 *)(iVar13 + 1);
                iVar13 = nla_data(local_598);
                uVar2 = *(undefined1 *)(iVar13 + 2);
                iVar13 = nla_data(local_598);
                uVar3 = *(undefined1 *)(iVar13 + 3);
                iVar13 = nla_data(local_598);
                uVar4 = *(undefined1 *)(iVar13 + 4);
                iVar13 = nla_data(local_598);
                uVar5 = *(undefined1 *)(iVar13 + 5);
                uVar11 = nla_get_u32(local_59c);
                uVar12 = nla_get_u32(local_598);
                uVar15 = nla_get_u32(local_594);
                FUN_000204c8(2,
                             "nl80211: CQM TXE event for %02x:%02x:%02x:%02x:%02x:%02x (rate: %u pkts: %u interval: %u)"
                             ,uVar8,uVar1,uVar2,uVar3,uVar4,uVar5,uVar11,uVar12,uVar15);
                return 1;
              }
              if (local_5a4 == 0) {
                pcVar22 = "nl80211: Not a CQM RSSI threshold event";
                goto LAB_000e85e8;
              }
              uVar21 = nla_get_u32();
              if (uVar21 == 1) {
                pcVar22 = "nl80211: Connection quality monitor event: RSSI high";
              }
              else {
                if (uVar21 != 0) {
                  pcVar22 = "nl80211: Unknown CQM RSSI threshold event: %d";
                  goto LAB_000e8714;
                }
                pcVar22 = "nl80211: Connection quality monitor event: RSSI low";
              }
              FUN_000204c8(2,pcVar22);
              local_584 = uVar21;
              iVar13 = FUN_000e20d4(iVar25,&local_588);
              if (iVar13 == 0) {
                FUN_000204c8(2,"nl80211: Signal: %d dBm  txrate: %d",local_580,local_570);
              }
              else {
                FUN_000204c8(2,"nl80211: Querying the driver for signal info failed");
              }
              iVar13 = FUN_000e2124(iVar25,&local_588);
              if (iVar13 == 0) {
                FUN_000204c8(2,"nl80211: Noise: %d dBm",local_574);
              }
              else {
                FUN_000204c8(2,"nl80211: Querying the driver for noise info failed");
              }
              puVar17 = &local_588;
              uVar11 = 0x18;
            }
            else {
              FUN_000204c8(2,"nl80211: Beacon loss event");
              uVar11 = 0x35;
              puVar17 = (undefined4 *)0x0;
            }
          }
          else {
            if (local_4c8 == 0) {
              return 1;
            }
            puVar17 = (undefined4 *)nla_data();
            local_588 = (undefined1 *)*puVar17;
            local_584 = CONCAT22(local_584._2_2_,*(undefined2 *)(puVar17 + 1));
            local_580 = nla_get_u32(local_5a0);
            FUN_000204c8(2,
                         "nl80211: Packet loss event for %02x:%02x:%02x:%02x:%02x:%02x (num_packets %u)"
                         ,(uint)local_588 & 0xff,local_588._1_1_,(uint)local_588 >> 0x10 & 0xff,
                         (uint)local_588 >> 0x18,local_584 & 0xff,local_584 >> 8 & 0xff,local_580);
            puVar17 = &local_588;
            uVar11 = 0x20;
          }
          break;
        case 0x38:
          if (*(int *)(iVar25 + 0x224) != 7) {
            return 1;
          }
          if (local_4c8 == 0) {
            return 1;
          }
          if (local_438 == 0) {
            return 1;
          }
          puVar19 = (undefined1 *)nla_data();
          FUN_000204c8(2,"nl80211: New peer candidate %02x:%02x:%02x:%02x:%02x:%02x",*puVar19,
                       puVar19[1],puVar19[2],puVar19[3],puVar19[4],puVar19[5]);
          memset(&local_584,0,0xa4);
          local_588 = puVar19;
          local_584 = nla_data(local_438);
          local_580 = nla_len(local_438);
          puVar17 = &local_588;
          uVar11 = 0x31;
          break;
        case 0x3b:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: Sched scan started");
          *(undefined4 *)(iVar25 + 0x1e0) = 5;
          return 1;
        case 0x3d:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: New sched scan results available")
          ;
          *(undefined4 *)(iVar25 + 0x1e0) = 7;
          uVar11 = 0;
LAB_000e8680:
          uVar12 = 0;
LAB_000e8684:
          FUN_000e7018(iVar25,uVar12,auStack_4e0,uVar11);
          return 1;
        case 0x3e:
          FUN_00020a34(*(undefined4 *)(iVar25 + 0x40),2,"nl80211: Sched scan stopped");
          puVar17 = (undefined4 *)0x0;
          uVar11 = 0x23;
          *(undefined4 *)(iVar25 + 0x1e0) = 6;
          break;
        case 0x3f:
          if (local_4c8 == 0) {
            return 1;
          }
          if (local_2f8 == 0) {
            return 1;
          }
          iVar13 = nla_parse_nested(auStack_5b0,4,local_2f8,&DAT_001720f4);
          if (iVar13 != 0) {
            return 1;
          }
          if (local_5a4 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          local_588 = (undefined1 *)nla_data(local_4c8);
          FUN_000204c8(2,"nl80211: Rekey offload event for BSSID %02x:%02x:%02x:%02x:%02x:%02x",
                       *local_588,local_588[1],local_588[2],local_588[3],local_588[4],local_588[5]);
          local_584 = nla_data(local_5a4);
          FUN_00020888(2,"nl80211: Rekey offload - Replay Counter",local_584,8);
          puVar17 = &local_588;
          uVar11 = 0x22;
          break;
        case 0x40:
          FUN_000204c8(2,"nl80211: PMKSA candidate event",&switchD_000e83ec::switchdataD_000e83f0,
                       iVar13,piVar27);
          if (local_2c8 == 0) {
            return 1;
          }
          iVar13 = nla_parse_nested(auStack_5b0,3,local_2c8,&DAT_00172112);
          if (iVar13 != 0) {
            return 1;
          }
          if (local_5ac == 0) {
            return 1;
          }
          if (local_5a8 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          puVar17 = (undefined4 *)nla_data(local_5a8);
          local_588 = (undefined1 *)*puVar17;
          local_584 = CONCAT22(local_584._2_2_,*(undefined2 *)(puVar17 + 1));
          local_580 = nla_get_u32(local_5ac);
          puVar17 = &local_588;
          uVar11 = 6;
          local_57c = (uint)(local_5a4 != 0);
          break;
        case 0x41:
          FUN_000204c8(2,"nl80211: TDLS operation event",&switchD_000e83ec::switchdataD_000e83f0,
                       iVar13,piVar27);
          if (local_4c8 == 0) {
            return 1;
          }
          if (local_2b8 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          puVar17 = (undefined4 *)nla_data(local_4c8);
          local_588 = (undefined1 *)*puVar17;
          local_584 = CONCAT22(local_584._2_2_,*(undefined2 *)(puVar17 + 1));
          iVar13 = nla_get_u8(local_2b8);
          if (iVar13 == 1) {
            FUN_000204c8(2,"nl80211: TDLS setup request for peer %02x:%02x:%02x:%02x:%02x:%02x",
                         (uint)local_588 & 0xff,local_588._1_1_,local_588._2_1_,local_588._3_1_,
                         local_584 & 0xff,local_584._1_1_);
            local_580 = 0;
          }
          else if (iVar13 == 2) {
            FUN_000204c8(2,"nl80211: TDLS teardown request for peer %02x:%02x:%02x:%02x:%02x:%02x",
                         (uint)local_588 & 0xff,local_588._1_1_,local_588._2_1_,local_588._3_1_,
                         local_584 & 0xff,local_584._1_1_);
            local_580 = 1;
          }
          else {
            if (iVar13 != 0) {
              pcVar22 = "nl80211: Unsupported TDLS operatione event";
              goto LAB_000e85e8;
            }
            FUN_000204c8(2,"nl80211: TDLS discovery request for peer %02x:%02x:%02x:%02x:%02x:%02x",
                         (uint)local_588 & 0xff,local_588._1_1_,local_588._2_1_,local_588._3_1_,
                         local_584 & 0xff,local_584._1_1_);
            local_580 = 2;
          }
          if (local_408 != 0) {
            uVar9 = nla_get_u16();
            local_57c = CONCAT22(local_57c._2_2_,uVar9);
          }
          puVar17 = &local_588;
          uVar11 = 7;
          break;
        case 0x44:
          puVar16 = (undefined4 *)nla_data(local_4c8);
          if (puVar16 == (undefined4 *)0x0) {
            return 1;
          }
          if (local_380 != 0) {
            nla_get_u64();
          }
          FUN_000204c8(2,
                       "nl80211: Probe client event (addr=%02x:%02x:%02x:%02x:%02x:%02x ack=%d cookie=%llu)"
                       ,*(undefined1 *)puVar16,*(undefined1 *)((int)puVar16 + 1),
                       *(undefined1 *)((int)puVar16 + 2),*(undefined1 *)((int)puVar16 + 3),
                       *(undefined1 *)(puVar16 + 1),*(undefined1 *)((int)puVar16 + 5),local_370 != 0
                      );
          if (local_370 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          local_588 = (undefined1 *)*puVar16;
          puVar17 = &local_588;
          uVar11 = 0x24;
          local_584 = CONCAT22(local_584._2_2_,*(undefined2 *)(puVar16 + 1));
          break;
        case 0x48:
          uVar11 = 1;
          goto LAB_000e8988;
        case 0x4b:
          FUN_000204c8(2,"nl80211: Connect failed event",&switchD_000e83ec::switchdataD_000e83f0,
                       iVar13,piVar27);
          if (local_4c8 == 0) {
            return 1;
          }
          if (local_274 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          puVar17 = (undefined4 *)nla_data(local_4c8);
          local_588 = (undefined1 *)*puVar17;
          local_584 = CONCAT22(local_584._2_2_,*(undefined2 *)(puVar17 + 1));
          uVar21 = nla_get_u32(local_274);
          if (uVar21 == 0) {
            FUN_000204c8(2,"nl80211: Max client reached");
          }
          else {
            if (uVar21 != 1) {
              pcVar22 = "nl8021l: Unknown connect failed reason %u";
              goto LAB_000e8714;
            }
            FUN_000204c8(2,"nl80211: Blocked client %02x:%02x:%02x:%02x:%02x:%02x tried to connect",
                         (uint)local_588 & 0xff,local_588._1_1_,(uint)local_588 >> 0x10 & 0xff,
                         (uint)local_588 >> 0x18,local_584 & 0xff,local_584 >> 8 & 0xff);
          }
          puVar17 = &local_588;
          uVar11 = 0x29;
          local_580 = uVar21;
          break;
        case 0x4e:
          if (local_448 == 0) {
            return 1;
          }
          if (local_240 == 0) {
            return 1;
          }
          memset(&local_588,0,0xa8);
          local_588 = (undefined1 *)nla_get_u32(local_448);
          uVar21 = nla_get_u32(local_240);
          if (local_444 != 0) {
            local_584 = 1;
            local_580 = 0;
            iVar13 = nla_get_u32();
            if (iVar13 == 2) {
              local_580 = 0xffffffff;
            }
            else if (iVar13 == 3) {
              local_580 = 1;
            }
            else if (iVar13 == 0) {
              local_584 = 0;
            }
          }
          if (local_264 != 0) {
            nla_get_u32();
            local_57c = FUN_000dc63c();
          }
          if (local_260 != 0) {
            local_578 = nla_get_u32();
          }
          if (local_25c != 0) {
            local_574 = (char *)nla_get_u32();
          }
          FUN_000204c8(2,
                       "nl80211: DFS event on freq %d MHz, ht: %d, offset: %d, width: %d, cf1: %dMHz, cf2: %dMHz"
                       ,local_588,local_584,local_580,local_57c,local_578,local_574);
          switch(uVar21) {
          case 0:
            puVar17 = &local_588;
            uVar11 = 0x2a;
            break;
          case 1:
            puVar17 = &local_588;
            uVar11 = 0x2b;
            break;
          case 2:
            puVar17 = &local_588;
            uVar11 = 0x2c;
            break;
          case 3:
            puVar17 = &local_588;
            uVar11 = 0x2d;
            break;
          case 4:
            puVar17 = &local_588;
            uVar11 = 0x36;
            break;
          case 5:
            puVar17 = &local_588;
            uVar11 = 0x33;
            break;
          default:
            pcVar22 = "nl80211: Unknown radar event %d received";
            goto LAB_000e8714;
          }
          break;
        case 0x51:
          memset(&local_588,0,0xa8);
          if (local_438 != 0) {
            local_588 = (undefined1 *)nla_data();
            local_584 = nla_len(local_438);
          }
          if (local_218 != 0) {
            local_574 = (char *)nla_data();
            local_570 = nla_len(local_218);
          }
          if (local_4c8 != 0) {
            puVar18 = (uint *)nla_data();
            local_57c = *puVar18;
            local_578 = CONCAT22(local_578._2_2_,(short)puVar18[1]);
          }
          FUN_000204c8(2,"nl80211: FT event target_ap %02x:%02x:%02x:%02x:%02x:%02x",
                       local_57c & 0xff,local_57c._1_1_,local_57c >> 0x10 & 0xff,local_57c >> 0x18,
                       local_578 & 0xff,local_578 >> 8 & 0xff);
          puVar17 = &local_588;
          uVar11 = 8;
          break;
        case 0x57:
          if (local_1d4 == 0) {
            return 1;
          }
          if (local_1d0 == 0) {
            return 1;
          }
          iVar26 = nla_get_u32();
          uVar21 = nla_get_u32(local_1d0);
          iVar13 = 0;
          if (local_4dc != 0) {
            iVar13 = nla_get_u32();
          }
          uVar23 = uVar21;
          FUN_000204c8(2,"nl80211: Vendor event: wiphy=%u vendor_id=0x%x subcmd=%u",iVar13,iVar26,
                       uVar21);
          if (local_1cc == 0) {
            uVar11 = 0;
            uVar12 = 0;
          }
          else {
            uVar11 = nla_data(local_1cc);
            uVar12 = nla_len(local_1cc);
            FUN_00020888(1,"nl80211: Vendor data",uVar11,uVar12);
          }
          iVar25 = FUN_000e0b64(*(undefined4 *)(iVar25 + 0x31c));
          if ((-1 < iVar25) && (iVar25 != iVar13)) {
            FUN_000204c8(2,"nl80211: Ignore vendor event for foreign wiphy %u (own: %d)",iVar13,
                         iVar25,uVar23);
            return 1;
          }
          if (iVar26 == 0x1374) {
            if (uVar21 == 1) {
              FUN_00020888(2,"nl80211: QCA test event",uVar11,uVar12);
              return 1;
            }
            pcVar22 = "nl80211: Ignore unsupported QCA vendor event %u";
            goto LAB_000e8714;
          }
          pcVar22 = "nl80211: Ignore unsupported vendor event";
LAB_000e85e8:
          FUN_000204c8(2,pcVar22);
          return 1;
        case 0x5e:
          uVar11 = 0;
LAB_000e8988:
          FUN_000e7504(iVar25,local_4d4,local_448,local_444,local_264,local_260,local_25c,uVar11);
          return 1;
        }
LAB_000e85f0:
        iVar13 = *(int *)(iVar25 + 0x40);
LAB_000e85f2:
        FUN_000d2318(iVar13,uVar11,puVar17);
        return 1;
      }
      iVar26 = FUN_000e0b64(piVar24);
LAB_000e835c:
      if (((piVar24[2] == iVar13) || ((bVar6 && (iVar25 == iVar26)))) ||
         ((bVar7 && (((int)((uint)*(byte *)((int)piVar24 + 0x39) << 0x1a) < 0 &&
                     (piVar24[5] == local_5c8._4_4_ && piVar24[4] == (int)local_5c8))))))
      goto LAB_000e838e;
      piVar24 = (int *)piVar24[1];
    }
    uVar21 = (uint)*pbVar10;
    if (uVar21 < 0x8e) {
      pcVar22 = (&PTR_s_NL80211_CMD_UNSPEC_0015ec00)[uVar21];
    }
    else {
      pcVar22 = "NL80211_CMD_UNKNOWN";
    }
    FUN_000204c8(2,"nl80211: Ignored event %d (%s) for foreign interface (ifindex %d wdev 0x%llx)",
                 uVar21,pcVar22,iVar13);
    piVar27 = (int *)*piVar20;
    piVar24 = piVar20;
  } while( true );
}
