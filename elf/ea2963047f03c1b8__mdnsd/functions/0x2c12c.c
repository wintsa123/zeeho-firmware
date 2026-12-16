// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002bf38、FUN_00030fde、FUN_00030da4、FUN_00034170、FUN_0003cd9c，使用字符串 "UpdateOneSRVRecord: Resource Record %s Target…"，并访问全局量 LAB_0002c164，按多分支选择处理路径。
// 名称：FUN_0002c12c
// 地址：0x2c12c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002c12c(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 extraout_r2;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  char *pcVar12;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  bool bVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;

  iVar8 = param_2[9];
  pcVar3 = (char *)FUN_0002bf38();
  if (pcVar3 == (char *)0x0) {
    pcVar12 = "";
  }
  else {
    pcVar12 = pcVar3;
    if ((*pcVar3 != '\0') && (param_2[0x39] == 8)) {
      bVar13 = true;
      goto LAB_0002c164;
    }
  }
  iVar8 = FUN_00030fde(iVar8 + 10,pcVar12);
  bVar13 = iVar8 == 0;
LAB_0002c164:
  sVar1 = *(short *)(param_2[9] + 8);
  if ((((*(char *)(param_2 + 0x12) == '\x02') && (sVar1 != 0)) &&
      (iVar8 = FUN_00030da4(param_1 + 0x21b4), iVar8 != 0)) && (iVar8 = param_2[0x40], iVar8 != 0))
  {
    if (*(int *)(iVar8 + 0x30c) == 4) {
      iVar8 = FUN_00030da4(iVar8 + 0x310);
      uVar11 = (uint)(iVar8 == 0);
    }
    else {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 0;
  }
  if (param_2[0x53] != 0) {
    if (*(short *)(param_2 + 0x50) == sVar1) {
      uVar11 = 0;
    }
    else {
      uVar11 = 1 - uVar11;
    }
  }
  uVar9 = uVar11 & 0xff;
  if (DAT_0007ad18 != 0) {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"UpdateOneSRVRecord: Resource Record %s TargetChanged %d, NewTarget %##s",uVar4,
                 bVar13,pcVar3);
  }
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)","UpdateOneSRVRecord",
                 *(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  if (bVar13 == false && uVar9 == 0) {
    return;
  }
  if (*(char *)(param_2 + 1) == '\x01') {
    if (DAT_0007ad18 == 0) {
      return;
    }
    FUN_0003cd9c(3,
                 "UpdateOneSRVRecord: Deregistering record, Ignoring TargetChanged %d, NATChanged %d for %##s, state %d"
                 ,bVar13,uVar11,param_2[8],param_2[0x39]);
    return;
  }
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,
                 "UpdateOneSRVRecord: TargetChanged %d, NATChanged %d for %##s, state %d, newtarget %##s"
                 ,bVar13,uVar11,param_2[8],param_2[0x39],pcVar12);
  }
  switch(param_2[0x39]) {
  case 1:
  case 2:
  case 3:
  case 5:
    *(undefined1 *)(param_2 + 0x54) = 1;
    iVar8 = DAT_0006414c;
    param_2[0x2f] = DAT_0006414c;
    param_2[0x30] = *(int *)(param_1 + 0x234) - iVar8;
    if (*pcVar12 != '\0') {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,
                     "UpdateOneSRVRecord: SRV record changed for service %##s, registering with new target %##s"
                     ,param_2[8],pcVar12);
      }
      param_2[0x39] = 1;
      return;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"UpdateOneSRVRecord: SRV record changed for service %##s de-registering",
                   param_2[8]);
    }
    iVar8 = 0;
    param_2[0x39] = 3;
    break;
  default:
    FUN_0003cd9c(0,"UpdateOneSRVRecord: Unknown state %d for %##s",param_2[0x39],param_2[8]);
    return;
  case 6:
  case 7:
    return;
  case 9:
    if (uVar11 == 0) {
      return;
    }
  case 8:
    if (*pcVar12 == '\0') {
      if (DAT_0007ad18 == 0) {
        return;
      }
      uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(3,"UpdateOneSRVRecord: No target yet for Resource Record %s",uVar4);
      return;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"RegisterAllServiceRecords: Service Record %##s",param_2[8]);
    }
    *(undefined1 *)(param_2 + 0x54) = 0;
    puVar15 = *(undefined4 **)(param_1 + 0x2164);
    puVar7 = (undefined4 *)(param_1 + 0x2164);
    while (puVar5 = puVar15, puVar5 != (undefined4 *)0x0) {
      if (param_2 == puVar5) {
        *puVar7 = *param_2;
        *param_2 = 0;
        if (param_2[0x53] != 0) {
          FUN_0002a944(param_1,param_2 + 0x42);
          uVar11 = (uint)*(ushort *)((int)param_2 + 6);
          param_2[0x53] = 0;
          bVar13 = uVar11 == 0x21;
          uVar6 = extraout_r2;
          if (bVar13) {
            uVar11 = param_2[9];
            uVar6 = *(undefined2 *)((int)param_2 + 0x13e);
          }
          if (bVar13) {
            *(undefined2 *)(uVar11 + 8) = uVar6;
          }
        }
        goto LAB_0002c310;
      }
      puVar7 = puVar5;
      puVar15 = (undefined4 *)*puVar5;
    }
    FUN_0003cd9c(0,"UnlinkResourceRecord:ERROR!! - no such active record %##s",param_2[8]);
