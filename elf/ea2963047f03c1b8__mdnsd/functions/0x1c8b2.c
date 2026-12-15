// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、u、FUN_000310a8、FUN_00033476、s，使用字符串 "ValidateParameters: Warning! Target.type = %l…"，并访问全局量 LAB_0001c908，根据条件分支处理。
// 名称：FUN_0001c8b2
// 地址：0x1c8b2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c8b2(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  char local_29 [5];

  if (*(int *)(param_1 + 0x2d0) == 0) {
    return 0xfffefff6;
  }
  uVar10 = param_2[0x56];
  puVar14 = param_2 + 0x5c;
  if (uVar10 == 0) {
LAB_0001c908:
    *(undefined2 *)(param_2 + 0x5b) = 0;
  }
  else if (((uVar10 & 0xfffffffd) != 4) ||
          ((*(short *)(param_2 + 0x5b) != 0x3500 && (*(short *)(param_2 + 0x5b) != -0x16ec)))) {
    FUN_0003cd9c(0,
                 "ValidateParameters: Warning! Target.type = %ld port = %u (Client forgot to initialize before calling mDNS_StartQuery? for question %##s)"
                 ,uVar10,CONCAT11(*(undefined1 *)(param_2 + 0x5b),
                                  *(undefined1 *)((int)param_2 + 0x16d)),puVar14);
    param_2[0x56] = 0;
    goto LAB_0001c908;
  }
  uVar10 = FUN_000310a8(puVar14,param_2 + 0x9c);
  if (0x100 < uVar10) {
    uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    FUN_0003cd9c(0,"ValidateParameters: Attempt to start query with invalid qname %##s (%s)",puVar14
                 ,uVar5);
    return 0xfffefff3;
  }
  iVar16 = param_2[0x54];
  if ((((((iVar16 != 0) && (iVar16 != -2)) && (iVar16 != -4)) && ((iVar16 != -6 && (iVar16 != -3))))
      && (iVar6 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),iVar16), iVar6 == 0)) &&
     (DAT_0007ad18 != 0)) {
    uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    FUN_0003cd9c(3,
                 "ValidateParameters: Note: InterfaceID %d for question %##s (%s) not currently found in active interface list"
                 ,iVar16,puVar14,uVar5);
  }
  if ((((param_2[0x56] == 0) && (iVar16 = param_2[0x54], iVar16 != -3)) &&
      (*(char *)((int)param_2 + 0x281) == '\0')) &&
     ((((iVar16 == -2 || (iVar16 == -4)) || (*(char *)((int)param_2 + 0x276) != '\0')) ||
      (iVar16 = FUN_00031012(puVar14), iVar16 != 0)))) {
    *(undefined2 *)((int)param_2 + 0x16e) = 0;
  }
  else {
    uVar4 = FUN_0001c86c(param_1);
    *(undefined2 *)((int)param_2 + 0x16e) = uVar4;
  }
  iVar16 = param_2[0x54];
  if (((iVar16 == -2) || (iVar16 == -4)) || (iVar16 == -6)) {
    puVar19 = (undefined4 *)(param_1 + 0x2c0);
  }
  else {
    puVar19 = (undefined4 *)(param_1 + 0x2b4);
  }
  while (puVar17 = (undefined4 *)*puVar19, puVar17 != (undefined4 *)0x0) {
    if (param_2 == puVar17) {
      uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
      FUN_0003cd9c(0,
                   "mDNS_StartQuery_internal: Error! Tried to add a question %##s (%s) %p that\'s already in the active list"
                   ,puVar14,uVar5,param_2);
      return 0xfffefff5;
    }
    puVar19 = puVar17;
  }
  *puVar19 = param_2;
  *param_2 = 0;
  param_2[4] = (DAT_0006414c + 2) / 3;
  uVar5 = FUN_000324dc(puVar14);
  param_2[1] = uVar5;
  uVar9 = FUN_000324dc(puVar14);
  FUN_0003debc(uVar9,499);
  pcVar12 = local_29;
  uVar5 = FUN_00015ce8(param_1,puVar14,uVar5,extraout_r1_00,pcVar12);
  param_2[2] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x234);
  param_2[5] = 0;
  param_2[3] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x270);
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined1 *)((int)param_2 + 0xad) = 0;
  param_2[6] = uVar5;
  param_2[7] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)((int)param_2 + 0xbd) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  if ((param_2[0x55] & 0x10000000) == 0) {
    param_2[0x53] = 0xffffffff;
  }
  else if (DAT_0007ad18 != 0) {
    uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    pcVar12 = (char *)param_2[0xa1];
    FUN_0003cd9c(3,
                 "InitCommonState: Query for %##s (%s), PID[%d], EUID[%d], ServiceID[%d] is already set by client"
                 ,puVar14,uVar5,pcVar12,param_2[0xa6],param_2[0x53]);
  }
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x30] = 0;
  iVar16 = param_2[0x54];
  if (((iVar16 != -2) && (iVar16 != -4)) && (iVar16 != -6)) {
    if (*(short *)((int)param_2 + 0x16e) == 0) {
      if (*(char *)((int)param_2 + 0x27a) != '\0') {
        iVar13 = *(int *)(param_1 + 0x234);
        iVar16 = -1;
        iVar6 = FUN_00031148(puVar14);
        piVar15 = (int *)0x0;
        for (piVar18 = *(int **)(param_1 + 0x2198); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18
            ) {
          iVar7 = FUN_00031148(piVar18 + 3);
          if ((iVar7 <= iVar6) && (iVar16 <= iVar7)) {
            uVar5 = FUN_0003115a(puVar14,iVar6 - iVar7);
            iVar8 = FUN_00030fde(uVar5,piVar18 + 3);
            if ((iVar8 != 0) && (iVar7 != iVar16)) {
              piVar15 = piVar18;
              iVar16 = iVar7;
            }
          }
        }
        if (DAT_0007ad18 != 0) {
          if (piVar15 == (int *)0x0) {
            pcVar12 = (char *)0x5;
          }
          else {
            pcVar12 = *(char **)((int)piVar15 + 0x10c);
          }
          FUN_0003cd9c(3,"GetTimeoutForMcastQuestion: question %##s curmatch %p, Timeout %d",puVar14
                       ,piVar15,pcVar12);
        }
        if (piVar15 == (int *)0x0) {
          iVar16 = 5;
        }
        else {
          iVar16 = *(int *)((int)piVar15 + 0x10c);
        }
        iVar13 = DAT_0006414c * iVar16 + iVar13;
        if (iVar13 == 0) {
          iVar13 = 1;
        }
        param_2[0x30] = iVar13;
        goto LAB_0001cd2a;
      }
    }
    else {
      iVar16 = FUN_00018514(param_1,param_2);
      if (*(char *)((int)param_2 + 0x27a) != '\0') {
        iVar6 = DAT_0006414c * iVar16 + *(int *)(param_1 + 0x234);
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        param_2[0x30] = iVar6;
        if (DAT_0007ad18 != 0) {
          pcVar12 = (char *)FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
          FUN_0003cd9c(3,"InitDNSConfig: Setting StopTime on question %p %##s (%s)",param_2,puVar14,
                       pcVar12);
        }
      }
      uVar5 = FUN_00018654(param_1,param_2);
      iVar6 = DAT_0007ad18;
      param_2[0x37] = uVar5;
      if (iVar6 != 0) {
        pcVar12 = (char *)FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
        iVar6 = param_2[0x37];
        if (iVar6 == 0) {
          uVar1 = 0;
          uVar3 = 0;
          iVar13 = 0;
        }
        else {
          uVar1 = *(undefined1 *)(iVar6 + 0x20);
          iVar13 = iVar6 + 0xc;
          uVar3 = *(undefined1 *)(iVar6 + 0x21);
        }
        FUN_0003cd9c(3,"InitDNSConfig: question %p %##s (%s) Timeout %d, DNS Server %#a:%d",param_2,
                     puVar14,pcVar12,iVar16,iVar13,CONCAT11(uVar1,uVar3));
      }
      if (param_2[0x30] != 0) {
LAB_0001cd2a:
        pcVar11 = *(char **)(param_1 + 0x28);
        if (*(char **)(param_1 + 0x24) != pcVar11 + 1) {
          FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                       "SetNextQueryStopTime",*(char **)(param_1 + 0x24),pcVar11);
          pcVar12 = pcVar11;
        }
        if (0 < *(int *)(param_1 + 0x2ac) - param_2[0x30]) {
          *(undefined4 *)(param_1 + 0x2ac) = param_2[0x30];
        }
      }
    }
    FUN_0001584c(param_1,param_2);
  }
  uVar5 = FUN_0002ccb8(param_1,param_2);
  *(undefined1 *)(param_2 + 0x2f) = 0;
  param_2[0xe] = uVar5;
  if (*(char *)(param_2 + 0x9e) != '\0') {
    uVar3 = FUN_0001d87c(param_1,param_2);
    *(undefined1 *)(param_2 + 0x2f) = uVar3;
  }
  *(bool *)((int)param_2 + 0x14a) = param_2[0x53] == 0;
  if ((param_2[0x53] == 0) && (DAT_0007ad18 != 0)) {
    uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    pcVar12 = (char *)param_2[0xa1];
    FUN_0003cd9c(3,
                 "InitCommonState: Query suppressed for %##s (%s), PID %d/ServiceID %d not allowed",
                 puVar14,uVar5,pcVar12,param_2[0x53]);
  }
  param_2[0x10] = 0;
  param_2[0x2a] = 0;
  *(undefined1 *)(param_2 + 0x2b) = 0;
  param_2[0x2c] = 2;
  uVar5 = *(undefined4 *)(param_1 + 0x234);
  *(undefined1 *)((int)param_2 + 0xbe) = 0;
  param_2[0x2d] = uVar5;
  param_2[0x2e] = 0;
  if (*(char *)((int)param_2 + 0x27b) != '\0') {
    *(undefined1 *)((int)param_2 + 0xbe) = 3;
    local_29[0] = '\x01';
  }
  iVar16 = param_2[2];
  param_2[0x13] = 0;
  param_2[0x16] = 0;
  param_2[0x19] = 0;
  param_2[0x1c] = 0;
  param_2[0x1f] = 0;
  param_2[0x22] = 0;
  param_2[0x25] = 0;
  param_2[0x28] = 0;
  *(undefined1 *)((int)param_2 + 0x113) = 0;
  if ((iVar16 != 0) && (DAT_0007ad18 != 0)) {
    iVar6 = *(int *)(param_1 + 0x234);
    pcVar12 = (char *)FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
    FUN_0003cd9c(3,
                 "InitCommonState: Delaying answering for %d ticks while cache stabilizes for %##s (%s)"
                 ,iVar16 - iVar6,puVar14,pcVar12);
  }
  cVar2 = local_29[0];
  param_2[0x36] = 0;
  *(undefined1 *)(param_2 + 0x3b) = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  param_2[0x43] = 0;
  *(undefined2 *)(param_2 + 0x42) = 0;
  *(undefined1 *)((int)param_2 + 0x112) = 0;
  param_2[0x45] = 1;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  *(undefined2 *)(param_2 + 0x48) = 0;
  param_2[0x50] = 0;
  param_2[0x51] = 0;
  iVar16 = param_2[0x37];
  param_2[0x49] = 1;
  if (iVar16 != 0) {
    if (*(char *)(iVar16 + 0x134) == '\0') {
      if ((*(char *)(param_2 + 0xa0) != '\x02') || (*(char *)(iVar16 + 0x13a) != '\0'))
      goto LAB_0001cc8c;
      if (DAT_0007ad18 != 0) {
        uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
        FUN_0003cd9c(3,"InitDNSSECProxyState: Turning off validation for %##s (%s); req_DO false",
                     puVar14,uVar5,pcVar12);
      }
    }
    *(undefined1 *)(param_2 + 0xa0) = 0;
  }
