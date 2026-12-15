// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN_000337a0、FUN_00077ed8、FUN_00033bd0、FUN_00034542，使用字符串 "hostapd_notif_assoc: Skip event with no addre…"，并访问全局量 LAB_00021dd2，按多分支选择处理路径。
// 名称：FUN_00021dbc
// 地址：0x21dbc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00021dbc(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_5f0 [24];
  int local_5d8;
  int local_5d4;
  int local_5d0;
  int local_5c4;
  undefined4 local_5bc;
  ushort *local_5b0;
  int local_574;
  int local_570;
  int local_564;
  undefined4 local_550;
  undefined4 *local_54c;
  int local_510;
  int local_508;
  byte local_4d8;
  byte local_4d7;
  byte local_4d6;
  byte local_4d3;
  undefined1 local_4d1;
  byte local_4c6;
  byte local_4c5;
  byte local_4c3;
  undefined1 local_4be;
  byte local_4bd;
  undefined1 local_4b2;
  byte local_4b0;
  undefined1 auStack_450 [1068];

  if (param_2 == (byte *)0x0) {
    pcVar12 = "hostapd_notif_assoc: Skip event with no address";
    uVar7 = 2;
    goto LAB_00021dd2;
  }
  bVar1 = *param_2;
  bVar2 = param_2[2];
  bVar3 = param_2[1];
  bVar5 = param_2[3];
  bVar6 = param_2[4];
  bVar4 = param_2[5];
  if ((((bVar1 & 1) != 0) ||
      ((bVar6 == 0 && (bVar5 == 0 && ((bVar1 == 0 && bVar3 == 0) && bVar2 == 0))) && bVar4 == 0)) ||
     (iVar8 = memcmp(param_2,(void *)((int)param_1 + 0x11),6), iVar8 == 0)) {
    FUN_000337a0(2,
                 "%s: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02x in received indication - ignore this indication silently"
                 ,"hostapd_notif_assoc",bVar1,bVar3,bVar2,bVar5,bVar6,bVar4);
    return 0;
  }
  FUN_00077ed8(param_2,6);
  FUN_00033bd0(param_1,param_2,1,2,"associated");
  FUN_00034542(param_3,param_4,auStack_5f0,bVar1 & 1);
  if (local_5c4 == 0) {
    if (local_5d4 != 0) {
      iVar8 = local_5d4 + -2;
      pcVar12 = "STA included RSN IE in (Re)AssocReq";
      iVar14 = local_4d7 + 2;
      goto LAB_00021e6a;
    }
    if (local_5d8 != 0) {
      iVar8 = local_5d8 + -2;
      pcVar12 = "STA included WPA IE in (Re)AssocReq";
      iVar14 = local_4d8 + 2;
      goto LAB_00021e6a;
    }
    if (local_564 != 0) {
      iVar8 = local_564 + -2;
      pcVar12 = "STA included OSEN IE in (Re)AssocReq";
      iVar14 = local_4c3 + 2;
      goto LAB_00021e6a;
    }
    FUN_000337a0(2,"STA did not include WPS/RSN/WPA IE in (Re)AssocReq");
    iVar8 = 0;
    iVar14 = 0;
  }
  else {
    iVar8 = local_5c4 + -2;
    pcVar12 = "STA included WPS IE in (Re)AssocReq";
    iVar14 = local_4d3 + 2;
LAB_00021e6a:
    FUN_000337a0(2,pcVar12);
  }
  iVar9 = FUN_00027d9a(param_1,param_2);
  if (iVar9 == 0) {
    iVar9 = FUN_000288a4(param_1,param_2);
    if (iVar9 == 0) {
      FUN_0002394a(param_1,param_2,5);
      return 0xffffffff;
    }
  }
  else {
    FUN_00027eb8(param_1,iVar9);
    FUN_0003dbb0(param_1,iVar9);
    *(undefined4 *)(iVar9 + 0x54) = 0;
  }
  *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) & 0xfffecfff;
  if ((*(int *)(*param_1 + 0x458) == 0) && (iVar10 = FUN_00027804(param_1,param_2), iVar10 != 1)) {
    bVar6 = param_2[5];
    pcVar12 = "STA %02x:%02x:%02x:%02x:%02x:%02x not allowed to connect";
    bVar5 = param_2[4];
    bVar4 = param_2[3];
    bVar3 = param_2[2];
    bVar2 = param_2[1];
    bVar1 = *param_2;
LAB_00021ec6:
    FUN_000337a0(3,pcVar12,bVar1,bVar2,bVar3,bVar4,bVar5,bVar6);
LAB_00021ecc:
    uVar7 = 1;
LAB_00021fd8:
    FUN_0002394a(param_1,iVar9 + 8,uVar7);
    FUN_00028bbc(param_1,iVar9);
    return 0xffffffff;
  }
  if ((local_5b0 != (ushort *)0x0) &&
     (((int)((uint)*(ushort *)(*(int *)(*param_1 + 0xc) + 0x11c) << 0x1e) < 0 &&
      ((int)((uint)*local_5b0 << 0x11) < 0)))) {
    FUN_00081260(*param_1,iVar9);
  }
  if (((local_570 != 0) && (4 < local_4c5)) && ((int)((uint)*(byte *)(local_570 + 4) << 0x1f) < 0))
  {
    *(byte *)(iVar9 + 0x4e) = *(byte *)(iVar9 + 0x4e) | 1;
  }
  FUN_00033dac(*(undefined4 *)(iVar9 + 0xfc));
  if ((local_574 == 0) || (local_4c6 < 5)) {
    *(undefined4 *)(iVar9 + 0xfc) = 0;
  }
  else {
    uVar7 = FUN_00033e54(local_574 + 4,local_4c6 - 4);
    *(undefined4 *)(iVar9 + 0xfc) = uVar7;
  }
  FUN_00033dac(*(undefined4 *)(iVar9 + 0x100));
  uVar7 = 0;
  if (local_508 != 0) {
    uVar7 = FUN_00033e54(local_508 + 4,local_4b0 - 4);
  }
  *(undefined4 *)(iVar9 + 0x100) = uVar7;
  FUN_0002fb34(iVar9,local_550,local_4be);
  iVar10 = param_1[2];
  if (*(int *)(iVar10 + 0x178) != 0) {
    if ((iVar8 == 0) || (iVar14 == 0)) {
      FUN_000337a0(2,"No WPA/RSN IE from STA");
      uVar7 = 0xd;
      goto LAB_00021fd8;
    }
    if (*(int *)(iVar9 + 0x9c) == 0) {
      uVar7 = FUN_0002aba8(param_1[0x153],iVar9 + 8);
      *(undefined4 *)(iVar9 + 0x9c) = uVar7;
    }
    if (*(int *)(iVar9 + 0x9c) == 0) {
      pcVar12 = "Failed to initialize WPA state machine";
      uVar7 = 5;
LAB_00021dd2:
      FUN_000337a0(uVar7,pcVar12);
      return 0xffffffff;
    }
    if (local_5d0 == 0) {
      iVar10 = 0;
      iVar15 = 0;
    }
    else {
      iVar10 = local_5d0 + -2;
      iVar15 = local_4d6 + 2;
    }
    uVar11 = FUN_0002e09e(param_1[0x153],*(int *)(iVar9 + 0x9c),*(undefined4 *)(*param_1 + 0x474),
                          iVar8,iVar14,iVar10,iVar15,local_5bc,local_4d1,local_510,local_4b2);
    switch(uVar11) {
    case 0:
      if (((((~*(uint *)(iVar9 + 0x20) & 0x422) == 0) && (*(int *)(iVar9 + 0xdc) == 0)) &&
          ((*(int *)(iVar9 + 0xd8) < 1 || (FUN_00028230(param_1,iVar9), *(int *)(iVar9 + 0xdc) == 0)
           ))) && (*(short *)(iVar9 + 0x50) != 2)) {
        if (*(int *)(iVar9 + 0xd8) == 0) {
          thunk_FUN_000282c0(param_1,iVar9);
        }
        iVar8 = FUN_0002f2c4(param_1,iVar9,auStack_450);
        FUN_000233e8(param_1,param_2,param_5,0x1e,auStack_450,iVar8 - (int)auStack_450);
        return 0;
      }
      iVar8 = FUN_0002e726(*(undefined4 *)(iVar9 + 0x9c));
      if (iVar8 == 0) {
        uVar13 = *(uint *)(iVar9 + 0x20) & 0xfffffbff;
      }
      else {
        uVar13 = *(uint *)(iVar9 + 0x20) | 0x400;
      }
      *(uint *)(iVar9 + 0x20) = uVar13;
      if ((((*(int *)(param_1[2] + 0x44c) == 2) && (*(short *)(iVar9 + 0x50) == 3)) &&
          (*(int *)(iVar9 + 0x124) != 0)) &&
         ((-1 < (int)((uint)*(byte *)(*(int *)(iVar9 + 0x124) + 0x4a) << 0x1f) &&
          (iVar8 = FUN_00035dec(local_5d0,local_4d6,5), iVar8 != 0)))) {
        bVar6 = *(byte *)(iVar9 + 0xd);
        bVar2 = *(byte *)(iVar9 + 9);
        bVar1 = *(byte *)(iVar9 + 8);
        bVar5 = *(byte *)(iVar9 + 0xc);
        bVar4 = *(byte *)(iVar9 + 0xb);
        bVar3 = *(byte *)(iVar9 + 10);
        pcVar12 =
        "SAE: %02x:%02x:%02x:%02x:%02x:%02x indicates support for SAE H2E, but did not use it";
        goto LAB_00021ec6;
      }
      goto LAB_00022116;
    default:
      uVar7 = 0xd;
      break;
    case 2:
      uVar7 = 0x12;
      break;
    case 3:
      uVar7 = 0x13;
      break;
    case 4:
      uVar7 = 0x14;
      break;
    case 6:
    case 0xc:
      uVar7 = 1;
      break;
    case 8:
      uVar7 = 0x18;
      break;
    case 9:
      uVar7 = 0x32;
      break;
    case 0xb:
      uVar7 = 0x31;
    }
    FUN_000337a0(2,"WPA/RSN information element rejected? (res %u)",uVar11);
    FUN_000337d8(2,"IE",iVar8,iVar14);
    goto LAB_00021fd8;
  }
  if ((*(int *)(iVar10 + 0x2b0) == 0) && (*(int *)(iVar10 + 0x398) != 0)) {
    if (local_564 == 0) {
      FUN_00033bd0(param_1,iVar9 + 8,1,2,"No HS 2.0 OSEN element in association request");
      return 0x28;
    }
    FUN_000337a0(2,"HS 2.0: OSEN association");
    if (*(int *)(iVar9 + 0x9c) == 0) {
      uVar7 = FUN_0002aba8(param_1[0x153],iVar9 + 8);
      *(undefined4 *)(iVar9 + 0x9c) = uVar7;
    }
    if (*(int *)(iVar9 + 0x9c) == 0) {
      FUN_000337a0(4,"Failed to initialize WPA state machine");
      return 1;
    }
    iVar8 = FUN_0002e6c0(param_1[0x153],*(int *)(iVar9 + 0x9c),local_564 + -2,local_4c3 + 2);
    if (iVar8 < 0) {
      return 0x28;
    }
  }
