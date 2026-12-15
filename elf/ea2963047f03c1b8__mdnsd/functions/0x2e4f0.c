// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00033476、nta、zoneData、s，使用字符串 "ERROR: RecordRegistrationGotZoneData invoked …"，并访问全局量 LAB_0002e576，根据条件分支处理。
// 名称：FUN_0002e4f0
// 地址：0x2e4f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002e4f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int extraout_r2;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 uVar13;
  int iVar14;

  if (param_3 == 0) {
    FUN_0003cd9c(0,"ERROR: RecordRegistrationGotZoneData invoked with NULL result and no error");
    return;
  }
  iVar8 = *(int *)(param_3 + 0x328);
  iVar9 = *(int *)(iVar8 + 0x100);
  iVar14 = param_1;
  iVar1 = param_2;
  if (iVar9 != param_3) {
    iVar14 = *(int *)(iVar8 + 0x20);
    iVar1 = FUN_00033476(*(undefined2 *)(iVar8 + 6));
    FUN_0003cd9c(0,"RecordRegistrationGotZoneData: nta (%p) != zoneData (%p)  %##s (%s)",iVar9,
                 param_3,iVar14,iVar1);
  }
  iVar9 = *(int *)(param_1 + 0x24);
  if (iVar9 != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"RecordRegistrationGotZoneData: mDNS_busy (%ld) != mDNS_reentrancy (%ld)",iVar9,
                 *(int *)(param_1 + 0x28),iVar14,iVar1);
    iVar9 = extraout_r2;
  }
  piVar10 = *(int **)(param_1 + 0x2164);
  while( true ) {
    if (piVar10 == (int *)0x0) {
      FUN_0003cd9c(0,"RecordRegistrationGotZoneData - RR no longer in list.  Discarding.",iVar9,
                   0x2164,iVar14,iVar1);
      FUN_00018c1c(param_1,*(undefined4 *)(iVar8 + 0x100));
      *(undefined4 *)(iVar8 + 0x100) = 0;
      return;
    }
    if (piVar10 == (int *)iVar8) break;
    piVar10 = (int *)*piVar10;
  }
  if (param_2 == 0) {
    uVar5 = (uint)*(ushort *)(piVar10 + 2);
    uVar7 = (uint)*(ushort *)(param_3 + 0x208);
    if (uVar5 != uVar7) {
      pcVar4 = "ERROR: New resource record\'s class (%d) does not match zone class (%d)";
LAB_0002e576:
      FUN_0003cd9c(0,pcVar4,uVar5,uVar7,iVar14,iVar1);
LAB_0002e57c:
      FUN_00018c1c(param_1,piVar10[0x40]);
      piVar10[0x40] = 0;
      return;
    }
    if (*(char *)(param_3 + 0x108) == '\0') {
      if (DAT_0007ad18 == 0) goto LAB_0002e934;
      param_2 = *(int *)(iVar8 + 0x20);
      pcVar4 =
      "RecordRegistrationGotZoneData: No name server found claiming responsibility for \"%##s\"!";
    }
    else {
      uVar5 = param_3 + 0x108;
      iVar9 = FUN_00031148(piVar10[8]);
      iVar2 = FUN_00031148(uVar5);
      if (iVar9 < iVar2) {
        uVar7 = piVar10[8];
        pcVar4 = "RecordRegistrationGotZoneData: Zone \"%##s\" is longer than \"%##s\"";
        goto LAB_0002e576;
      }
      uVar3 = FUN_0003115a(piVar10[8],iVar9 - iVar2);
      piVar10[0x3f] = uVar3;
      iVar9 = FUN_00030fde(uVar3,uVar5);
      if (iVar9 == 0) {
        FUN_0003cd9c(0,
                     "RecordRegistrationGotZoneData: Zone \"%##s\" does not match \"%##s\" for \"%##s\""
                     ,piVar10[0x3f],uVar5,piVar10[8]);
        goto LAB_0002e57c;
      }
      if (*(short *)(param_3 + 0x30a) != 0) {
        if (*(int *)(param_3 + 0x30c) == 4) {
          if (*(int *)(param_3 + 0x310) != 0) {
LAB_0002e62a:
            if (*(char *)(param_3 + 0x20a) != '\0') {
              *(undefined1 *)(iVar8 + 0xf0) = *(undefined1 *)(param_3 + 800);
              if (*(int *)(iVar8 + 0xe4) == 3) {
                FUN_00033258(param_1,"RecordRegistrationGotZoneData");
                FUN_0002e274(param_1,iVar8);
                goto LAB_0002e652;
              }
              if (*(short *)(iVar8 + 6) != 0x21) goto LAB_0002e766;
              FUN_00033258(param_1,"RecordRegistrationGotZoneData");
              pcVar4 = (char *)FUN_0002bf38(param_1,iVar8);
              FUN_0003330c(param_1,"RecordRegistrationGotZoneData");
              uVar5 = (uint)*(ushort *)(iVar8 + 6);
              if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
                if (uVar5 < 0xd) {
                  if (-1 < (int)((0x1024U >> (uVar5 & 0xff)) << 0x1f)) goto LAB_0002e692;
LAB_0002e6b6:
                  puVar11 = (undefined1 *)(*(int *)(iVar8 + 0x24) + 4);
                }
                else {
                  if (uVar5 == 0x27) goto LAB_0002e6b6;
LAB_0002e692:
                  if ((uVar5 - 0xf & 0xffff) < 0x16) {
                    if ((int)((0x200049U >> (uVar5 - 0xf & 0xff)) << 0x1f) < 0) {
                      puVar11 = (undefined1 *)(*(int *)(iVar8 + 0x24) + 6);
                    }
                    else {
                      if (uVar5 != 0x21) goto LAB_0002e6f2;
                      puVar11 = (undefined1 *)(*(int *)(iVar8 + 0x24) + 10);
                    }
                  }
                  else {
LAB_0002e6f2:
                    puVar11 = (undefined1 *)0x0;
                  }
                }
                if (DAT_0007ad18 == 0) goto LAB_0002e6ca;
                uVar6 = *(undefined4 *)(iVar8 + 0x20);
                uVar3 = 3;
                pcVar4 = "RecordRegistrationGotZoneData - no target for %##s";
LAB_0002e6c6:
                FUN_0003cd9c(uVar3,pcVar4,uVar6);
LAB_0002e6ca:
                if (puVar11 != (undefined1 *)0x0) {
                  *puVar11 = 0;
                }
                *(undefined4 *)(iVar8 + 0x10) = 0;
                *(undefined4 *)(iVar8 + 0xe4) = 8;
                FUN_00018c1c(param_1,*(undefined4 *)(iVar8 + 0x100));
                *(undefined4 *)(iVar8 + 0x100) = 0;
                return;
              }
              if (((((uVar5 == 0x21) && (*(short *)(*(int *)(iVar8 + 0x24) + 8) != 0)) &&
                   (iVar14 = FUN_00030da4(param_1 + 0x21b4), iVar14 != 0)) &&
                  (iVar14 = *(int *)(iVar8 + 0x100), iVar14 != 0)) &&
                 (((*(int *)(iVar14 + 0x30c) != 4 ||
                   (iVar14 = FUN_00030da4(iVar14 + 0x310), iVar14 == 0)) &&
                  (*(char *)(iVar8 + 0x48) == '\x02')))) {
                iVar14 = FUN_0002a3a8(param_1,*(undefined4 *)(iVar8 + 0x20));
                if ((iVar14 != 0) && (*(char *)(iVar14 + 8) != '\0')) {
                  uVar5 = (uint)*(ushort *)(iVar8 + 6);
                  iVar14 = *(int *)(iVar8 + 0x24);
                  if (uVar5 < 0xd) {
                    if (-1 < (int)((0x1024U >> (uVar5 & 0xff)) << 0x1f)) goto LAB_0002e742;
LAB_0002e80e:
                    puVar11 = (undefined1 *)(iVar14 + 4);
                  }
                  else {
                    if (uVar5 == 0x27) goto LAB_0002e80e;
LAB_0002e742:
                    if ((uVar5 - 0xf & 0xffff) < 0x16) {
                      if ((int)((0x200049U >> (uVar5 - 0xf & 0xff)) << 0x1f) < 0) {
                        puVar11 = (undefined1 *)(iVar14 + 6);
                      }
                      else {
                        if (uVar5 != 0x21) goto LAB_0002e82e;
                        puVar11 = (undefined1 *)(iVar14 + 10);
                      }
                    }
                    else {
LAB_0002e82e:
                      puVar11 = (undefined1 *)0x0;
                    }
                  }
                  uVar6 = FUN_00034170(iVar8 + 4,iVar14 + 4,param_1 + 0x2f);
                  pcVar4 =
                  "RecordRegistrationGotZoneData: ERROR!! AutoTunnel has Target_AutoHostAndNATMAP for %s"
                  ;
                  uVar3 = 0;
                  goto LAB_0002e6c6;
                }
                if (*(int *)(iVar8 + 0x14c) == 0) {
                  if (DAT_0007ad18 != 0) {
                    uVar3 = FUN_00034170(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x2f);
                    FUN_0003cd9c(3,"RecordRegistrationGotZoneData StartRecordNatMap %s",uVar3);
                  }
                  *(undefined4 *)(iVar8 + 0xe4) = 6;
                  if (*(short *)(iVar8 + 6) != 0x21) {
                    if (DAT_0007ad18 == 0) {
                      return;
                    }
                    FUN_0003cd9c(3,"StartRecordNatMap: Resource Record %##s type %d, not supported",
                                 *(undefined4 *)(iVar8 + 0x20));
                    return;
                  }
                  pbVar12 = *(byte **)(iVar8 + 0x20);
                  if (*pbVar12 != 0) {
                    pbVar12 = pbVar12 + *pbVar12 + 1;
                  }
                  if (*pbVar12 != 0) {
                    pbVar12 = pbVar12 + *pbVar12 + 1;
                  }
                  iVar14 = FUN_00030f98(pbVar12,&DAT_00041d10);
                  uVar13 = 2;
                  if (iVar14 == 0) {
                    iVar14 = FUN_00030f98(pbVar12,&DAT_0004c439);
                    if (iVar14 == 0) {
                      FUN_0003cd9c(0,
                                   "StartRecordNatMap: could not determine transport protocol of service %##s"
                                   ,*(undefined4 *)(iVar8 + 0x20));
                      return;
                    }
                    uVar13 = 1;
                  }
                  if (*(int *)(iVar8 + 0x14c) != 0) {
                    FUN_0002a944(param_1,iVar8 + 0x108);
                  }
                  *(undefined1 *)(iVar8 + 0x13c) = uVar13;
                  *(undefined2 *)(iVar8 + 0x13e) = *(undefined2 *)(*(int *)(iVar8 + 0x24) + 8);
                  *(undefined2 *)(iVar8 + 0x140) = *(undefined2 *)(*(int *)(iVar8 + 0x24) + 8);
                  *(undefined4 *)(iVar8 + 0x144) = 0;
                  *(undefined4 *)(iVar8 + 0x148) = 0x2c3d1;
                  *(int *)(iVar8 + 0x14c) = iVar8;
                  FUN_0002a7d6(param_1,iVar8 + 0x108);
                  return;
                }
                if (DAT_0007ad18 != 0) {
                  uVar3 = FUN_00034170(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x2f);
                  FUN_0003cd9c(3,
                               "RecordRegistrationGotZoneData: StartRecordNatMap for %s, state %d, context %p"
                               ,uVar3,*(undefined4 *)(iVar8 + 0xe4),*(undefined4 *)(iVar8 + 0x14c));
                }
              }
LAB_0002e766:
              FUN_00033258(param_1,"RecordRegistrationGotZoneData");
              iVar14 = DAT_0006414c;
              if (*(int *)(iVar8 + 0x15c) == 0) {
                *(int *)(iVar8 + 0xbc) = DAT_0006414c;
                *(int *)(iVar8 + 0xc0) = *(int *)(param_1 + 0x234) - iVar14;
              }
              iVar14 = FUN_0002a2d4(param_1,iVar8,*(int *)(param_1 + 0x234) + DAT_0006414c);
              if (iVar14 != 0) {
                if (DAT_0007ad18 != 0) {
                  uVar3 = FUN_00034170(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x2f);
                  FUN_0003cd9c(3,"RecordRegistrationGotZoneData: Delayed registration for %s",uVar3)
                  ;
                }
                *(int *)(iVar8 + 0xc0) = *(int *)(iVar8 + 0xc0) + DAT_0006414c;
              }
LAB_0002e652:
              FUN_0003330c(param_1,"RecordRegistrationGotZoneData");
              return;
            }
          }
        }
        else if ((*(int *)(param_3 + 0x30c) != 6) ||
                (((*(int *)(param_3 + 0x310) != 0 || *(int *)(param_3 + 0x314) != 0) ||
                 *(int *)(param_3 + 0x318) != 0) || *(int *)(param_3 + 0x31c) != 0))
        goto LAB_0002e62a;
      }
      if (DAT_0007ad18 == 0) goto LAB_0002e934;
      param_2 = *(int *)(iVar8 + 0x20);
      pcVar4 = "RecordRegistrationGotZoneData: No _dns-update._udp service found for \"%##s\"!";
    }
    uVar3 = 3;
    iVar9 = DAT_0007ad18;
  }
  else {
    if (param_2 == -0x10002) goto LAB_0002e934;
    pcVar4 = "RecordRegistrationGotZoneData: error %d";
    uVar3 = 0;
    iVar9 = -0x10002;
  }
  FUN_0003cd9c(uVar3,pcVar4,param_2,iVar9,iVar14,iVar1);
LAB_0002e934:
  FUN_00018c1c(param_1,*(undefined4 *)(iVar8 + 0x100));
  *(undefined4 *)(iVar8 + 0x100) = 0;
  return;
}