LAB_0001cc8c:
  param_2[0x31] = (uint)(*(char *)(param_2 + 0xa0) != '\0');
  param_2[0x32] = 0;
  *(undefined2 *)(param_2 + 0x52) = 0;
  puVar19 = *(undefined4 **)(param_1 + 0x2b4);
  do {
    if (puVar19 == (undefined4 *)0x0) {
LAB_0001ceca:
      param_2[0xf] = puVar19;
      if (puVar19 != (undefined4 *)0x0) {
        param_2[0xe] = puVar19[0xe];
      }
      iVar16 = param_2[0x54];
      if (((iVar16 == -2) || (iVar16 == -4)) || (iVar16 == -6)) {
        if (*(int *)(param_1 + 0x2c4) == 0) {
          *(undefined4 **)(param_1 + 0x2c4) = param_2;
          return 0;
        }
      }
      else {
        if (*(int *)(param_1 + 0x2b8) == 0) {
          *(undefined4 **)(param_1 + 0x2b8) = param_2;
        }
        if (*(short *)((int)param_2 + 0x16e) == 0) {
          if (cVar2 != '\0') {
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,"mDNS_StartQuery_internal: Purging for %##s",puVar14);
            }
            FUN_000177a8(param_1,param_2);
          }
        }
        else {
          iVar16 = param_2[0xf];
          if (iVar16 != 0) {
            uVar5 = *(undefined4 *)(iVar16 + 0xe4);
            param_2[0x38] = *(undefined4 *)(iVar16 + 0xe0);
            param_2[0x39] = uVar5;
            param_2[0x37] = *(undefined4 *)(iVar16 + 0xdc);
            if (DAT_0007ad18 != 0) {
              uVar5 = FUN_00033476(*(undefined2 *)(param_2 + 0x9c));
              iVar6 = param_2[0x37];
              if (iVar6 == 0) {
                uVar1 = 0;
                uVar3 = 0;
                iVar13 = 0;
              }
              else {
                uVar1 = *(undefined1 *)(iVar6 + 0x20);
                iVar13 = iVar6 + 0xc;
                uVar3 = *(undefined1 *)(iVar6 + 0x21);
              }
              FUN_0003cd9c(3,
                           "FinalizeUnicastQuestion: Duplicate question %p (%p) %##s (%s), DNS Server %#a:%d"
                           ,param_2,iVar16,puVar14,uVar5,iVar13,CONCAT11(uVar1,uVar3));
            }
          }
          FUN_0001b5d0(param_1,param_2,0);
          if (cVar2 == '\0') {
            if ((param_2[0xf] == 0) &&
               (((*(char *)(param_2 + 0xa0) != '\0' || (*(char *)(param_2 + 0x33) != '\0')) ||
                ((*(char *)((int)param_2 + 0x281) != '\0' &&
                 (*(char *)((int)param_2 + 0x282) != '\0')))))) {
              uVar5 = FUN_000324dc(puVar14);
              FUN_0003debc(uVar5,499);
              iVar16 = FUN_00015ad8(param_1,extraout_r1,param_2[1],puVar14);
              if (iVar16 != 0) {
                for (piVar15 = *(int **)(iVar16 + 8); piVar15 != (int *)0x0;
                    piVar15 = (int *)*piVar15) {
                  iVar16 = FUN_00033604(piVar15 + 1,param_2);
                  if (((iVar16 != 0) && ((*(char *)(piVar15 + 1) != -0x10 || (piVar15[0x15] == 0))))
                     && (*(char *)((int)piVar15 + 0x4d) == '\0')) {
                    if (DAT_0007ad18 != 0) {
                      uVar5 = FUN_00034170(piVar15 + 1,piVar15[9] + 4,param_1 + 0x2f);
                      FUN_0003cd9c(3,"CheckForDNSSECRecords: Flushing %s",uVar5);
                    }
                    FUN_00017754(param_1,piVar15);
                  }
                }
              }
            }
          }
          else {
            param_2[2] = 0;
            FUN_000177a8(param_1,param_2);
          }
          if ((*(char *)(param_2 + 0x9d) != '\0') && (*(int *)(param_1 + 0x29e4) == 0)) {
            *(undefined1 *)(param_1 + 0x29d8) = 1;
            *(undefined2 *)(param_1 + 0x29da) = *(undefined2 *)(param_1 + 0x10);
            *(undefined2 *)(param_1 + 0x29dc) = *(undefined2 *)(param_1 + 0x10);
            *(undefined4 *)(param_1 + 0x29e4) = 0x141c7;
            *(undefined4 *)(param_1 + 0x29e8) = 1;
            FUN_0002a7d6(param_1,param_1 + 0x29a4);
          }
        }
      }
      return 0;
    }
    if (param_2 == puVar19) {
      puVar19 = (undefined4 *)0x0;
      goto LAB_0001ceca;
    }
    if (((puVar19[0x54] == param_2[0x54]) &&
        (((puVar19[0x56] == 0 && (param_2[0x56] == 0)) ||
         ((iVar16 = FUN_00030ef8(puVar19 + 0x56,param_2 + 0x56), iVar16 != 0 &&
          (*(short *)(puVar19 + 0x5b) == *(short *)(param_2 + 0x5b))))))) &&
       (puVar19[0x9c] == param_2[0x9c])) {
      iVar16 = 0;
      if ((*(char *)(puVar19 + 0x9d) != '\0') && (iVar16 = 0, *(short *)((int)puVar19 + 0x16e) != 0)
         ) {
        iVar16 = 1;
      }
      iVar6 = 0;
      if ((*(char *)(param_2 + 0x9d) != '\0') && (iVar6 = 0, *(short *)((int)param_2 + 0x16e) != 0))
      {
        iVar6 = 1;
      }
      if (((((iVar16 == iVar6) &&
            (((puVar19[0xe] == 0 || (param_2[0xe] != 0)) && (puVar19[0x11] == param_2[0x11])))) &&
           (((*(char *)(puVar19 + 0x2f) == *(char *)(param_2 + 0x2f) &&
             (*(char *)(puVar19 + 0xa0) == *(char *)(param_2 + 0xa0))) &&
            (*(char *)(puVar19 + 0x33) == *(char *)(param_2 + 0x33))))) &&
          ((*(char *)((int)puVar19 + 0x14a) == *(char *)((int)param_2 + 0x14a) &&
           (puVar19[9] == param_2[9])))) &&
         ((puVar19[1] == param_2[1] &&
          ((-((int)((puVar19[0x55] ^ 0x100000) << 0xb) >> 0x1f) !=
            -((int)(param_2[0x55] << 0xb) >> 0x1f) &&
           (iVar16 = FUN_00030fde(puVar19 + 0x5c,puVar14), iVar16 != 0)))))) goto LAB_0001ceca;
    }
    puVar19 = (undefined4 *)*puVar19;
  } while( true );
}
