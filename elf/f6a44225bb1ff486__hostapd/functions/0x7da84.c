// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、memcmp、FUN_0007a500、FUN_00079824、enabled，使用字符串 "MGMT: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB_0007daae，按多分支选择处理路径。
// 名称：FUN_0007da84
// 地址：0x7da84
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0007da84(int *param_1,ushort *param_2,uint param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  size_t __size;
  uint uVar11;
  undefined4 uVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  byte bVar21;
  ushort *__s1;
  uint uVar22;
  int iVar23;
  undefined4 *__s2;
  int local_48;

  if (param_4 == (int *)0x0) {
    if (param_3 < 0x18) {
      return 0;
    }
    local_48 = 0;
LAB_0007daae:
    iVar23 = *(int *)(*param_1 + 0x474);
  }
  else {
    if (param_3 < 0x18) {
      return 0;
    }
    local_48 = param_4[3];
    iVar23 = *param_4;
    if (iVar23 == 0) goto LAB_0007daae;
  }
  uVar11 = (uint)(byte)param_2[5];
  cVar1 = *(char *)((int)param_2 + 0xb);
  cVar2 = (char)param_2[6];
  cVar3 = *(char *)((int)param_2 + 0xd);
  cVar4 = (char)param_2[7];
  cVar5 = *(char *)((int)param_2 + 0xf);
  if (((int)(uVar11 << 0x1f) < 0) ||
     (((((uVar11 == 0 && cVar1 == '\0') && cVar2 == '\0') && cVar3 == '\0') && cVar4 == '\0') &&
      cVar5 == '\0')) {
LAB_0007dafc:
    FUN_000337a0(2,
                 "MGMT: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02x in received frame - ignore this frame silently"
                 ,uVar11,cVar1,cVar2,cVar3,cVar4,cVar5);
    return 0;
  }
  __s1 = param_2 + 5;
  __s2 = (undefined4 *)((int)param_1 + 0x11);
  iVar8 = memcmp(__s1,__s2,6);
  if (iVar8 == 0) goto LAB_0007dafc;
  uVar22 = (*param_2 & 0xff) >> 4;
  if (uVar22 == 8) {
    FUN_0007a500(param_1,param_2,param_3,param_4);
    return 1;
  }
  iVar8 = FUN_00079824(param_2 + 8);
  if ((iVar8 == 0) && (iVar8 = memcmp(param_2 + 8,__s2,6), iVar8 != 0)) {
    FUN_000337a0(3,"MGMT: BSSID=%02x:%02x:%02x:%02x:%02x:%02x not our address",(char)param_2[8],
                 *(undefined1 *)((int)param_2 + 0x11),(char)param_2[9],
                 *(undefined1 *)((int)param_2 + 0x13),(char)param_2[10],
                 *(undefined1 *)((int)param_2 + 0x15));
    return 0;
  }
  iVar8 = *param_1;
  if (*(int *)(iVar8 + 0x20) != 6) {
    FUN_000337a0(2,
                 "MGMT: Ignore management frame while interface is not enabled (SA=%02x:%02x:%02x:%02x:%02x:%02x DA=%02x:%02x:%02x:%02x:%02x:%02x subtype=%u)"
                 ,uVar11,cVar1,cVar2,cVar3,cVar4,cVar5,(char)param_2[2],
                 *(undefined1 *)((int)param_2 + 5),(char)param_2[3],
                 *(undefined1 *)((int)param_2 + 7),(char)param_2[4],
                 *(undefined1 *)((int)param_2 + 9),uVar22);
    return 1;
  }
  if (uVar22 == 4) {
    FUN_00030462(param_1,param_2,param_3,local_48);
    return 1;
  }
  iVar9 = FUN_00079824(param_2 + 2);
  if (((iVar9 == 0) || (uVar22 != 0xd)) && (iVar9 = memcmp(param_2 + 2,__s2,6), iVar9 != 0)) {
    FUN_00033bd0(param_1,__s1,1,1,"MGMT: DA=%02x:%02x:%02x:%02x:%02x:%02x not our address",
                 (char)param_2[2],*(undefined1 *)((int)param_2 + 5),(char)param_2[3],
                 *(undefined1 *)((int)param_2 + 7),(char)param_2[4],
                 *(undefined1 *)((int)param_2 + 9));
    return 0;
  }
  if (*(int *)(param_1[1] + 0x6c) != 0) {
    FUN_00030320(iVar8,__s1,local_48);
  }
  if (*(int *)(param_1[2] + 0x4f0) != 0) {
    __size = param_3 * 2 + 1;
    pvVar10 = malloc(__size);
    if (pvVar10 != (void *)0x0) {
      FUN_00032dd8(pvVar10,__size,param_2,param_3);
      FUN_00033950(param_1[0x14a],3,"AP-MGMT-FRAME-RECEIVED buf=%s",pvVar10);
      free(pvVar10);
    }
  }
  switch(uVar22) {
  case 0:
    FUN_000337a0(2,"mgmt::assoc_req");
    uVar12 = 0;
    goto LAB_0007dcac;
  default:
    pcVar20 = "unknown mgmt frame subtype %d";
    param_3 = uVar22;
LAB_0007df50:
    FUN_00033bd0(param_1,__s1,1,1,pcVar20,param_3);
    return 0;
  case 2:
    FUN_000337a0(2,"mgmt::reassoc_req");
    uVar12 = 1;
LAB_0007dcac:
    FUN_0007c9d4(param_1,param_2,param_3,uVar12);
    break;
  case 10:
    FUN_000337a0(2,"mgmt::disassoc");
    if (param_3 < 0x1a) {
      FUN_000337a0(3,"handle_disassoc - too short payload (len=%lu)",param_3);
    }
    else {
      uVar11 = (uint)param_2[0xc];
      FUN_000337a0(2,"disassocation: STA=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d",
                   (char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf),uVar11);
      iVar23 = FUN_00027d9a(param_1,__s1);
      if (iVar23 == 0) {
        FUN_000337a0(3,
                     "Station %02x:%02x:%02x:%02x:%02x:%02x trying to disassociate, but it is not associated"
                     ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((int)param_2 + 0xf),uVar11);
      }
      else {
        iVar8 = iVar23 + 8;
        FUN_00028508(param_1,iVar23,0);
        *(undefined2 *)(iVar23 + 0x134) = 0xffff;
        *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) & 0xffff7ffd;
        FUN_00023754(param_1,iVar23);
        FUN_0002d1f8(*(undefined4 *)(iVar23 + 0x9c),2);
        FUN_00033bd0(param_1,iVar8,1,2,"disassociated");
        *(undefined4 *)(iVar23 + 0x7c) = 1;
        FUN_00026118(*(undefined4 *)(iVar23 + 0x5c),0);
        FUN_0003dbb0(param_1,iVar23);
        FUN_00025b34(param_1,iVar23);
        if (*(int *)(iVar23 + 0x10) != 0) {
          if (((param_1[0x147] != 0) && (param_1[0x148] != 0)) &&
             (pcVar13 = *(code **)(param_1[0x147] + 0x164), pcVar13 != (code *)0x0)) {
            (*pcVar13)(param_1[0x148],4,iVar23 + 0x10);
          }
        }
        thunk_FUN_00083f44(param_1,iVar23);
        FUN_00079844(param_1,iVar8);
        *(byte *)(iVar23 + 0x4e) = *(byte *)(iVar23 + 0x4e) & 0xbf;
        if (*(uint *)(iVar23 + 0x54) < 2) {
          *(undefined4 *)(iVar23 + 0x54) = 2;
          FUN_00032538(&LAB_000290ac_1,param_1,iVar23);
          FUN_0003247e(1,0,&LAB_000290ac_1,param_1,iVar23);
        }
        FUN_0002daac(param_1,iVar23,param_2[0xc]);
        if ((*(int **)(*param_1 + 0x464) != (int *)0x0) && (**(int **)(*param_1 + 0x464) == 3)) {
          *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) & 0xfffffffe;
          FUN_0002d1f8(*(undefined4 *)(iVar23 + 0x9c));
          FUN_00033bd0(param_1,iVar8,1,1,"deauthenticated");
          FUN_00028bbc(param_1,iVar23);
        }
      }
    }
    break;
  case 0xb:
    FUN_000337a0(2,"mgmt::auth");
    FUN_0007aeec(param_1,param_2,param_3,local_48,0);
    break;
  case 0xc:
    FUN_000338a0(param_1[0x14a],2,"mgmt::deauth");
    if (param_3 < 0x1a) {
      FUN_000338a0(param_1[0x14a],2,"handle_deauth - too short payload (len=%lu)",param_3);
    }
    else {
      uVar11 = (uint)param_2[0xc];
      FUN_000338a0(param_1[0x14a],2,
                   "deauthentication: STA=%02x:%02x:%02x:%02x:%02x:%02x reason_code=%d",
                   (char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf),uVar11);
      FUN_0006da58(param_1[0x242],__s1,1);
      iVar23 = FUN_00027d9a(param_1,__s1);
      if (iVar23 != 0) {
        FUN_00028508(param_1,iVar23,0);
        *(undefined2 *)(iVar23 + 0x134) = 0xffff;
        *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) & 0xffff7ffc;
        FUN_00023754(param_1,iVar23);
        FUN_0002d1f8(*(undefined4 *)(iVar23 + 0x9c),3);
        FUN_00033bd0(param_1,iVar23 + 8,1,1,"deauthenticated");
        FUN_0002d9ac(param_1,iVar23,param_2[0xc]);
        *(undefined4 *)(iVar23 + 0x7c) = 1;
        FUN_00026118(*(undefined4 *)(iVar23 + 0x5c),0);
        FUN_00028bbc(param_1,iVar23);
        return 1;
      }
      FUN_000338a0(param_1[0x14a],2,
                   "Station %02x:%02x:%02x:%02x:%02x:%02x trying to deauthenticate, but it is not authenticated"
                   ,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                   *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                   *(undefined1 *)((int)param_2 + 0xf),uVar11);
    }
    break;
  case 0xd:
    FUN_000337a0(2,"mgmt::action");
    if (param_3 < 0x1b) {
      pcVar20 = "handle_action - too short payload (len=%lu)";
      goto LAB_0007df50;
    }
    uVar22 = (uint)*(byte *)((int)param_2 + 9);
    uVar14 = (uint)(byte)param_2[4];
    uVar15 = (uint)*(byte *)((int)param_2 + 7);
    uVar16 = (uint)(byte)param_2[3];
    uVar17 = (uint)*(byte *)((int)param_2 + 5);
    uVar18 = (uint)(byte)param_2[2];
    uVar19 = (uint)*(byte *)((int)param_2 + 0xf);
    uVar11 = param_3;
    iVar8 = iVar23;
    FUN_000337a0(2,
                 "RX_ACTION category %u action %u sa %02x:%02x:%02x:%02x:%02x:%02x da %02x:%02x:%02x:%02x:%02x:%02x len %d freq %u"
                 ,(char)param_2[0xc],*(undefined1 *)((int)param_2 + 0x19),(char)param_2[5],
                 *(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                 *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],uVar19,uVar18,uVar17,uVar16,
                 uVar15,uVar14,uVar22,param_3,iVar23);
    iVar9 = FUN_00027d9a(param_1,__s1);
    bVar21 = (byte)param_2[0xc];
    if (bVar21 == 4) {
      if (iVar9 != 0) goto LAB_0007dfdc;
switchD_0007e08a_caseD_4:
      cVar1 = *(char *)((int)param_2 + 0x19);
      if (cVar1 == '\0') {
        FUN_00080ee8(param_1,param_2,param_3);
        return 1;
      }
      if ((param_3 < 0x1e) || (cVar1 != '\t')) {
        if ((cVar1 == '\v') || (cVar1 == '\r')) {
          FUN_0006d2d4(param_1[0x249],__s1,bVar21,(int)param_2 + 0x19,param_3 - 0x19,iVar23);
          return 1;
        }
      }
      else if ((((uint)*(byte *)((int)param_2 + 0x1b) << 8 | (uint)(byte)param_2[0xd] << 0x10 |
                (uint)(byte)param_2[0xe]) == 0x506f9a) && (*(char *)((int)param_2 + 0x1d) == '\x1a')
              ) {
        FUN_0006b928(param_1,__s1,param_2 + 0xd,param_3 - 0x1a,iVar23);
        return 1;
      }
      if ((code *)param_1[0x16d] != (code *)0x0) {
        (*(code *)param_1[0x16d])(param_1[0x16e],param_2,param_3,iVar23);
      }
      if ((code *)param_1[0x16f] != (code *)0x0) {
        (*(code *)param_1[0x16f])(param_1[0x170],param_2,param_3,iVar23);
      }
      if (param_1[0x16d] != 0) {
        return 1;
      }
      if (param_1[0x16f] != 0) {
        return 1;
      }
    }
    else {
      if ((iVar9 == 0) || (-1 < *(int *)(iVar9 + 0x20) << 0x1e)) {
        FUN_000337a0(2,
                     "IEEE 802.11: Ignored Action frame (category=%u) from unassociated STA %02x:%02x:%02x:%02x:%02x:%02x"
                     ,bVar21,(char)param_2[5],*(undefined1 *)((int)param_2 + 0xb),(char)param_2[6],
                     *(undefined1 *)((int)param_2 + 0xd),(char)param_2[7],
                     *(undefined1 *)((int)param_2 + 0xf),uVar19,uVar18,uVar17,uVar16,uVar15,uVar14,
                     uVar22,uVar11,iVar8);
        return 0;
      }
LAB_0007dfdc:
      uVar6 = *param_2;
      if (((*(int *)(iVar9 + 0x20) << 0x15 < 0) && ((uVar6 & 0x4000) == 0)) &&
         ((bVar21 != 4 && (bVar21 != 7)))) {
        FUN_00033bd0(param_1,__s1,1,1,"Dropped unprotected Robust Action frame from an MFP STA");
        return uVar6 & 0x4000;
      }
      uVar7 = param_2[0xb];
      if (((((int)((uint)uVar6 << 0x14) < 0) && (*(ushort *)(iVar9 + 0x134) != 0xffff)) &&
          (uVar7 == *(ushort *)(iVar9 + 0x134))) && (*(char *)(iVar9 + 0x136) == '\r')) {
        FUN_00033bd0(param_1,iVar9 + 8,1,1,"Drop repeated action frame seq_ctrl=0x%x",uVar7);
        return 1;
      }
      *(ushort *)(iVar9 + 0x134) = uVar7;
      *(undefined1 *)(iVar9 + 0x136) = 0xd;
      if (bVar21 < 0x12) {
        switch(bVar21) {
        case 4:
        case 9:
          goto switchD_0007e08a_caseD_4;
        case 5:
          FUN_0003183c(param_1,param_2,param_3);
          return 1;
        default:
          goto switchD_0007e08a_caseD_6;
        case 8:
          FUN_0002f3f0(param_1,param_2,param_3);
          return 1;
        case 0x11:
          FUN_0007927c(param_1,param_2,param_3);
          return 1;
        }
      }
      if (((bVar21 == 0x7f) && ((code *)param_1[0x171] != (code *)0x0)) &&
         (iVar23 = (*(code *)param_1[0x171])(param_1[0x172],param_2,param_3,iVar23), iVar23 == 0)) {
        return 1;
      }
    }