LAB_00022116:
  FUN_00065250(*(undefined4 *)(iVar9 + 0x14c));
  iVar8 = param_1[2];
  *(undefined4 *)(iVar9 + 0x14c) = 0;
  if (((*(int *)(iVar8 + 0x180) << 8 < 0) && (*(int *)(iVar8 + 0x500) != 0)) &&
     ((*(int *)(iVar9 + 0x9c) != 0 &&
      ((iVar8 = FUN_0002bca4(), iVar8 == 0x800000 && (local_510 != 0)))))) {
    iVar8 = FUN_00065274(*(undefined4 *)(*(int *)(param_1[2] + 0x500) + 8),
                         *(undefined4 *)(*(int *)(param_1[2] + 0x500) + 4));
    *(int *)(iVar9 + 0x14c) = iVar8;
    if (iVar8 == 0) {
      FUN_000337a0(2,"DPP: Could not initialize PFS");
      goto LAB_0002228e;
    }
    iVar8 = FUN_000651f4(iVar8,local_510,local_4b2);
    if (iVar8 < 0) {
      FUN_00065250(*(undefined4 *)(iVar9 + 0x14c));
      *(undefined4 *)(iVar9 + 0x14c) = 0;
      goto LAB_00021ecc;
    }
  }
  uVar7 = 0;
  if (*(int *)(iVar9 + 0x14c) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x14c) + 0xc);
  }
  FUN_0002d362(*(undefined4 *)(iVar9 + 0x9c),uVar7);
LAB_0002228e:
  if ((local_54c != (undefined4 *)0x0) && (4 < local_4bd)) {
    *(undefined4 *)(iVar9 + 0x13c) = *local_54c;
    *(undefined1 *)(iVar9 + 0x140) = *(undefined1 *)(local_54c + 1);
  }
  uVar13 = *(uint *)(iVar9 + 0x20);
  *(uint *)(iVar9 + 0x20) = uVar13 & 0xfff7ffff | 3;
  FUN_00023754(param_1,iVar9);
  if ((param_5 == 0) || (*(short *)(iVar9 + 0x50) != 2)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 6;
  }
  FUN_0002d1f8(*(undefined4 *)(iVar9 + 0x9c),uVar7);
  FUN_0001f284(param_1,iVar9,(uVar13 & 2) != 0);
  FUN_00026118(*(undefined4 *)(iVar9 + 0x5c),1);
  return 0;
}
