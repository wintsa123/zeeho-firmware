// 功能：实现 mDNSCoreReceiveRawPacket：查询、读取或获取所需数据；调用 mDNS_Lock_、GetRRDisplayString_rdb、LogMsgWithLevel、FUN_001589f8、mDNSPlatformSetLocalAddressCacheEntry，使用字符串 "mDNSCoreReceiveRawARP"，并访问全局量 LAB_0016a9d4，根据条件分支处理。
// 名称：mDNSCoreReceiveRawPacket
// 地址：0x16a82c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreReceiveRawPacket(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  char *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((((param_2 + 0x2aU <= param_3) && (*(short *)(param_2 + 0xc) == 0x608)) &&
      (*(short *)(param_2 + 0xe) == 0x100)) && (*(short *)(param_2 + 0x10) == 8)) {
    piVar7 = *(int **)(param_1 + 0x1fd4);
    if (piVar7 == (int *)0x0) {
      return;
    }
    if (param_4 != piVar7[0x50a]) {
      do {
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return;
        }
      } while (param_4 != piVar7[0x50a]);
    }
    mDNS_Lock_(param_1,"mDNSCoreReceiveRawARP");
    if (*(short *)(param_2 + 0x14) == 0x100) {
      sVar4 = *(short *)(param_2 + 0x16);
      if ((*(int *)(param_2 + 0x1c) != *(int *)(param_2 + 0x26)) &&
         (piVar8 = *(int **)(param_1 + 0x1fc0), piVar8 != (int *)0x0)) {
        local_58 = "Ignoring  ARP Request from      ";
        do {
          if (((param_4 == piVar8[7]) && ((char)piVar8[1] != '\x01')) &&
             ((piVar8[0x17] == 4 && (piVar8[0x18] == *(int *)(param_2 + 0x26))))) {
            if (((*(short *)((int)piVar8 + 0x4f) == sVar4) &&
                (*(short *)(param_2 + 0x18) == *(short *)((int)piVar8 + 0x51))) &&
               (*(short *)(param_2 + 0x1a) == *(short *)((int)piVar8 + 0x53))) {
              pcVar9 = "ARP Req from owner -- re-probing";
            }
            else if (*(char *)((int)piVar8 + 0x7e) == '\b') {
              pcVar9 = local_58;
            }
            else if ((short)piVar7[0x515] == sVar4) {
              if (*(short *)(param_2 + 0x18) == *(short *)((int)piVar7 + 0x1456)) {
                if (*(short *)(param_2 + 0x1a) == (short)piVar7[0x516]) {
                  pcVar9 = "Creating Local ARP Cache entry  ";
                }
                else {
                  pcVar9 = "Answering ARP Request from      ";
                }
              }
              else {
                pcVar9 = "Answering ARP Request from      ";
              }
            }
            else {
              pcVar9 = "Answering ARP Request from      ";
            }
            if (mDNS_LoggingEnabled != 0) {
              uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(2,"%-7s %s %.6a %.4a for %.4a -- H-MAC %.6a I-MAC %.6a %s",
                              (int)piVar7 + 0x145a,pcVar9,param_2 + 0x16,param_2 + 0x1c,
                              param_2 + 0x26,(int)piVar8 + 0x49,(int)piVar8 + 0x4f,uVar3);
            }
            if (pcVar9 == "ARP Req from owner -- re-probing") {
              FUN_001589f8(param_1,piVar8);
              sVar4 = *(short *)(param_2 + 0x16);
            }
            else if (pcVar9 == "Creating Local ARP Cache entry  ") {
              mDNSPlatformSetLocalAddressCacheEntry
                        (param_1,piVar8 + 0x17,(int)piVar8 + 0x4f,param_4);
              sVar4 = *(short *)(param_2 + 0x16);
            }
            else {
              if (pcVar9 == "Answering ARP Request from      ") {
                FUN_00159364(param_1,2,piVar8,param_2 + 0x26,param_2 + 0x16,param_2 + 0x1c,
                             param_2 + 0x16);
              }
              sVar4 = *(short *)(param_2 + 0x16);
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
    else {
      sVar4 = *(short *)(param_2 + 0x16);
    }
    if ((((short)piVar7[0x515] == sVar4) &&
        (*(short *)(param_2 + 0x18) == *(short *)((int)piVar7 + 0x1456))) &&
       (*(short *)(param_2 + 0x1a) == (short)piVar7[0x516])) {
      debugf_("ARP from self for %.4a",param_2 + 0x26);
    }
    else if ((*(int *)(param_2 + 0x1c) != 0) &&
            (piVar8 = *(int **)(param_1 + 0x1fc0), piVar8 != (int *)0x0)) {
      do {
        if ((((param_4 == piVar8[7]) && ((char)piVar8[1] != '\x01')) && (piVar8[0x17] == 4)) &&
           (piVar8[0x18] == *(int *)(param_2 + 0x1c))) {
          FUN_001589f8(param_1,piVar8);
          if (((*(short *)(param_2 + 0x16) == *(short *)((int)piVar8 + 0x4f)) &&
              (*(short *)(param_2 + 0x18) == *(short *)((int)piVar8 + 0x51))) &&
             (*(short *)(param_2 + 0x1a) == *(short *)((int)piVar8 + 0x53))) {
            if (mDNS_LoggingEnabled != 0) {
              if (*(int *)(param_2 + 0x1c) == *(int *)(param_2 + 0x26)) {
                pcVar9 = "Announcement ";
              }
              else if (*(short *)(param_2 + 0x14) == 0x100) {
                pcVar9 = "Request      ";
              }
              else {
                pcVar9 = "Response     ";
              }
              uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(2,
                              "%-7s ARP %s from owner %.6a %.4a for %-15.4a -- re-starting probing for %s"
                              ,(int)piVar7 + 0x145a,pcVar9,param_2 + 0x16,param_2 + 0x1c,
                              param_2 + 0x26,uVar3);
            }
          }
          else {
            uVar3 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(0,
                            "%-7s Conflicting ARP from %.6a %.4a for %.4a -- waking H-MAC %.6a I-MAC %.6a %s"
                            ,(int)piVar7 + 0x145a,param_2 + 0x16,param_2 + 0x1c,param_2 + 0x26,
                            (int)piVar8 + 0x49,(int)piVar8 + 0x4f,uVar3);
            FUN_0015eb34(param_1,piVar8[7],(int)piVar8 + 0x49);
          }
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    mDNS_Unlock_(param_1,"mDNSCoreReceiveRawARP");
    return;
  }
  if (((param_2 + 0x22U <= param_3) && (*(short *)(param_2 + 0xc) == 8)) &&
     (((*(byte *)(param_2 + 0x14) & 0x1f) == 0 && (*(char *)(param_2 + 0x15) == '\0')))) {
    bVar1 = *(byte *)(param_2 + 0xe);
    debugf_("Got IPv4 %02X from %.4a to %.4a",*(undefined1 *)(param_2 + 0x17),param_2 + 0x1a,
            param_2 + 0x1e);
    cVar2 = *(char *)(param_2 + 0x17);
    local_4c = *(undefined4 *)(param_2 + 0x1a);
    iVar5 = param_2 + (bVar1 & 0xf) * 4;
    local_38 = *(undefined4 *)(param_2 + 0x1e);
    local_50 = 4;
    local_3c = 4;
    if (cVar2 == '\x01') {
      uVar6 = iVar5 + 0x12;
    }
    else if (cVar2 == '\x06') {
      uVar6 = iVar5 + 0x22;
    }
    else if (cVar2 == '\x11') {
      uVar6 = iVar5 + 0x16;
    }
    else if (cVar2 == ':') {
      uVar6 = iVar5 + 0x26;
    }
    else {
      uVar6 = iVar5 + 0xeU;
    }
    if (param_3 < uVar6) {
      return;
    }
    FUN_0015ec80(param_1,param_2 + 6,&local_50,&local_3c,cVar2,param_2,iVar5 + 0xeU,param_3,param_4,
                 0);
    return;
  }
  uVar6 = param_2 + 0x36;
  if (param_3 < uVar6) {
    return;
  }
  if (*(short *)(param_2 + 0xc) != -0x227a) {
    return;
  }
  debugf_("Got IPv6  %02X from %.16a to %.16a",*(undefined1 *)(param_2 + 0x14),param_2 + 0x16,
          param_2 + 0x26);
  local_4c = *(undefined4 *)(param_2 + 0x16);
  uStack_48 = *(undefined4 *)(param_2 + 0x1a);
  uStack_44 = *(undefined4 *)(param_2 + 0x1e);
  uStack_40 = *(undefined4 *)(param_2 + 0x22);
  local_50 = 6;
  local_3c = 6;
  cVar2 = *(char *)(param_2 + 0x14);
  local_38 = *(undefined4 *)(param_2 + 0x26);
  uStack_34 = *(undefined4 *)(param_2 + 0x2a);
  uStack_30 = *(undefined4 *)(param_2 + 0x2e);
  uStack_2c = *(undefined4 *)(param_2 + 0x32);
  if (cVar2 == '\x01') {
    iVar5 = 4;
  }
  else if (cVar2 == '\x06') {
    iVar5 = 0x14;
  }
  else if (cVar2 == '\x11') {
    iVar5 = 8;
  }
  else {
    if (cVar2 != ':') goto LAB_0016a9d4;
    iVar5 = 0x18;
  }
  if (param_3 < iVar5 + uVar6) {
    return;
  }
LAB_0016a9d4:
  FUN_0015ec80(param_1,param_2 + 6,&local_50,&local_3c,cVar2,param_2,uVar6,param_3,param_4,
               CONCAT11(*(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13)));
  return;
}
