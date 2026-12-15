// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recvfrom、__errno_location、strerror、FUN_000337a0、inet_ntoa，使用字符串 "DAS: recvfrom: %s"，并访问全局量 DAT_000cf808，按多分支选择处理路径。
// 名称：FUN_0003cd34
// 地址：0x3cd34
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003cd34(int param_1,int *param_2)

{
  char cVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  in_addr_t iVar13;
  uint uVar14;
  socklen_t local_784;
  uint local_780;
  int *local_77c;
  size_t local_778;
  uint local_774;
  undefined1 auStack_770 [8];
  uint local_768 [2];
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 local_758;
  undefined1 auStack_754 [52];
  int *local_720;
  int *piStack_71c;
  uint local_718;
  int *local_714;
  undefined1 *local_710;
  int *piStack_70c;
  uint local_708;
  int *piStack_704;
  uint local_700;
  int *piStack_6fc;
  uint local_6f8;
  int *piStack_6f4;
  uint local_6f0;
  int *piStack_6ec;
  uint local_6e8 [25];
  undefined1 auStack_684 [128];
  undefined1 auStack_604 [1504];

  local_784 = 0x80;
  sVar3 = recvfrom(param_1,auStack_604,0x5dc,0,(sockaddr *)auStack_684,&local_784);
  if (sVar3 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_000337a0(5,"DAS: recvfrom: %s",pcVar5);
    return;
  }
  pcVar5 = inet_ntoa((in_addr)auStack_684._4_4_);
  FUN_000342de(auStack_754,pcVar5,0x32);
  uVar14 = ((ushort)auStack_684._2_2_ & 0xff) << 8 | (uint)((ushort)auStack_684._2_2_ >> 8);
  uVar10 = uVar14;
  FUN_000337a0(2,"DAS: Received %d bytes from %s:%d",sVar3,auStack_754,uVar14);
  iVar13 = param_2[4];
  if ((iVar13 != 0) && (iVar13 != auStack_684._4_4_)) {
    FUN_000337a0(2,"DAS: Drop message from unknown client",auStack_684._4_4_,iVar13,uVar10);
    return;
  }
  iVar6 = FUN_0003b020(auStack_604,sVar3);
  if (iVar6 == 0) {
    FUN_000337a0(2,"DAS: Parsing incoming RADIUS packet from %s:%d failed",auStack_754,uVar14,uVar10
                );
    return;
  }
  if (DAT_000cf808 < 2) {
    FUN_0003aa58();
  }
  iVar7 = FUN_0003ac84(iVar6,param_2[1],param_2[2],param_2[10]);
  if (iVar7 == 0) {
    FUN_00033f96(local_768);
    iVar7 = FUN_0003b6a2(iVar6,0x37,&local_780,4);
    if (iVar7 != 4) {
      if (param_2[9] == 0) goto LAB_0003ce56;
      pcVar5 = "DAS: Missing Event-Timestamp in packet from %s:%d - drop";
      goto LAB_0003cdf8;
    }
    uVar12 = local_780 << 0x18 | (local_780 >> 8 & 0xff) << 0x10 | (local_780 >> 0x10 & 0xff) << 8 |
             local_780 >> 0x18;
    uVar10 = local_768[0] - uVar12;
    if ((int)uVar10 < 0) {
      uVar10 = -uVar10;
    }
    if ((uint)param_2[8] < uVar10) {
      FUN_000337a0(2,
                   "DAS: Unacceptable Event-Timestamp (%u; local time %u) in packet from %s:%d - drop"
                   ,uVar12,local_768[0],auStack_754,uVar14);
      goto LAB_0003cdfe;
    }
LAB_0003ce56:
    pcVar5 = (char *)FUN_0003a9e8(iVar6);
    cVar1 = *pcVar5;
    if (cVar1 == '(') {
      local_760 = 0x201f0401;
      uStack_75c = 0x5037322c;
      local_758 = CONCAT13(local_758._3_1_,0x5f59);
      iVar7 = FUN_0003a9e8(iVar6);
      iVar9 = FUN_0003bada(iVar6,&local_760);
      if (iVar9 != 0) {
        FUN_000337a0(3,"DAS: Unsupported attribute %u in Disconnect-Request from %s:%d",iVar9,
                     auStack_754,uVar14);
        uVar10 = 0x191;
        goto LAB_0003ceae;
      }
      piStack_71c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_718 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_714 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_720 = (int *)0x0;
      local_710 = (undefined1 *)0x0;
      local_708 = 0;
      local_700 = 0;
      local_6f8 = 0;
      local_6f0 = 0;
      piStack_70c = piStack_71c;
      piStack_704 = piStack_71c;
      piStack_6fc = piStack_71c;
      piStack_6f4 = piStack_71c;
      piStack_6ec = piStack_71c;
      iVar9 = FUN_0003b6f0(iVar6,4,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (local_778 == 4) {
          local_720 = local_77c;
          goto LAB_0003cefc;
        }
        pcVar11 = "DAS: Invalid NAS-IP-Address from %s:%d";
LAB_0003ceec:
        FUN_000337a0(3,pcVar11,auStack_754,uVar14);
LAB_0003cef2:
        uVar10 = 0x197;
        goto LAB_0003ceae;
      }
LAB_0003cefc:
      iVar9 = FUN_0003b6f0(iVar6,0x5f,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (local_778 != 0x10) {
          pcVar11 = "DAS: Invalid NAS-IPv6-Address from %s:%d";
          goto LAB_0003ceec;
        }
        local_714 = local_77c;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x20,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_71c = local_77c;
        local_718 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x1f,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (99 < local_778) {
          local_778 = 99;
        }
        sVar2 = local_778;
        memcpy(local_6e8,local_77c,local_778);
        *(undefined1 *)((int)local_6e8 + sVar2) = 0;
        iVar9 = FUN_00032bde(local_6e8,auStack_770);
        if (iVar9 < 0) {
          FUN_000337a0(3,"DAS: Invalid Calling-Station-Id \'%s\' from %s:%d",local_6e8,auStack_754,
                       uVar14);
          goto LAB_0003cef2;
        }
        local_710 = auStack_770;
      }
      iVar9 = FUN_0003b6f0(iVar6,1,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_70c = local_77c;
        local_708 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x2c,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_704 = local_77c;
        local_700 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x32,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_6fc = local_77c;
        local_6f8 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x59,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_6f4 = local_77c;
        local_6f0 = local_778;
      }
      uVar8 = (*(code *)param_2[0xc])(param_2[0xb],&local_720);
      switch(uVar8) {
      case 0:
        uVar8 = 0x29;
        uVar10 = 0;
        goto LAB_0003d046;
      case 1:
        FUN_000337a0(3,"DAS: NAS mismatch from %s:%d",auStack_754,uVar14);
        uVar10 = 0x193;
        break;
      case 2:
        FUN_000337a0(3,"DAS: Session not found for request from %s:%d",auStack_754,uVar14);
        uVar10 = 0x1f7;
        break;
      case 3:
        FUN_000337a0(3,"DAS: Multiple sessions match for request from %s:%d",auStack_754,uVar14);
        uVar10 = 0x1fc;
        break;
      default:
        uVar10 = 0x195;
      }
LAB_0003ceae:
      uVar8 = 0x2a;
LAB_0003d046:
      iVar7 = FUN_0003aa0e(uVar8,*(undefined1 *)(iVar7 + 1));
      if (iVar7 == 0) goto LAB_0003cdfe;
      if (uVar10 != 0) {
        local_774 = uVar10 << 0x18 | (uVar10 >> 8) << 0x10;
        iVar9 = FUN_0003add0(iVar7,0x65,&local_774,4);
        if (iVar9 == 0) {
          FUN_0003a9f0(iVar7);
          iVar7 = 0;
          goto LAB_0003ce00;
        }
      }
    }
    else {
      if (cVar1 != '+') {
        FUN_000337a0(2,"DAS: Unexpected RADIUS code %u in packet from %s:%d",cVar1,auStack_754,
                     uVar14);
        goto LAB_0003cdfe;
      }
      local_760 = 0x201f0401;
      uStack_75c = 0x5037322c;
      local_758 = 0x5f1a59;
      iVar7 = FUN_0003a9e8(iVar6);
      if (param_2[0xd] == 0) {
        FUN_000337a0(3,"DAS: CoA not supported");
switchD_0003d352_default:
        uVar10 = 0x195;
        goto LAB_0003d182;
      }
      iVar9 = FUN_0003bada(iVar6,&local_760);
      if (iVar9 != 0) {
LAB_0003d176:
        FUN_000337a0(3,"DAS: Unsupported attribute %u in CoA-Request from %s:%d",iVar9,auStack_754,
                     uVar14);
        uVar10 = 0x191;
        goto LAB_0003d182;
      }
      piStack_71c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_718 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_714 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_720 = (int *)0x0;
      local_710 = (undefined1 *)0x0;
      local_708 = 0;
      local_700 = 0;
      local_6f8 = 0;
      local_6f0 = 0;
      piStack_70c = piStack_71c;
      piStack_704 = piStack_71c;
      piStack_6fc = piStack_71c;
      piStack_6f4 = piStack_71c;
      piStack_6ec = piStack_71c;
      iVar9 = FUN_0003b6f0(iVar6,4,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (local_778 == 4) {
          local_720 = local_77c;
          goto LAB_0003d1cc;
        }
        pcVar11 = "DAS: Invalid NAS-IP-Address from %s:%d";
LAB_0003d1c0:
        FUN_000337a0(3,pcVar11,auStack_754,uVar14);
LAB_0003d256:
        uVar10 = 0x197;
        goto LAB_0003d182;
      }
LAB_0003d1cc:
      iVar9 = FUN_0003b6f0(iVar6,0x5f,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (local_778 != 0x10) {
          pcVar11 = "DAS: Invalid NAS-IPv6-Address from %s:%d";
          goto LAB_0003d1c0;
        }
        local_714 = local_77c;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x20,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_71c = local_77c;
        local_718 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x1f,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if (99 < local_778) {
          local_778 = 99;
        }
        sVar2 = local_778;
        memcpy(local_6e8,local_77c,local_778);
        *(undefined1 *)((int)local_6e8 + sVar2) = 0;
        iVar9 = FUN_00032bde(local_6e8,auStack_770);
        if (-1 < iVar9) {
          local_710 = auStack_770;
          goto LAB_0003d25e;
        }
        FUN_000337a0(3,"DAS: Invalid Calling-Station-Id \'%s\' from %s:%d",local_6e8,auStack_754,
                     uVar14);
        goto LAB_0003d256;
      }
LAB_0003d25e:
      iVar9 = FUN_0003b6f0(iVar6,1,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_70c = local_77c;
        local_708 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x2c,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_704 = local_77c;
        local_700 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x32,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_6fc = local_77c;
        local_6f8 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x59,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        piStack_6f4 = local_77c;
        local_6f0 = local_778;
      }
      iVar9 = FUN_0003b6f0(iVar6,0x1a,&local_77c,&local_778,0);
      if (iVar9 == 0) {
        if ((((local_778 < 10) || (*local_77c != 0x689f0000)) || ((char)local_77c[1] != '\t')) ||
           (*(byte *)((int)local_77c + 5) < 6)) {
          iVar9 = 0;
          goto LAB_0003d176;
        }
        piStack_6ec = (int *)((int)local_77c + 6);
      }
      else if (piStack_6ec == (int *)0x0) {
        FUN_000337a0(3,"DAS: No supported authorization change attribute in CoA-Request from %s:%d",
                     auStack_754,uVar14);
        uVar10 = 0x192;
        goto LAB_0003d182;
      }
      uVar8 = (*(code *)param_2[0xd])(param_2[0xb],&local_720);
      switch(uVar8) {
      case 0:
        uVar8 = 0x2c;
        uVar10 = 0;
        goto LAB_0003d376;
      case 1:
        FUN_000337a0(3,"DAS: NAS mismatch from %s:%d",auStack_754,uVar14);
        uVar10 = 0x193;
        break;
      case 2:
        FUN_000337a0(3,"DAS: Session not found for request from %s:%d",auStack_754,uVar14);
        uVar10 = 0x1f7;
        break;
      case 3:
        FUN_000337a0(3,"DAS: Multiple sessions match for request from %s:%d",auStack_754,uVar14);
        uVar10 = 0x1fc;
        break;
      case 4:
        pcVar11 = "DAS: CoA failed for request from %s:%d";
        goto LAB_0003d1c0;
      default:
        goto switchD_0003d352_default;
      }
LAB_0003d182:
      uVar8 = 0x2d;
LAB_0003d376:
      iVar7 = FUN_0003aa0e(uVar8,*(undefined1 *)(iVar7 + 1));
      if (iVar7 == 0) goto LAB_0003ce00;
      if (uVar10 != 0) {
        local_774 = uVar10 << 0x18 | (uVar10 >> 8) << 0x10;
        iVar9 = FUN_0003add0(iVar7,0x65,&local_774,4);
        if (iVar9 == 0) {
          FUN_0003a9f0(iVar7);
          goto LAB_0003cdfe;
        }
      }
    }
    FUN_000337a0(2,"DAS: Reply to %s:%d",auStack_754,uVar14);
    local_6e8[0] = local_768[0] << 0x18 | (local_768[0] >> 8 & 0xff) << 0x10 |
                   (local_768[0] >> 0x10 & 0xff) << 8 | local_768[0] >> 0x18;
    iVar9 = FUN_0003add0(iVar7,0x37,local_6e8,4);
    if (iVar9 == 0) {
      FUN_000337a0(2,"DAS: Failed to add Event-Timestamp attribute");
    }
    iVar9 = FUN_0003af78(iVar7,param_2[1],param_2[2],pcVar5);
    if (iVar9 < 0) {
      FUN_000337a0(2,"DAS: Failed to add Message-Authenticator attribute");
    }
    if (DAT_000cf808 < 2) {
      FUN_0003aa58(iVar7);
    }
    iVar9 = FUN_0003a9ec(iVar7);
    sVar3 = sendto(*param_2,*(void **)(iVar9 + 8),*(size_t *)(iVar9 + 4),0,(sockaddr *)auStack_684,
                   local_784);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_000337a0(5,"DAS: sendto(to %s:%d): %s",auStack_754,uVar14,pcVar5);
    }
  }
  else {
    pcVar5 = "DAS: Invalid authenticator or Message-Authenticator in packet from %s:%d - drop";
LAB_0003cdf8:
    FUN_000337a0(2,pcVar5,auStack_754,uVar14);
LAB_0003cdfe:
    iVar7 = 0;
  }
LAB_0003ce00:
  FUN_0003a9f0(iVar6);
  FUN_0003a9f0(iVar7);
  return;
}
