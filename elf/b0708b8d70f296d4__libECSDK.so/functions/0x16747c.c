// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、d、IsLocalDomain、mDNSPlatformMemSame、mDNS_NewMessageID，使用字符串 "SendSPSRegistration: %s SPS %d (%d) %##s not …"，并访问全局量 LAB_00167512，根据条件分支处理。
// 名称：FUN_0016747c
// 地址：0x16747c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016747c(int param_1,int param_2,ushort param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uVar17;
  undefined2 *puVar18;
  int *piVar19;
  bool bVar20;
  undefined2 uVar21;
  int local_3cc;
  int *local_3b8;
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined2 local_38c;
  undefined4 local_388;
  undefined *local_384;
  int local_370;

  uVar10 = (uint)param_3;
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1454)) {
    if (*(short *)(param_1 + 0x20) == *(short *)(param_2 + 0x1458)) {
      local_3cc = 0x1f;
    }
    else {
      local_3cc = 0x25;
    }
  }
  else {
    local_3cc = 0x25;
  }
  iVar2 = *(int *)(param_2 + 0x9dc) / 3;
  if (*(int *)(param_2 + iVar2 * 0x14 + 0x998) == 0) {
    iVar11 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond;
    *(int *)(param_2 + 0x9e0) = iVar11;
    if (0 < *(int *)(param_1 + 0x128) - iVar11) {
      *(int *)(param_1 + 0x128) = iVar11;
    }
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,"SendSPSRegistration: %s SPS %d (%d) %##s not yet resolved",param_2 + 0x145a
                      ,*(undefined4 *)(param_2 + 0x9dc),iVar2,iVar2 * 0x264 + param_2 + 0x3a0);
    }