LAB_0002c310:
    FUN_00018e04(param_1,param_2);
    iVar8 = 1;
  }
  if (*(short *)((int)param_2 + 6) == 0x21) {
    if ((iVar8 == 0) || (param_2[0x39] != 8)) {
      iVar14 = param_1;
      puVar15 = param_2;
      iVar16 = iVar8;
      if (DAT_0007ad18 != 0) {
        uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f,&DAT_0007ad18,param_1,param_2
                             ,iVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,unaff_r10,
                             unaff_r11,unaff_lr);
        FUN_0003cd9c(3,"UpdateAllServiceRecords: ResourceRecord %s",uVar4);
      }
      piVar10 = *(int **)(param_1 + 0x2164);
      do {
        if (piVar10 == (int *)0x0) {
          return;
        }
        if (((piVar10[7] == 0) && (*(char *)((int)piVar10 + 0x4a) == '\0')) &&
           (iVar2 = FUN_00031012(piVar10[8]), iVar2 == 0)) {
          if (*(short *)((int)piVar10 + 6) == 0xc) {
            puVar7 = (undefined4 *)piVar10[0xc];
          }
          else {
            if (*(short *)((int)piVar10 + 6) != 0x10) goto LAB_00029d40;
            puVar7 = (undefined4 *)piVar10[0xe];
          }
          if (puVar7 != (undefined4 *)0x0) {
            if (*(short *)((int)puVar7 + 6) != 0x21) {
              uVar4 = FUN_00034170(puVar7 + 1,puVar7[9] + 4,param_1 + 0x2f,puVar7,iVar14,puVar7,
                                   iVar16,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,
                                   unaff_r10,unaff_r11,unaff_lr);
              FUN_0003cd9c(0,
                           "UpdateAllServiceRecords: ERROR!! Resource record %s wrong, expecting SRV type"
                           ,uVar4);
              puVar15 = puVar7;
            }
            iVar2 = DAT_0007ad18;
            if (param_2 == puVar7) {
              if (iVar8 == 0) {
                if (DAT_0007ad18 != 0) {
                  uVar4 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f,DAT_0007ad18,iVar14
                                       ,puVar15,iVar16,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                                       unaff_r9,unaff_r10,unaff_r11,unaff_lr);
                  FUN_0003cd9c(3,"UpdateAllServiceRecords: deregistering %s",uVar4);
                }
                *(undefined1 *)(piVar10 + 0x54) = 1;
                iVar2 = DAT_0006414c;
                piVar10[0x2f] = DAT_0006414c;
                piVar10[0x30] = *(int *)(param_1 + 0x234) - iVar2;
                piVar10[0x39] = 3;
              }
              else {
                *(undefined1 *)(piVar10 + 0x54) = 0;
                if ((piVar10[0x39] == 2) ||
                   (((piVar10[0x39] == 1 && (piVar10[0x40] != 0)) &&
                    (*(int *)(piVar10[0x40] + 0x310) != 0)))) {
                  if (iVar2 != 0) {
                    uVar4 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f,iVar2,iVar14,
                                         puVar15,iVar16,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                                         ,unaff_r9,unaff_r10,unaff_r11,unaff_lr);
                    FUN_0003cd9c(3,"UpdateAllServiceRecords: not registering %s, state %d",uVar4,
                                 piVar10[0x39]);
                  }
                }
                else {
                  if (iVar2 != 0) {
                    uVar4 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f,iVar2,iVar14,
                                         puVar15,iVar16,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8
                                         ,unaff_r9,unaff_r10,unaff_r11,unaff_lr);
                    FUN_0003cd9c(3,"UpdateAllServiceRecords: registering %s, state %d",uVar4,
                                 piVar10[0x39]);
                  }
                  FUN_00018c64(param_1,piVar10);
                }
              }
            }
          }
        }
LAB_00029d40:
        piVar10 = (int *)*piVar10;
      } while( true );
    }
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f,8,param_1,param_2,iVar8,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,unaff_r10,unaff_r11,unaff_lr);
    pcVar3 = "UpdateAllServiceRecords:ERROR!! SRV record %s in noTarget state during registration";
  }
  else {
    uVar4 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f,*(short *)((int)param_2 + 6),
                         param_1,param_2,iVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9
                         ,unaff_r10,unaff_r11,unaff_lr);
    pcVar3 = "UpdateAllServiceRecords:ERROR!! ResourceRecord not a service record %s";
  }
  FUN_0003cd9c(0,pcVar3,uVar4);
  return;
}
