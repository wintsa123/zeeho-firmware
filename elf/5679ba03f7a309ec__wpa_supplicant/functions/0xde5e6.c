// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、d、FUN_000208a8、FUN_000de5dc、nla_put，使用字符串 "%s: ifindex=%d (%s) alg=%d addr=%p key_idx=%d…"，并访问全局量 LAB_000de670，按多分支选择处理路径。
// 名称：FUN_000de5e6
// 地址：0xde5e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000de5e6(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *__ifname;
  byte *pbVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  byte *pbVar20;
  uint uVar21;

  if (*(int *)(param_1 + 0x224) == 10) {
    return 0;
  }
  __ifname = (char *)*param_2;
  pcVar7 = (char *)param_2[1];
  uVar16 = param_2[10];
  uVar19 = param_2[7];
  iVar18 = param_2[8];
  pbVar14 = (byte *)param_2[2];
  uVar8 = param_2[3];
  uVar15 = param_2[4];
  iVar9 = param_2[5];
  iVar10 = param_2[6];
  uVar11 = param_2[9];
  uVar1 = if_nametoindex(__ifname);
  pcVar4 = pcVar7;
  pbVar20 = pbVar14;
  uVar17 = uVar8;
  iVar2 = iVar10;
  iVar3 = iVar18;
  uVar21 = uVar16;
  FUN_000204c8(2,
               "%s: ifindex=%d (%s) alg=%d addr=%p key_idx=%d set_tx=%d seq_len=%lu key_len=%lu key_flag=0x%x"
               ,"wpa_driver_nl80211_set_key",uVar1,__ifname,pcVar7,pbVar14,uVar8,uVar15,iVar10,
               iVar18,uVar16);
  if (((uVar16 == 0) || (((uVar16 & 0x21) != 0 && ((uVar16 & 0xffffffd2) != 0)))) ||
     (((int)(uVar16 << 0x1b) < 0 && ((uVar16 & 0xffffffe1) != 0)))) {
LAB_000de670:
    FUN_000204c8(2,"%s: invalid key_flag","wpa_driver_nl80211_set_key");
    return -0x16;
  }
  if ((uVar16 & 0x40) != 0) {
    if ((uVar16 & 0xffffffbf) != 0) goto LAB_000de670;
    if ((*(uint *)(param_1 + 0x90) & 8) == 0) {
      return 0;
    }
    if (pbVar14 == (byte *)0x0) {
      if (*(int *)(param_1 + 0x1fc) == 0) {
        return -1;
      }
      pbVar14 = (byte *)(param_1 + 0x1f0);
    }
    FUN_000204c8(2,"nl80211: Set PMK to the driver for %02x:%02x:%02x:%02x:%02x:%02x",*pbVar14,
                 pbVar14[1],pbVar14[2],pbVar14[3],pbVar14[4],pbVar14[5],uVar15,iVar2,iVar3,uVar21);
    FUN_000208a8(2,"nl80211: PMK",uVar19,iVar18);
    iVar2 = FUN_000de5dc(param_1,0,0x7b);
    if (((iVar2 == 0) || (iVar3 = nla_put(iVar2,6,6,pbVar14), iVar3 != 0)) ||
       (iVar3 = nla_put(iVar2,0xfe,iVar18,uVar19), iVar3 != 0)) {
      FUN_000db468(iVar2);
      nlmsg_free(iVar2);
      return -0x69;
    }
    iVar2 = FUN_000dc892(param_1,iVar2,0,0,0,0);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar4 = strerror(-iVar2);
    pcVar7 = "nl80211: Set PMK failed: ret=%d (%s)";
    goto LAB_000de728;
  }
  iVar5 = nlmsg_alloc();
  if (iVar5 == 0) {
    return -0x69;
  }
  uVar12 = uVar16 & 0x2d;
  if (uVar12 != 0x2d) {
    if (pcVar7 == (char *)0x0) {
      if ((uVar16 & 0xc) != 0) {
        pcVar7 = "wpa_driver_nl80211_set_key";
        uVar19 = 2;
        pcVar6 = "%s: invalid key_flag to delete key";
        pcVar13 = (char *)0x0;
LAB_000de774:
        FUN_000204c8(uVar19,pcVar6,pcVar7,pcVar13,__ifname,pcVar4,pbVar20,uVar17,uVar15,iVar2,iVar3,
                     uVar21);
        iVar3 = -0x16;
        goto LAB_000de77c;
      }
      FUN_000204c8(2,"nl80211: DEL_KEY");
      uVar15 = 0xc;
      goto LAB_000de750;
    }
    pcVar13 = pcVar7 + -1;
    switch(pcVar7) {
    case (char *)0x1:
      if (iVar18 == 5) {
        pcVar4 = ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      }
      else {
        pcVar4 = "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      }
      break;
    case (char *)0x2:
      pcVar4 = " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0x3:
      pcVar4 = "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0x4:
      pcVar4 = "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0x5:
      pcVar4 = "nitiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0x6:
      pcVar4 = "ssociation Request IEs after FT IE removal";
      break;
    case (char *)0x7:
      pcVar4 = (char *)0x4096ff;
      break;
    case (char *)0x8:
      pcVar4 = "itiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0x9:
      pcVar4 = "tiator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0xa:
      pcVar4 = "iator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0xb:
      pcVar4 = "ator: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    case (char *)0xc:
      pcVar4 = "tor: %02x:%02x:%02x:%02x:%02x:%02x";
      break;
    default:
      uVar19 = 5;
      pcVar6 = "nl80211: Unsupported encryption algorithm %d";
      goto LAB_000de774;
    }
    FUN_000204c8(2,"nl80211: NEW_KEY");
    iVar2 = FUN_000dc9c2(param_1,uVar1,0,0xb);
    if (iVar2 == 0) goto LAB_000de75e;
    iVar3 = nla_put(iVar5,1,iVar18,uVar19);
    if ((iVar3 == 0) && (iVar3 = nla_put_u32(iVar5,3,pcVar4), iVar3 == 0)) {
      FUN_000208a8(2,"nl80211: KEY_DATA",uVar19,iVar18);
      if ((iVar9 != 0) && (iVar10 != 0)) {
        iVar3 = nla_put(iVar5,4,iVar10,iVar9);
        if (iVar3 != 0) goto LAB_000de890;
        FUN_00020888(2,"nl80211: KEY_SEQ",iVar9,iVar10);
      }
      goto LAB_000de81e;
    }
    goto LAB_000de890;
  }
  FUN_000204c8(2,"nl80211: SET_KEY (pairwise RX/TX modify)");
  uVar15 = 10;
LAB_000de750:
  iVar2 = FUN_000dc9c2(param_1,uVar1,0,uVar15);
  if (iVar2 == 0) {
LAB_000de75e:
    iVar3 = -0x69;
  }
  else {
LAB_000de81e:
    if (pbVar14 == (byte *)0x0) {
LAB_000dea0e:
      if ((uVar16 & 0x30) == 0x10) {
        uVar17 = ((uVar16 ^ 2) & 3) >> 1;
        FUN_000204c8(2,"   broadcast key");
        goto LAB_000de9a8;
      }
      pcVar4 = "   invalid key_flag for a broadcast key";
LAB_000de97a:
      iVar3 = -0x16;
      FUN_000204c8(2,pcVar4);
    }
    else {
      if ((pbVar14[5] & pbVar14[4] & pbVar14[3] & *pbVar14 & pbVar14[1] & pbVar14[2]) == 0xff)
      goto LAB_000dea0e;
      FUN_000204c8(2,"   addr=%02x:%02x:%02x:%02x:%02x:%02x",*pbVar14,pbVar14[1],pbVar14[2],
                   pbVar14[3],pbVar14[4],pbVar14[5]);
      iVar3 = nla_put(iVar2,6,6,pbVar14);
      if (iVar3 != 0) goto LAB_000de890;
      if ((uVar12 != 0x24) && (uVar12 != 0x2d)) {
        if ((uVar16 & 0x1e) == 0x14) {
          FUN_000204c8(2,"   RSN IBSS RX GTK");
          iVar3 = nla_put_u32(iVar5,7,0);
          goto LAB_000de88a;
        }
        if ((int)(uVar16 << 0x1a) < 0) {
          if ((pcVar7 != (char *)0x1) || ((uVar16 & 0xc) != 0xc)) {
            FUN_000204c8(2,"   pairwise key");
            goto LAB_000dea08;
          }
          FUN_000204c8(2,"   unicast WEP key");
          uVar17 = 0;
          goto LAB_000de9a8;
        }
        pcVar4 = "   key_flag missing PAIRWISE when setting a pairwise key";
        goto LAB_000de97a;
      }
      if (uVar16 == 0x24) {
        uVar15 = 1;
      }
      else {
        uVar15 = 2;
      }
      iVar3 = nla_put_u8(iVar5,9,uVar15);
LAB_000de88a:
      if (iVar3 != 0) goto LAB_000de890;
LAB_000dea08:
      uVar17 = 1;
LAB_000de9a8:
      iVar3 = nla_put_u8(iVar5,2,uVar8 & 0xff);
      if ((iVar3 != 0) || (iVar3 = nla_put_nested(iVar2,0x50,iVar5), iVar3 != 0)) goto LAB_000de890;
      FUN_000db468(iVar5);
      nlmsg_free(iVar5);
      if ((uVar11 != 0) && ((*(uint *)(param_1 + 0x94) & 0x8000000) != 0)) {
        FUN_000204c8(2,"nl80211: VLAN ID %d",uVar11);
        iVar3 = nla_put_u16(iVar2,0x11a,uVar11 & 0xffff);
        if (iVar3 != 0) {
          iVar3 = -0x69;
          iVar5 = 0;
          goto LAB_000de984;
        }
      }
      iVar2 = FUN_000dc892(param_1,iVar2,0,0,0,0);
      if ((iVar2 == -2) || (iVar2 == -0x43)) {
        if (pcVar7 != (char *)0x0) goto LAB_000dea66;
        iVar2 = 0;
      }
      else if (iVar2 != 0) {
LAB_000dea66:
        pcVar4 = strerror(-iVar2);
        FUN_000204c8(2,"nl80211: set_key failed; err=%d %s",iVar2,pcVar4);
      }
      if (iVar2 != 0 || uVar17 != 0) {
        return iVar2;
      }
      FUN_000204c8(2,"nl80211: NL80211_CMD_SET_KEY - default key");
      iVar5 = nlmsg_alloc();
      if (iVar5 == 0) {
        return -0x69;
      }
      iVar2 = FUN_000dc9c2(param_1,uVar1,0,10);
      if (iVar2 == 0) goto LAB_000de75e;
      iVar3 = nla_put_u8(iVar5,2,uVar8 & 0xff);
      if (iVar3 == 0) {
        if ((pcVar7 == (char *)0x4) || (pcVar7 + -10 < (char *)0x3)) {
          if (uVar8 - 6 < 2) {
            uVar15 = 10;
          }
          else {
            uVar15 = 6;
          }
        }
        else {
          uVar15 = 5;
        }
        iVar3 = nla_put_flag(iVar5,uVar15);
        if (iVar3 == 0) {
          if (pbVar14 == (byte *)0x0) {
LAB_000deb20:
            iVar3 = nla_put_nested(iVar2,0x50,iVar5);
            if (iVar3 == 0) {
              FUN_000db468(iVar5);
              nlmsg_free(iVar5);
              if ((uVar11 != 0) && ((*(uint *)(param_1 + 0x94) & 0x8000000) != 0)) {
                FUN_000204c8(2,"nl80211: set_key default - VLAN ID %d",uVar11);
                iVar3 = nla_put_u16(iVar2,0x11a,uVar11 & 0xffff);
                if (iVar3 != 0) {
                  iVar3 = -0x69;
                  iVar5 = 0;
                  goto LAB_000de984;
                }
              }
              iVar2 = FUN_000dc892(param_1,iVar2,0,0,0,0);
              if (iVar2 == 0) {
                return 0;
              }
              pcVar4 = strerror(-iVar2);
              pcVar7 = "nl80211: set_key default failed; err=%d %s";
LAB_000de728:
              FUN_000204c8(2,pcVar7,iVar2,pcVar4);
              return iVar2;
            }
          }
          else if ((*pbVar14 & pbVar14[1] & pbVar14[2] & pbVar14[3] & pbVar14[4] & pbVar14[5]) ==
                   0xff) {
            iVar3 = nla_nest_start(iVar5,8);
            if (iVar3 != 0) {
              uVar15 = 2;
LAB_000deb0c:
              iVar9 = nla_put_flag(iVar5,uVar15);
              if (iVar9 == 0) {
                nla_nest_end(iVar5,iVar3);
                goto LAB_000deb20;
              }
            }
          }
          else {
            iVar3 = nla_nest_start(iVar5,8);
            if (iVar3 != 0) {
              uVar15 = 1;
              goto LAB_000deb0c;
            }
          }
        }
      }
LAB_000de890:
      iVar3 = -0x69;
    }
LAB_000de984:
    FUN_000db468(iVar2);
    nlmsg_free(iVar2);
  }
LAB_000de77c:
  FUN_000db468(iVar5);
  nlmsg_free(iVar5);
  return iVar3;
}