switchD_0007e08a_caseD_6:
    FUN_00033bd0(param_1,__s1,1,1,"handle_action - unknown action category %d or invalid frame",
                 (char)param_2[0xc]);
    if ((int)((uint)(byte)param_2[2] << 0x1f) < 0) {
      return 1;
    }
    if ((char)param_2[0xc] < '\0') {
      return 1;
    }
    bVar21 = (byte)param_2[5] & 1;
    if (((byte)param_2[5] & 1) != 0) {
      return 1;
    }
    FUN_000337a0(2,"IEEE 802.11: Return unknown Action frame back to sender");
    pvVar10 = (void *)FUN_00034330(param_2,param_3);
    if (pvVar10 == (void *)0x0) {
      return 0;
    }
    *(undefined4 *)((int)pvVar10 + 4) = *(undefined4 *)((int)pvVar10 + 10);
    *(undefined2 *)((int)pvVar10 + 8) = *(undefined2 *)((int)pvVar10 + 0xe);
    *(undefined4 *)((int)pvVar10 + 10) = *__s2;
    *(undefined2 *)((int)pvVar10 + 0xe) = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined4 *)((int)pvVar10 + 0x10) = *__s2;
    *(undefined2 *)((int)pvVar10 + 0x14) = *(undefined2 *)((int)param_1 + 0x15);
    *(byte *)((int)pvVar10 + 0x18) = *(byte *)((int)pvVar10 + 0x18) | 0x80;
    iVar23 = FUN_000238ee(param_1,pvVar10,param_3,bVar21,bVar21,bVar21,bVar21);
    if (iVar23 < 0) {
      FUN_000337a0(5,"IEEE 802.11: Failed to send Action frame");
    }
    free(pvVar10);
    return 1;
  }
  return 1;
}
