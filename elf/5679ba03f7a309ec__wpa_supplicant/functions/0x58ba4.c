// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c3126、FUN_00054846、memcmp、FUN_000c4286、memset，使用字符串 "Could not parse Probe Request frame - ignore …"，并访问全局量 LAB_00058bde，根据条件分支处理。
// 名称：FUN_00058ba4
// 地址：0x58ba4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00058ba4(int *param_1,undefined4 param_2,byte *param_3,byte *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *__s1;
  int *piVar15;
  undefined1 auStack_344 [4];
  int local_340;
  undefined1 *local_2f8;
  byte local_210;
  int local_20c;
  void *local_1c8 [26];
  int local_160;
  char local_b4;

  iVar7 = FUN_000c3126(param_5,param_6,local_1c8,0);
  if (iVar7 == -1) {
    FUN_00054846(param_1,"Could not parse Probe Request frame - ignore it");
    return 0;
  }
  if (local_160 == 0) {
    pcVar11 = "Not a P2P probe - ignore it";
LAB_00058bde:
    FUN_00054846(param_1,pcVar11);
    return 2;
  }
  if (param_3 != (byte *)0x0) {
    bVar1 = param_3[4];
    bVar3 = *param_3;
    bVar4 = param_3[1];
    bVar5 = param_3[2];
    bVar6 = param_3[3];
    bVar2 = param_3[5];
    if (((bVar6 & bVar5 & bVar3 & bVar4 & bVar1 & bVar2) != 0xff) &&
       (iVar7 = memcmp(param_3,(void *)(*param_1 + 0x84c),6), iVar7 != 0)) {
      pcVar11 = "Probe Req DA %02x:%02x:%02x:%02x:%02x:%02x not ours - ignore it";
      goto LAB_00058c3c;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar3 = *param_4;
    bVar4 = param_4[1];
    bVar5 = param_4[2];
    bVar6 = param_4[3];
    bVar1 = param_4[4];
    bVar2 = param_4[5];
    if ((bVar1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar2) != 0xff) {
      pcVar11 = "Probe Req BSSID %02x:%02x:%02x:%02x:%02x:%02x not wildcard - ignore it";
LAB_00058c3c:
      FUN_00054846(param_1,pcVar11,bVar3,bVar4,bVar5,bVar6,bVar1,bVar2);
      return 3;
    }
  }
  if (((local_1c8[0] == (void *)0x0) || (local_b4 != '\a')) ||
     (iVar7 = memcmp(local_1c8[0],"DIRECT-",7), iVar7 != 0)) {
    FUN_00054846(param_1,"Probe Req not using P2P Wildcard SSID - ignore it");
    return 3;
  }
  iVar7 = FUN_000c4286(local_1c8);
  if (iVar7 != 0) {
    pcVar11 = "Probe Req with 11b rates only supported - ignore it";
    goto LAB_00058bde;
  }
  memset(auStack_344,0,0x17c);
  iVar8 = FUN_0005a098(param_5,param_6,auStack_344);
  iVar7 = local_20c;
  if (iVar8 < 0) {
    pcVar11 = "Could not parse P2P attributes in Probe Req - ignore it";
    goto LAB_00058bde;
  }
  if ((local_20c == 0) || (local_210 == 0)) {
    FUN_00054846(param_1,"No P2PS Hash in Probe Request");
    iVar7 = param_1[0x128];
    if ((iVar7 == 0) || (param_1[0x129] == 0)) {
      iVar8 = param_1[0x129];
      pcVar11 = "Not in Listen state (in_listen=%d drv_in_listen=%d) - ignore Probe Request";
      goto LAB_00058d12;
    }
LAB_00058eac:
    if ((local_2f8 != (undefined1 *)0x0) &&
       (iVar7 = memcmp(local_2f8,(void *)(*param_1 + 0x84c),6), iVar7 != 0)) {
      FUN_00054846(param_1,
                   "Probe Req requested Device ID %02x:%02x:%02x:%02x:%02x:%02x did not match - ignore it"
                   ,*local_2f8,local_2f8[1],local_2f8[2],local_2f8[3],local_2f8[4],local_2f8[5]);
      goto LAB_00058ee2;
    }
    if ((local_340 == 0) || (iVar7 = FUN_00053e1c(param_1), iVar7 != 0)) {
      if (*(int *)(*param_1 + 0x8b8) != 0) {
        FUN_00054846(param_1,"Reply to P2P Probe Request in Listen state");
        iVar7 = FUN_00056084(param_1,local_20c,local_210);
        FUN_0005a078(auStack_344);
        if (iVar7 == 0) {
          return 3;
        }
        iVar8 = FUN_00020e90(*(int *)(iVar7 + 4) + 200);
        if (iVar8 == 0) {
          iVar8 = iVar7;
        }
        else {
          iVar10 = FUN_00058a80(param_1,iVar8,iVar7,param_2,param_7);
          if (iVar10 == 0) {
            FUN_00020f40(iVar7);
            (**(code **)(*param_1 + 0x8b8))(*(undefined4 *)(*param_1 + 0x8ac),iVar8,param_7);
            FUN_00020f40(iVar8);
            return 4;
          }
          FUN_00020f40(iVar7);
        }
        FUN_00020f40(iVar8);
        return 3;
      }
      pcVar11 = "Probe Resp generated elsewhere - do not generate additional response";
    }
    else {
      pcVar11 = "Probe Req requested Device Type did not match - ignore it";
    }
  }
  else {
    iVar12 = param_1[0x124];
    uVar13 = (uint)*(byte *)(*param_1 + 4);
    iVar10 = param_7;
    FUN_00054846(param_1,
                 "in_listen=%d drv_in_listen=%d when received P2PS Probe Request at %u MHz; own Listen channel %u, pending listen freq %u MHz"
                 ,param_1[0x128],param_1[0x129],param_7,uVar13,iVar12);
    if (((param_1[0x128] == 0) && (param_1[0x129] == 0)) &&
       ((iVar8 = param_1[0x124], iVar8 != 0 && ((param_7 != 0 && (iVar8 != param_7)))))) {
      pcVar11 =
      "Do not reply to Probe Request frame that was received on %u MHz while waiting to start Listen state on %u MHz"
      ;
      iVar7 = param_7;
LAB_00058d12:
      FUN_00054846(param_1,pcVar11,iVar7,iVar8);
      FUN_0005a078(auStack_344);
      return 1;
    }
    uVar14 = 0;
    while( true ) {
      __s1 = (undefined1 *)(uVar14 * 6 + iVar7);
      if ((uint)local_210 <= (uVar14 & 0xff)) break;
      FUN_00054846(param_1,"ASP find - ASP list: %p",param_1[0x17e],uVar14 & 0xff,iVar10,uVar13,
                   iVar12);
      iVar8 = memcmp(__s1,param_1 + 0x180,6);
      for (piVar15 = (int *)param_1[0x17e]; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        iVar9 = memcmp(__s1,piVar15 + 4,6);
        if ((iVar9 == 0) ||
           ((iVar8 == 0 &&
            (iVar9 = strncmp((char *)((int)piVar15 + 0x1a),"org.wi-fi.wfds",0xe), iVar9 == 0)))) {
          FUN_00054846(param_1,"Service Hash match found: %02x:%02x:%02x:%02x:%02x:%02x",*__s1,
                       __s1[1],__s1[2],__s1[3],__s1[4],__s1[5]);
          goto LAB_00058eac;
        }
      }
      uVar14 = uVar14 + 1;
    }
    pcVar11 = "No Service Hash match found";
  }
  FUN_00054846(param_1,pcVar11);
LAB_00058ee2:
  FUN_0005a078(auStack_344);
  return 3;
}