LAB_00167512:
    if ((uVar10 == 0) && (*(int *)(param_2 + 0x9dc) < 8)) {
      *(int *)(param_2 + 0x9dc) = *(int *)(param_2 + 0x9dc) + 1;
    }
  }
  else {
    if ((uVar10 == 0) && (piVar16 = *(int **)(param_1 + 0x1fc0), piVar16 != (int *)0x0)) {
      do {
        if ((1 < *(byte *)(piVar16 + 1)) &&
           (((piVar16[7] == *(int *)(param_2 + 0x1428) ||
             ((piVar16[7] == 0 &&
              ((*(char *)((int)piVar16 + 0x46) != '\0' ||
               (iVar11 = IsLocalDomain(piVar16[8]), iVar11 != 0)))))) &&
            (iVar11 = mDNSPlatformMemSame(param_4,(int)piVar16 + 0x47,0x14), iVar11 != 0)))) {
          piVar16[0x24] = -1;
        }
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
    }
    local_3b8 = (int *)(param_1 + 0x1fc0);
    iVar11 = iVar2 * 0x264;
    puVar8 = (undefined1 *)(param_2 + (iVar2 + 0x4ea) * 2);
    iVar12 = param_2 + iVar2 * 0x14 + 0x998;
    iVar13 = param_1 + 0x5970;
    puVar18 = (undefined2 *)(param_1 + 0x5964);
    puVar14 = (ushort *)(param_1 + 0x596c);
LAB_00167592:
    do {
      do {
        uVar17 = uVar10;
        if (uVar10 == 0) {
          uVar17 = mDNS_NewMessageID(param_1,0);
        }
        InitializeDNSMessage(puVar18,uVar17,0x28);
        piVar16 = (int *)*local_3b8;
        iVar5 = iVar13;
        if (piVar16 == (int *)0x0) {
          uVar1 = *puVar14;
        }
        else {
LAB_00167674:
          do {
            if (piVar16[0x24] == 0) {
              if ((uVar10 != 0) &&
                 ((((piVar16[7] != 0 || (*(char *)((int)piVar16 + 0x46) != '\0')) ||
                   (iVar3 = IsLocalDomain(piVar16[8]), iVar3 != 0)) &&
                  (*(ushort *)(piVar16 + 0x3b) == uVar10)))) {
                if (-1 < *(int *)(param_1 + 0xdc) - (piVar16[0x2e] + piVar16[0x2d]))
                goto LAB_001675c4;
                piVar16 = (int *)*piVar16;
                if (piVar16 == (int *)0x0) break;
                goto LAB_00167674;
              }
            }
            else {
LAB_001675c4:
              iVar3 = mDNSPlatformMemSame(param_4,(int)piVar16 + 0x47,0x14);
              if (iVar3 != 0) {
                iVar3 = 0x22ec;
                piVar19 = piVar16 + 1;
                uVar17 = (uint)*(byte *)(piVar16 + 1);
                if (*puVar14 != 0) {
                  iVar3 = 0x5a0;
                }
                bVar20 = (*(byte *)(piVar16 + 1) & 0x32) != 0;
                if (bVar20) {
                  uVar17 = (uint)*(ushort *)(piVar16 + 2);
                }
                if (bVar20) {
                  uVar17 = ~(uVar17 << 0x11);
                }
                if (bVar20) {
                  *(ushort *)(piVar16 + 2) = ~(ushort)(uVar17 >> 0x11);
                }
                iVar4 = PutResourceRecordTTLWithLimit
                                  (puVar18,iVar5,puVar14,piVar19,piVar16[3],
                                   iVar13 + (iVar3 - local_3cc));
                *(ushort *)(piVar16 + 2) = *(ushort *)(piVar16 + 2) & 0x7fff;
                if (iVar4 == 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar6 = GetRRDisplayString_rdb(piVar19,piVar16[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(2,"SendSPSRegistration put %s FAILED %d/%d %s",param_2 + 0x145a,
                                    iVar5 - iVar13,iVar3 - local_3cc,uVar6);
                  }
                }
                else {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar6 = GetRRDisplayString_rdb(piVar19,piVar16[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(2,"SendSPSRegistration put %s %s",param_2 + 0x145a,uVar6);
                  }
                  piVar16[0x24] = 0;
                  iVar3 = mDNSPlatformOneSecond;
                  piVar16[0x2d] = mDNSPlatformOneSecond;
                  iVar5 = *(int *)(param_1 + 0xdc);
                  piVar16[0x2e] = iVar5;
                  iVar3 = iVar3 + iVar5;
                  *(undefined2 *)(piVar16 + 0x3b) = *puVar18;
                  iVar5 = iVar4;
                  if (-1 < *(int *)(param_1 + 0xfc) - iVar3) {
                    *(int *)(param_1 + 0xfc) = iVar3;
                  }
                }
              }
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          uVar1 = *puVar14;
        }
        if (uVar1 == 0) {
          *(int *)(param_2 + 0x9e0) = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 10;
          goto LAB_00167512;
        }
        uVar21 = 0;
        mDNS_SetupResourceRecord(auStack_394,0,0,0x29,0x1194,0x20,0,0,0);
        local_384 = &DAT_00300030;
        local_38c = 0x5a0;
        *(undefined2 *)(local_370 + 4) = 2;
        *(undefined2 *)(local_370 + 6) = 4;
        *(undefined4 *)(local_370 + 8) = 0x1c20;
        if (*(int *)((int)param_4 + 2) == 0) {
          *(undefined1 *)(local_370 + 0x20) = 0;
          *(undefined1 *)(local_370 + 0x21) = *(undefined1 *)(param_1 + 0x116);
          *(undefined4 *)(local_370 + 0x22) = *(undefined4 *)(param_1 + 0x1c);
          *(undefined2 *)(local_370 + 0x26) = *(undefined2 *)(param_1 + 0x20);
          *(undefined4 *)(local_370 + 0x28) = *(undefined4 *)(param_2 + 0x1454);
          *(undefined2 *)(local_370 + 0x2c) = *(undefined2 *)(param_2 + 0x1458);
          *(undefined1 *)(local_370 + 0x1d) = 0;
          *(undefined1 *)(local_370 + 0x1c) = 4;
          *(undefined2 *)(local_370 + 0x32) = 0;
          *(undefined4 *)(local_370 + 0x2e) = 0;
          if (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1454)) {
            if (*(short *)(param_1 + 0x20) == *(short *)(param_2 + 0x1458)) {
              uVar7 = 8;
            }
            else {
              uVar7 = 0xe;
            }
          }
          else {
            uVar7 = 0xe;
          }
          *(undefined2 *)(local_370 + 0x1e) = uVar7;
        }
        else {
          uVar6 = param_4[1];
          uVar9 = param_4[2];
          uVar15 = param_4[3];
          *(undefined4 *)(local_370 + 0x20) = *param_4;
          *(undefined4 *)(local_370 + 0x24) = uVar6;
          *(undefined4 *)(local_370 + 0x28) = uVar9;
          *(undefined4 *)(local_370 + 0x2c) = uVar15;
          *(undefined4 *)(local_370 + 0x30) = param_4[4];
          *(undefined2 *)(local_370 + 0x1c) = 4;
          if ((*(short *)((int)param_4 + 2) == *(short *)(param_4 + 2)) &&
             (*(short *)(param_4 + 1) == *(short *)((int)param_4 + 10))) {
            if (*(short *)((int)param_4 + 6) == *(short *)(param_4 + 3)) {
              uVar7 = 8;
            }
            else {
              uVar7 = 0xe;
            }
          }
          else {
            uVar7 = 0xe;
          }
          *(undefined2 *)(local_370 + 0x1e) = uVar7;
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar6 = GetRRDisplayString_rdb(auStack_390,local_370 + 4,param_1 + 0x37);
          LogMsgWithLevel(2,"SendSPSRegistration put %s %s",param_2 + 0x145a,uVar6);
        }
        iVar5 = PutResourceRecordTTLWithLimit
                          (puVar18,iVar5,param_1 + 0x596e,auStack_390,local_388,param_1 + 0x7c5c);
        if (iVar5 == 0) {
          uVar1 = *puVar14;
          uVar6 = GetRRDisplayString_rdb(auStack_390,local_370 + 4,param_1 + 0x37);
          LogMsgWithLevel(0,"SendSPSRegistration: Failed to put OPT record (%d updates) %s",uVar1,
                          uVar6);
          goto LAB_00167592;
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar17 = (uint)*puVar14;
          LogMsgWithLevel(2,
                          "SendSPSRegistration: Sending Update %s %d (%d) id %5d with %d records %d bytes to %#a:%d"
                          ,param_2 + 0x145a,*(undefined4 *)(param_2 + 0x9dc),iVar2,
                          CONCAT11(*(undefined1 *)puVar18,*(undefined1 *)(param_1 + 0x5965)),uVar17,
                          iVar5 - iVar13,iVar12,CONCAT11(*puVar8,puVar8[1]));
          uVar21 = (undefined2)(uVar17 >> 0x10);
        }
        iVar5 = mDNSSendDNSMessage(param_1,puVar18,iVar5,*(undefined4 *)(param_2 + 0x1428),0,iVar12,
                                   CONCAT22(uVar21,*(undefined2 *)(param_2 + iVar2 * 2 + 0x9d4)),0,0
                                  );
      } while (iVar5 == 0);
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,"SendSPSRegistration: mDNSSendDNSMessage err %d",iVar5);
      }
    } while ((*(int *)(param_2 + iVar2 * 0x14 + 0x998) != 6) ||
            (*(int *)(iVar11 + param_2 + 0x27c) != -1));
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,
                      "SendSPSRegistration %d %##s failed to send to IPv6 address; will try IPv4 instead"
                      ,iVar2,iVar11 + 0x3a0 + param_2);
    }
    *(undefined2 *)(iVar2 * 0x264 + param_2 + 0x4a0) = 1;
    mDNS_StartQuery_internal(param_1,iVar11 + 0x26c + param_2);
  }
  return;
}
