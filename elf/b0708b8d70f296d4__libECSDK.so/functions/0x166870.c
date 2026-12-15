// 功能：实现 mDNS_RegisterInterface：初始化、分配或创建对象并建立所需关联；调用 LogMsgWithLevel、mDNS_Lock_、mDNS_Unlock_、FUN_0015cf04、s，使用字符串 "mDNS_RegisterInterface: Error! Tried to regis…"，并访问全局量 LAB_00166af4，根据条件分支处理。
// 名称：mDNS_RegisterInterface
// 地址：0x166870
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_RegisterInterface(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;

  if (param_2[0x50a] == 0) {
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with zero InterfaceID"
                    ,param_2 + 0x50b);
    return 0xfffefff3;
  }
  puVar9 = (undefined4 *)(param_1 + 0x1fd4);
  if (param_2[0x510] == 4) {
    if (param_2[0x511] == 0) goto LAB_00166af4;
  }
  else if ((param_2[0x510] != 6) ||
          (((param_2[0x511] == 0 && param_2[0x512] == 0) && param_2[0x513] == 0) &&
           param_2[0x514] == 0)) {
LAB_00166af4:
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with invalid mask %#a"
                    ,param_2 + 0x50b);
    return 0xfffefff3;
  }
  mDNS_Lock_(param_1,"mDNS_RegisterInterface");
  *(undefined1 *)(param_2 + 1) = 1;
  if (param_2[0x50b] == 4) {
    if (*(char *)((int)param_2 + 0x149b) == '\0') {
      *(undefined1 *)((int)param_2 + 5) = 0;
      uVar8 = 0;
    }
    else {
      *(undefined1 *)((int)param_2 + 5) = 1;
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0;
    *(undefined1 *)((int)param_2 + 5) = 0;
    if ((param_2[0x50b] == 6) && (uVar8 = 0, *(char *)((int)param_2 + 0x149b) != '\0')) {
      uVar8 = 1;
    }
  }
  *(undefined1 *)((int)param_2 + 6) = uVar8;
  param_2[6] = 0xffffffff;
  param_2[0x9f] = 0xffffffff;
  param_2[0x138] = 0xffffffff;
  param_2[0x1d1] = 0xffffffff;
  param_2[0x277] = 0xffffffff;
  param_2[0x266] = 0;
  param_2[0x26b] = 0;
  param_2[0x270] = 0;
  param_2[0x278] = *(undefined4 *)(param_1 + 0xdc);
  puVar6 = *(undefined4 **)(param_1 + 0x1fd4);
  if (puVar6 != (undefined4 *)0x0) {
    if (param_2 != puVar6) {
      bVar1 = true;
      puVar10 = puVar9;
      do {
        if (puVar6[0x50a] == param_2[0x50a]) {
          *(undefined1 *)(param_2 + 1) = 0;
          puVar9 = (undefined4 *)*puVar10;
          iVar7 = param_2[0x50b];
          if (iVar7 == puVar9[0x50b]) {
            bVar1 = false;
          }
          if (iVar7 == 4) {
            if (*(char *)((int)param_2 + 0x149b) != '\0') {
              *(undefined1 *)((int)puVar9 + 5) = 1;
              iVar7 = param_2[0x50b];
              puVar9 = (undefined4 *)*puVar10;
              goto LAB_0016698c;
            }
          }
          else {
LAB_0016698c:
            if ((iVar7 == 6) && (*(char *)((int)param_2 + 0x149b) != '\0')) {
              *(undefined1 *)((int)puVar9 + 6) = 1;
              goto LAB_0016695e;
            }
          }
        }
        else {
LAB_0016695e:
          puVar9 = (undefined4 *)*puVar10;
        }
        puVar6 = (undefined4 *)*puVar9;
        if (puVar6 == (undefined4 *)0x0) goto LAB_001669dc;
        puVar10 = puVar9;
      } while (puVar6 != param_2);
    }
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo that\'s already in the list"
                   );
    mDNS_Unlock_(param_1,"mDNS_RegisterInterface");
    return 0xfffefff5;
  }
  bVar1 = true;
