// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00011d68、FUN_0003cd9c、d、FUN_0001c86c、FUN_00031012，使用字符串 "SendSPSRegistration: %s SPS %d (%d) %##s not …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00022a70
// 地址：0x22a70
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00022a70(int param_1,int param_2,short param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  int *piVar23;
  undefined1 *puVar24;
  undefined2 uVar25;
  undefined1 auStack_3ac [4];
  undefined1 auStack_3a8 [4];
  undefined2 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  int local_388;

  if (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x15ac)) {
    if (*(short *)(param_1 + 0x18) == *(short *)(param_2 + 0x15b0)) {
      iVar14 = 0x1f;
    }
    else {
      iVar14 = 0x25;
    }
  }
  else {
    iVar14 = 0x25;
  }
  iVar4 = *(int *)(param_2 + 0xaec) / 3;
  uVar7 = FUN_00011d68(param_1,*(int *)(param_2 + 0x1580),1);
  if (*(int *)(iVar4 * 0x14 + param_2 + 0xaa8) == 0) {
    iVar14 = *(int *)(param_1 + 0x234) + DAT_0006414c;
    *(int *)(param_2 + 0xaf0) = iVar14;
    if (0 < *(int *)(param_1 + 0x2a8) - iVar14) {
      *(int *)(param_1 + 0x2a8) = iVar14;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"SendSPSRegistration: %s SPS %d (%d) %##s not yet resolved",param_2 + 0x15b2,
                   *(undefined4 *)(param_2 + 0xaec),iVar4,iVar4 * 0x2a8 + param_2 + 0x420);
    }
