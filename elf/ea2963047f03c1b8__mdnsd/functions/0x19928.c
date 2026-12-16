// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_000324dc、FUN_0003debc、FUN_000158cc、FUN_00031c48、FUN_00030fde，使用字符串 "mDNS_Deregister_internal: ERROR!! cannot inse…"，并访问全局量 LAB_000199c6，根据条件分支处理。
// 名称：FUN_00019928
// 地址：0x19928
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019928(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;

  cVar3 = (char)param_2[1];
  if (param_2[0x1f] - 4U < 2) {
    uVar5 = FUN_000324dc(param_2[8]);
    FUN_0003debc(uVar5,499);
    iVar6 = FUN_000158cc(param_1 + 0x1280,extraout_r1,param_2 + 1);
    if (iVar6 == 0) {
      return 0;
    }
    piVar10 = *(int **)(iVar6 + 8);
    piVar13 = (int *)(iVar6 + 8);
    while ((piVar14 = piVar10, piVar14 != (int *)0x0 && (piVar14 != param_2))) {
      piVar13 = piVar14;
      piVar10 = (int *)*piVar14;
    }
  }
  else {
    piVar10 = *(int **)(param_1 + 0x2164);
    piVar13 = (int *)(param_1 + 0x2164);
    while ((piVar14 = piVar10, piVar14 != (int *)0x0 && (piVar14 != param_2))) {
      piVar13 = piVar14;
      piVar10 = (int *)*piVar14;
    }
  }
  piVar10 = *(int **)(param_1 + 0x2168);
  piVar14 = (int *)(param_1 + 0x2168);
  if (*piVar13 == 0) {
    piVar13 = piVar14;
    while (piVar11 = piVar10, bVar4 = false, piVar11 != (int *)0x0) {
      if (piVar11 == param_2) {
        bVar4 = true;
        *(undefined1 *)(param_2 + 1) = 1;
        *(undefined4 *)((int)param_2 + 0x4e) = 0;
        *(undefined2 *)((int)param_2 + 0x52) = 0;
        *(undefined1 *)(param_2 + 0x22) = 0;
        break;
      }
      piVar13 = piVar11;
      piVar10 = (int *)*piVar11;
    }
  }
  else if (param_3 == 2) {
    for (; bVar4 = false, piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      if (piVar10[7] == param_2[7]) {
        bVar1 = *(byte *)(piVar10 + 1);
        bVar2 = *(byte *)(param_2 + 1);
        if (((((((bVar1 == bVar2) || ((bVar1 | bVar2) == 0x12)) || (bVar1 == 1)) || (bVar2 == 1)) &&
             ((*(short *)((int)piVar10 + 6) == *(short *)((int)param_2 + 6) &&
              ((short)piVar10[2] == (short)param_2[2])))) &&
            ((piVar10[5] == param_2[5] &&
             (((short)piVar10[4] == (short)param_2[4] && (piVar10[6] == param_2[6])))))) &&
           ((iVar6 = FUN_00031c48(piVar10 + 1,param_2[9] + 4,0x30fdf), iVar6 != 0 &&
            (iVar6 = FUN_00030fde(piVar10[8],param_2[8]), iVar6 != 0)))) {
          *(undefined1 *)((int)piVar10 + 0x86) = 0xff;
        }
      }
    }
  }
  else {
    for (piVar10 = piVar14; iVar6 = *piVar10, iVar6 != 0; piVar10 = (int *)*piVar10) {
      if (*(int *)(iVar6 + 0x1c) == param_2[7]) {
        bVar1 = *(byte *)(iVar6 + 4);
        bVar2 = *(byte *)(param_2 + 1);
        if (((((bVar1 == bVar2) || ((bVar1 | bVar2) == 0x12)) || (bVar1 == 1)) || (bVar2 == 1)) &&
           (((((*(short *)(iVar6 + 6) == *(short *)((int)param_2 + 6) &&
               (*(short *)(iVar6 + 8) == (short)param_2[2])) &&
              ((*(int *)(iVar6 + 0x14) == param_2[5] &&
               ((*(short *)(iVar6 + 0x10) == (short)param_2[4] &&
                (*(int *)(iVar6 + 0x18) == param_2[6])))))) &&
             (iVar6 = FUN_00031c48(iVar6 + 4,param_2[9] + 4,0x30fdf), iVar6 != 0)) &&
            (iVar6 = FUN_00030fde(*(undefined4 *)(*piVar10 + 0x20),param_2[8]), iVar6 != 0))))
        break;
      }
    }
    piVar11 = (int *)*piVar10;
    bVar4 = false;
    if (piVar11 != (int *)0x0) {
      *piVar10 = *piVar11;
      if (param_2[0x1f] - 4U < 2) {
        *piVar11 = 0;
        iVar6 = FUN_000158d4(param_1,param_1 + 0x1280,piVar11);
        if (iVar6 == 0) {
          uVar5 = FUN_00034170(piVar11 + 1,piVar11[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"mDNS_Deregister_internal: ERROR!! cannot insert %s",uVar5);
        }
      }
      else {
        *piVar11 = *param_2;
        *param_2 = (int)piVar11;
      }
      *(char *)(piVar11 + 1) = (char)param_2[1];
      *(undefined1 *)((int)piVar11 + 0x86) = *(undefined1 *)((int)param_2 + 0x86);
      *(undefined1 *)((int)piVar11 + 0x85) = *(undefined1 *)((int)param_2 + 0x85);
      *(undefined1 *)((int)piVar11 + 0x87) = *(undefined1 *)((int)param_2 + 0x87);
      *(char *)(piVar11 + 0x22) = (char)param_2[0x22];
      *(undefined1 *)((int)piVar11 + 0x89) = *(undefined1 *)((int)param_2 + 0x89);
      piVar11[0x24] = param_2[0x24];
      *(undefined1 *)((int)piVar11 + 0x8b) = *(undefined1 *)((int)param_2 + 0x8b);
      piVar11[0x25] = param_2[0x25];
      piVar11[0x27] = param_2[0x27];
      iVar6 = param_2[0x29];
      iVar9 = param_2[0x2a];
      iVar8 = param_2[0x2b];
      piVar11[0x28] = param_2[0x28];
      piVar11[0x29] = iVar6;
      piVar11[0x2a] = iVar9;
      piVar11[0x2b] = iVar8;
      piVar11[0x2f] = param_2[0x2f];
      piVar11[0x30] = param_2[0x30];
      piVar11[0x31] = param_2[0x31];
      piVar11[0x32] = param_2[0x32];
      *(char *)(piVar11 + 0x3c) = (char)param_2[0x3c];
      piVar11[0x39] = param_2[0x39];
      bVar4 = false;
      *(undefined2 *)(param_2 + 0x22) = 0;
    }
  }
  if (*piVar13 == 0) {
    if (param_3 != 3) {
      uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"mDNS_Deregister_internal: Record %p not found in list %s",param_2,uVar5);
    }
LAB_000199c6:
    uVar5 = 0xfffefffb;
  }
  else {
    if (((param_2[7] == 0) && (*(char *)((int)param_2 + 0x4a) == '\0')) &&
       (iVar6 = FUN_00031012(param_2[8]), iVar6 == 0)) {
      if ((char)param_2[0x22] == '\0') {
        *(undefined2 *)((int)param_2 + 0xf2) = 0;
        if (param_2[0x53] != 0) {
          FUN_0002a944(param_1,param_2 + 0x42);
          param_2[0x53] = 0;
        }
        if (param_2[0x40] != 0) {
          FUN_00018c1c(param_1);
          param_2[0x40] = 0;
        }
        if (param_2[0x41] != 0) {
          FUN_0002b1f4();
          param_2[0x41] = 0;
        }
        goto LAB_00019c6a;
      }
      if (param_2[0x41] != 0) {
        FUN_0002b1f4();
        param_2[0x41] = 0;
      }
      *(undefined1 *)(param_2 + 1) = 1;
      *(undefined1 *)(param_1 + 0x278) = 1;
      FUN_0002e274(param_1,param_2);
    }
    else {
LAB_00019c6a:
      if (cVar3 == '\0') {
        uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeUnregistered",
                     uVar5);
      }
      else if (cVar3 == '\x01') {
        uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeDeregistering",
                     uVar5);
        goto LAB_000199c6;
      }
      if ((*(int *)((int)param_2 + 0x4e) == 0) && ((cVar3 != '\b' || ((short)param_2[0x22] == 0))))
      {
        if ((bVar4) || (1 < param_2[0x1f] - 4U)) {
          iVar6 = *param_2;
          *piVar13 = iVar6;
          if (*(int **)(param_1 + 0x216c) == param_2) {
            *(int *)(param_1 + 0x216c) = iVar6;
          }
          if (param_2[0x1f] - 4U < 2) {
            if (DAT_0007ad18 != 0) {
              uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"DecrementAutoTargetServices: called for RRLocalOnly() record: %s",
                           uVar5);
            }
          }
          else if ((((param_2[7] != 0) || (*(char *)((int)param_2 + 0x4a) != '\0')) ||
                   (iVar6 = FUN_00031012(param_2[8]), iVar6 != 0)) &&
                  ((*(short *)((int)param_2 + 6) == 0x21 && ((char)param_2[0x12] == '\x01')))) {
            if (*(int *)(param_1 + 0x3944) == 1) {
              FUN_00019fcc(param_1);
            }
            iVar6 = DAT_0007ad18;
            iVar9 = *(int *)(param_1 + 0x3944) + -1;
            *(int *)(param_1 + 0x3944) = iVar9;
            if (iVar6 != 0) {
              uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"DecrementAutoTargetServices: AutoTargetServices %d Record %s",iVar9,
                           uVar5);
            }
          }
        }
        else {
          iVar6 = FUN_00015a44(param_1,param_1 + 0x1280,param_2);
          if (*(int **)(iVar6 + 0x14) == param_2) {
            *(int *)(iVar6 + 0x14) = *param_2;
          }
        }
        if (*(int **)(param_1 + 0x2170) == param_2) {
          *(int *)(param_1 + 0x2170) = *param_2;
        }
        *param_2 = 0;
        *(undefined1 *)(param_2 + 1) = 0;
        if (param_2[0x33] != 0) {
          FUN_00013f60(param_1,param_2);
        }
        if (param_3 == 2) {
          *(int *)(param_1 + 0x217c) = *(int *)(param_1 + 0x234);
          uVar12 = *(uint *)(param_1 + 0x2180) + 1;
          *(uint *)(param_1 + 0x2180) = uVar12;
          if (0xe < uVar12) {
            iVar6 = DAT_0006414c * 5 + *(int *)(param_1 + 0x234);
            if (iVar6 == 0) {
              iVar6 = 1;
            }
            *(int *)(param_1 + 0x2184) = iVar6;
            iVar6 = param_2[8];
            uVar5 = FUN_00033476(*(undefined2 *)((int)param_2 + 6));
            FUN_0003cd9c(0,"Excessive name conflicts (%lu) for %##s (%s); rate limiting in effect",
                         uVar12,iVar6,uVar5);
          }
          iVar6 = *(int *)(param_1 + 0x28) + 1;
          *(int *)(param_1 + 0x28) = iVar6;
          if (iVar6 != *(int *)(param_1 + 0x24)) {
            FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNS_Deregister_internal",*(int *)(param_1 + 0x24),iVar6);
          }
          if ((code *)param_2[0x10] != (code *)0x0) {
            (*(code *)param_2[0x10])(param_1,param_2,0xfffefff4);
          }
          if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
            FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNS_Deregister_internal",*(int *)(param_1 + 0x24),
                         *(int *)(param_1 + 0x28));
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          piVar10 = *(int **)(param_1 + 0x2168);
          while (piVar10 != (int *)0x0) {
            if (*(char *)((int)piVar10 + 0x86) == -1) {
              FUN_00019928(param_1,piVar10,2);
              piVar10 = (int *)*piVar14;
            }
            else {
              piVar10 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar6 = *(int *)(param_1 + 0x28) + 1;
          *(int *)(param_1 + 0x28) = iVar6;
          if (iVar6 != *(int *)(param_1 + 0x24)) {
            FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNS_Deregister_internal",*(int *)(param_1 + 0x24),iVar6);
          }
          if (DAT_0007ad18 != 0) {
            uVar5 = FUN_00034170(param_2 + 1,param_2[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"mDNS_Deregister_internal: callback with mStatus_MemFree for %s",uVar5);
          }
          if ((code *)param_2[0x10] != (code *)0x0) {
            (*(code *)param_2[0x10])(param_1,param_2,0xfffeff00);
          }
          if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
            FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNS_Deregister_internal",*(int *)(param_1 + 0x24),
                         *(int *)(param_1 + 0x28));
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        }
      }
      else {
        *(undefined1 *)(param_2 + 1) = 1;
        param_2[3] = 0;
        if (*(int *)((int)param_2 + 0x4e) == 0) {
          if (param_3 == 1) {
            uVar7 = 1;
          }
          else {
            uVar7 = 3;
          }
        }
        else {
          uVar7 = 0x12;
        }
        *(undefined1 *)((int)param_2 + 0x87) = uVar7;
        iVar6 = DAT_0006414c;
        param_2[0x2f] = DAT_0006414c * 2;
        param_2[0x30] = *(int *)(param_1 + 0x234) + iVar6 * -2;
        iVar9 = iVar6 >> 0x1f;
        *(undefined1 *)(param_1 + 0x278) = 1;
        iVar6 = iVar6 / 10 + iVar9;
        if (-1 < ((iVar9 - iVar6) + *(int *)(param_1 + 0x254)) - *(int *)(param_1 + 0x234)) {
          *(int *)(param_1 + 0x254) = (iVar6 - iVar9) + *(int *)(param_1 + 0x234);
        }
      }
      FUN_00017e18(param_1);
    }
    uVar5 = 0;
  }
  return uVar5;
}