LAB_001669dc:
  *param_2 = 0;
  *puVar9 = param_2;
  if (*(char *)((int)param_2 + 0x149a) != '\0') {
    FUN_0015cf04(param_1,param_2);
  }
  if (mDNS_LoggingEnabled != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      pcVar3 = "already represented in list; marking inactive for now";
    }
    else {
      pcVar3 = "not represented in list; marking active and retriggering queries";
    }
    LogMsgWithLevel(3,"mDNS_RegisterInterface: InterfaceID %p %s (%#a) %s",param_2[0x50a],
                    (int)param_2 + 0x145a,param_2 + 0x50b,pcVar3);
  }
  if (*(char *)(param_2 + 0x527) != '\0') {
    mDNS_ActivateNetWake_internal(param_1,param_2);
  }
  iVar7 = mDNSPlatformOneSecond;
  if ((*(char *)((int)param_2 + 0x149b) == '\0') || ((!bVar1 && (*(char *)(param_2 + 1) == '\0'))))
  goto LAB_00166ac0;
  if (param_3 == 0) {
    iVar7 = mDNSPlatformOneSecond / 2;
    if (*(int *)(param_1 + 0xec) == 0) {
      iVar11 = *(int *)(param_1 + 0xdc);
      bVar2 = 8;
      iVar4 = mDNSRandom((mDNSPlatformOneSecond + 2) / 3,8,(mDNSPlatformOneSecond + 2) * 0x55555556)
      ;
      *(int *)(param_1 + 0xec) = iVar4 + iVar11;
    }
    else {
      bVar2 = 8;
    }
  }
  else {
    if (*(int *)(param_1 + 0xec) == 0) {
      iVar11 = *(int *)(param_1 + 0xdc);
      iVar4 = mDNSRandom((mDNSPlatformOneSecond + 2) / 3,0,(mDNSPlatformOneSecond + 2) * 0x55555556)
      ;
      *(int *)(param_1 + 0xec) = iVar4 + iVar11;
    }
    bVar2 = 1;
    iVar7 = iVar7 * 5;
    LogMsgWithLevel(0,"mDNS_RegisterInterface: Frequent transitions for interface %s (%#a)",
                    (int)param_2 + 0x145a,param_2 + 0x50b);
  }
  iVar4 = 0;
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_RegisterInterface: %s (%#a) probedelay %d",(int)param_2 + 0x145a,
                    param_2 + 0x50b,iVar7);
    iVar4 = mDNS_LoggingEnabled;
  }
  iVar11 = *(int *)(param_1 + 0x1fe0);
  iVar7 = iVar7 + *(int *)(param_1 + 0xdc);
  if (iVar11 == 0) {
    if (iVar7 == 0) {
      iVar7 = 1;
    }
LAB_00166b52:
    *(int *)(param_1 + 0x1fe0) = iVar7;
  }
  else if (iVar7 == 0) {
    if (iVar11 < 1) {
      iVar7 = 1;
      goto LAB_00166b52;
    }
  }
  else if (iVar11 - iVar7 < 0) goto LAB_00166b52;
  iVar7 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 0x3c;
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x11c) = iVar7;
  if (iVar4 != 0) {
    LogMsgWithLevel(3,"mDNS_RegisterInterface: Setting AnnounceOwner");
  }
  piVar12 = *(int **)(param_1 + 0x130);
  if (piVar12 != (int *)0x0) {
    do {
      while ((*(short *)((int)piVar12 + 0x132) != 0 ||
             ((piVar12[0x46] != 0 && (piVar12[0x46] != param_2[0x50a]))))) {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_00166c06;
      }
      if ((param_3 == 0) ||
         ((iVar7 = param_2[0x50a], piVar12[0xb] != iVar7 && (iVar7 != piVar12[0xc])))) {
        iVar4 = 0;
        iVar7 = (mDNSPlatformOneSecond + 2) / 3;
      }
      else {
        iVar4 = mDNSPlatformOneSecond * 5;
        iVar7 = ((mDNSPlatformOneSecond + 2) / 3) * 9;
        if (mDNS_LoggingEnabled != 0) {
          uVar5 = DNSTypeName((short)piVar12[0x8d]);
          LogMsgWithLevel(3,
                          "No cache records expired for %##s (%s); okay to delay questions a little"
                          ,piVar12 + 0x4d,uVar5);
        }
      }
      iVar11 = piVar12[4];
      if (iVar11 == 0 || iVar7 < iVar11) {
        piVar12[4] = iVar7;
        piVar12[0x2a] = 2;
        iVar11 = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0xdc);
      piVar12[7] = 0;
      piVar12[3] = iVar4 + (iVar7 - iVar11);
      SetNextQueryTime(param_1,piVar12);
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
LAB_00166c06:
  piVar12 = *(int **)(param_1 + 0x1fc0);
  if (piVar12 != (int *)0x0) {
    iVar7 = piVar12[7];
    if (iVar7 == 0) goto LAB_00166c40;
LAB_00166c2a:
    if (iVar7 == 0) goto LAB_00166c58;
    do {
      if (iVar7 == param_2[0x50a]) goto LAB_00166c58;
      while( true ) {
        do {
          piVar12 = (int *)*piVar12;
          if (piVar12 == (int *)0x0) goto LAB_00166ac0;
          iVar7 = piVar12[7];
          if (iVar7 != 0) goto LAB_00166c2a;
LAB_00166c40:
          if (*(char *)((int)piVar12 + 0x46) != '\0') goto LAB_00166c2a;
          iVar7 = IsLocalDomain(piVar12[8]);
        } while (iVar7 == 0);
        iVar7 = piVar12[7];
        if (iVar7 != 0) break;
LAB_00166c58:
        if ((char)piVar12[1] == '\x10') {
          uVar8 = 0;
          if (piVar12[0xd] == 0) {
            uVar8 = 3;
            *(undefined1 *)(piVar12 + 1) = 2;
          }
        }
        else if ((char)piVar12[1] == '\x02') {
          uVar8 = 3;
        }
        else {
          uVar8 = 0;
        }
        *(undefined1 *)((int)piVar12 + 0x7d) = uVar8;
        if (*(byte *)((int)piVar12 + 0x7e) < bVar2) {
          *(byte *)((int)piVar12 + 0x7e) = bVar2;
        }
        piVar12[0x21] = 0;
        FUN_001587e0(param_1,piVar12);
      }
    } while( true );
  }
LAB_00166ac0:
  FUN_0015fca4(param_1);
  CheckSuppressUnusableQuestions(param_1);
  mDNS_UpdateAllowSleep(param_1);
  mDNS_Unlock_(param_1,"mDNS_RegisterInterface");
  return 0;
}