LAB_00022b0e:
    if ((param_3 == 0) && (*(int *)(param_2 + 0xaec) < 8)) {
      *(int *)(param_2 + 0xaec) = *(int *)(param_2 + 0xaec) + 1;
    }
  }
  else {
    sVar6 = param_3;
    if (param_3 == 0) {
      sVar6 = FUN_0001c86c(param_1);
      for (piVar23 = *(int **)(param_1 + 0x2164); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
      {
        sVar5 = sVar6;
        if ((((-1 < (int)((uint)*(byte *)((int)piVar23 + 0x4b) << 0x1f)) &&
             (1 < *(byte *)(piVar23 + 1))) &&
            ((piVar23[7] == *(int *)(param_2 + 0x1580) ||
             ((piVar23[7] == 0 &&
              ((*(char *)((int)piVar23 + 0x4a) != '\0' ||
               (iVar15 = FUN_00031012(piVar23[8]), iVar15 != 0)))))))) &&
           (iVar15 = FUN_00011e38(param_4,piVar23 + 0x13,0x14), iVar15 != 0)) {
          piVar23[0x26] = 0xffffffff;
          sVar5 = *(short *)((int)piVar23 + 0xf2);
          if (*(short *)((int)piVar23 + 0xf2) == 0) {
            *(short *)((int)piVar23 + 0xf2) = sVar6;
            sVar5 = sVar6;
          }
        }
        sVar6 = sVar5;
      }
    }
    iVar15 = iVar4 * 0x14 + param_2 + 0xaa8;
    puVar16 = (undefined1 *)(param_2 + (iVar4 + 0x572) * 2);
    uVar17 = uVar7 >> 5;
    uVar18 = 1 << (uVar7 & 0x1f);
    puVar19 = (ushort *)(param_1 + 0x5cec);
LAB_00022b88:
    do {
      do {
        iVar20 = param_1 + 0x5cf0;
        puVar24 = (undefined1 *)(param_1 + 0x5ce4);
        FUN_000321ce(puVar24,sVar6,0x28);
        iVar9 = iVar20;
        for (piVar23 = *(int **)(param_1 + 0x2164); piVar23 != (int *)0x0; piVar23 = (int *)*piVar23
            ) {
          if (((piVar23[0x26] != 0) ||
              ((((((piVar23[7] != 0 || (*(char *)((int)piVar23 + 0x4a) != '\0')) ||
                  (iVar10 = FUN_00031012(piVar23[8]), iVar10 != 0)) &&
                 ((-1 < (int)((uint)*(byte *)((int)piVar23 + 0x4b) << 0x1f) &&
                  (*(short *)((int)piVar23 + 0xf2) != 0)))) &&
                ((-1 < *(int *)(param_1 + 0x234) - (piVar23[0x2f] + piVar23[0x30]) &&
                 ((0x3f < uVar7 || ((uVar18 & piVar23[uVar17 + 0x3d]) != 0)))))) &&
               ((piVar23[7] == 0 || (piVar23[7] == *(int *)(param_2 + 0x1580))))))) &&
             (iVar10 = FUN_00011e38(param_4,piVar23 + 0x13,0x14), iVar10 != 0)) {
            iVar10 = 0x22ec;
            if (*puVar19 != 0) {
              iVar10 = 0x5a0;
            }
            if (*(short *)((int)piVar23 + 6) == 10) {
              uVar22 = (uint)*(byte *)piVar23[8];
              if (uVar22 != 0) {
                uVar22 = uVar22 + 1;
              }
              iVar11 = FUN_00030f98((byte *)piVar23[8] + uVar22,"\n_keepalive");
              if ((iVar11 != 0) && (iVar11 = FUN_00017a0c(param_1,piVar23,param_2,0,0), iVar11 != 0)
                 ) {
                if (uVar7 < 0x40) {
                  piVar23[uVar17 + 0x3d] = piVar23[uVar17 + 0x3d] & ~uVar18;
                }
                piVar23[0x26] = 0;
                goto LAB_00022d02;
              }
            }
            if ((*(byte *)(piVar23 + 1) & 0x32) != 0) {
              *(ushort *)(piVar23 + 2) =
                   ~((ushort)~(ushort)(((uint)*(ushort *)(piVar23 + 2) << 0x11) >> 0x10) >> 1);
            }
            iVar11 = FUN_00033c5c(puVar24,iVar9,puVar19,piVar23 + 1,piVar23[3],
                                  iVar20 + (iVar10 - iVar14));
            *(ushort *)(piVar23 + 2) = *(ushort *)(piVar23 + 2) & 0x7fff;
            if (iVar11 == 0) {
              if (DAT_0007ad18 != 0) {
                uVar8 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(2,"SendSPSRegistration put %s FAILED %d/%d %s",param_2 + 0x15b2,
                             iVar9 - iVar20,iVar10 - iVar14,uVar8);
              }
            }
            else {
              if (DAT_0007ad18 != 0) {
                uVar1 = *puVar24;
                uVar12 = piVar23[0x3d];
                uVar21 = piVar23[0x3e];
                uVar2 = *(undefined1 *)(param_1 + 0x5ce5);
                uVar8 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(2,"SendSPSRegistration put %s 0x%x 0x%x (updateid %d)  %s",
                             param_2 + 0x15b2,uVar21,uVar12,CONCAT11(uVar1,uVar2),uVar8);
              }
              piVar23[0x26] = 0;
              piVar23[0x2f] = DAT_0006414c;
              piVar23[0x30] = *(undefined4 *)(param_1 + 0x234);
              if (*(short *)((int)piVar23 + 0xf2) == 0) {
                uVar8 = FUN_00034170(piVar23 + 1,piVar23[9] + 4,param_1 + 0x2f);
                FUN_0003cd9c(0,"SendSPSRegistration: ERROR!! rr %s updateid is zero",uVar8);
              }
              iVar9 = iVar11;
              if (-1 < *(int *)(param_1 + 0x254) - (piVar23[0x30] + piVar23[0x2f])) {
                *(int *)(param_1 + 0x254) = piVar23[0x30] + piVar23[0x2f];
              }
            }
          }
LAB_00022d02:
        }
        if (*puVar19 == 0) {
          *(int *)(param_2 + 0xaf0) = DAT_0006414c * 10 + *(int *)(param_1 + 0x234);
          goto LAB_00022b0e;
        }
        FUN_00031a66(auStack_3ac,0,0,0x29,0x1194,0x20,0,0,0);
        uVar25 = (undefined2)((uint)piVar23 >> 0x10);
        local_3a4 = 0x5a0;
        local_39c = 0x300030;
        *(undefined2 *)(local_388 + 4) = 2;
        *(undefined2 *)(local_388 + 6) = 4;
        *(undefined4 *)(local_388 + 8) = 0x1c20;
        if (*(int *)((int)param_4 + 2) == 0) {
          FUN_000136fa(param_1,param_2,local_388 + 0x1c);
        }
        else {
          uVar8 = param_4[1];
          uVar12 = param_4[2];
          uVar21 = param_4[3];
          *(undefined4 *)(local_388 + 0x20) = *param_4;
          *(undefined4 *)(local_388 + 0x24) = uVar8;
          *(undefined4 *)(local_388 + 0x28) = uVar12;
          *(undefined4 *)(local_388 + 0x2c) = uVar21;
          *(undefined4 *)(local_388 + 0x30) = param_4[4];
          *(undefined2 *)(local_388 + 0x1c) = 4;
          if ((*(short *)((int)param_4 + 2) == *(short *)(param_4 + 2)) &&
             (*(short *)(param_4 + 1) == *(short *)((int)param_4 + 10))) {
            if (*(short *)((int)param_4 + 6) == *(short *)(param_4 + 3)) {
              uVar13 = 8;
            }
            else {
              uVar13 = 0xe;
            }
          }
          else {
            uVar13 = 0xe;
          }
          *(undefined2 *)(local_388 + 0x1e) = uVar13;
        }
        if (DAT_0007ad18 != 0) {
          uVar8 = FUN_00034170(auStack_3a8,local_388 + 4,param_1 + 0x2f);
          FUN_0003cd9c(2,"SendSPSRegistration put %s %s",param_2 + 0x15b2,uVar8);
        }
        iVar9 = FUN_00033c5c(puVar24,iVar9,param_1 + 0x5cee,auStack_3a8,local_3a0,param_1 + 0x7fdc);
        if (iVar9 == 0) {
          uVar3 = *puVar19;
          uVar8 = FUN_00034170(auStack_3a8,local_388 + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"SendSPSRegistration: Failed to put OPT record (%d updates) %s",uVar3,uVar8
                      );
          goto LAB_00022b88;
        }
        if (DAT_0007ad18 != 0) {
          uVar22 = (uint)*puVar19;
          FUN_0003cd9c(2,
                       "SendSPSRegistration: Sending Update %s %d (%d) id %5d with %d records %d bytes to %#a:%d"
                       ,param_2 + 0x15b2,*(undefined4 *)(param_2 + 0xaec),iVar4,
                       CONCAT11(*(undefined1 *)(param_1 + 0x5ce4),*(undefined1 *)(param_1 + 0x5ce5))
                       ,uVar22,iVar9 - iVar20,iVar15,CONCAT11(*puVar16,puVar16[1]));
          uVar25 = (undefined2)(uVar22 >> 0x10);
        }
        iVar9 = FUN_00035130(param_1,puVar24,iVar9,*(undefined4 *)(param_2 + 0x1580),0,iVar15,
                             CONCAT22(uVar25,*(undefined2 *)(param_2 + iVar4 * 2 + 0xae4)),0,0,0);
      } while (iVar9 == 0);
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,"SendSPSRegistration: mDNSSendDNSMessage err %d",iVar9);
      }
    } while ((*(int *)(iVar4 * 0x14 + param_2 + 0xaa8) != 4) ||
            (iVar9 = iVar4 * 0x2a8, *(int *)(param_2 + iVar9 + 0x2c0) != -1));
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,
                   "SendSPSRegistration %d %##s failed to send to IPv4 address; will try IPv6 instead"
                   ,iVar4,iVar9 + 0x420 + param_2);
    }
    *(undefined2 *)(iVar4 * 0x2a8 + param_2 + 0x520) = 0x1c;
    FUN_0001c8b2(param_1,iVar9 + 0x2b0 + param_2);
  }
  return;
}
