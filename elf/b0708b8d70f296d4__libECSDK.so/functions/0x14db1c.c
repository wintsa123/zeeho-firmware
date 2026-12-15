// 功能：实现 mDNS_SetPrimaryInterfaceInfo：设置、写入或发送数据；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNS_Lock_、debugf_，使用字符串 "mDNS_SetPrimaryInterfaceInfo: mDNS_busy (%ld)…"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：mDNS_SetPrimaryInterfaceInfo
// 地址：0x14db1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_SetPrimaryInterfaceInfo(int param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  int local_34;
  int local_2c;

  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
    LogMsgWithLevel(0,"mDNS_SetPrimaryInterfaceInfo: mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    *(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30));
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 4)) {
    pcVar8 = "mDNS_SetPrimaryInterfaceInfo v4 address - incorrect type.  Discarding. %#a";
LAB_000e41f8:
    LogMsgWithLevel(0,pcVar8,param_2);
    return;
  }
  if ((param_3 != (int *)0x0) && (*param_3 != 6)) {
    pcVar8 = "mDNS_SetPrimaryInterfaceInfo v6 address - incorrect type.  Discarding. %#a";
    param_2 = param_3;
    goto LAB_000e41f8;
  }
  if ((param_4 != (int *)0x0) && (*param_4 != 4)) {
    pcVar8 = "mDNS_SetPrimaryInterfaceInfo passed non-v4 router.  Discarding. %#a";
    param_2 = param_4;
    goto LAB_000e41f8;
  }
  mDNS_Lock_(param_1,"mDNS_SetPrimaryInterfaceInfo");
  iVar9 = *(int *)(param_1 + 0x200c);
  if (param_2 == (int *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = param_2[1];
  }
  if (param_3 == (int *)0x0) {
    if (((*(int *)(param_1 + 0x2020) == 0) && (*(int *)(param_1 + 0x2024) == 0)) &&
       (*(int *)(param_1 + 0x2028) == 0)) {
      iVar10 = 0;
      iVar5 = *(int *)(param_1 + 0x202c);
      goto LAB_0014df10;
    }
  }
  else if (((*(int *)(param_1 + 0x2020) == param_3[1]) && (param_3[2] == *(int *)(param_1 + 0x2024))
           ) && (param_3[3] == *(int *)(param_1 + 0x2028))) {
    iVar10 = param_3[4];
    iVar5 = *(int *)(param_1 + 0x202c);
LAB_0014df10:
    bVar15 = iVar10 != iVar5;
    goto LAB_0014db9e;
  }
  bVar15 = true;
LAB_0014db9e:
  iVar10 = *(int *)(param_1 + 0x1ff8);
  if (param_4 == (int *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = param_4[1];
  }
  bVar1 = iVar10 != local_2c || iVar9 != local_34;
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x200c) = 0;
  }
  else {
    if (bVar1) {
      debugf_("mDNS_SetPrimaryInterfaceInfo: address changed from %#a to %#a",param_1 + 0x2008,
              param_2);
    }
    iVar5 = param_2[1];
    iVar7 = param_2[2];
    iVar11 = param_2[3];
    *(int *)(param_1 + 0x2008) = *param_2;
    *(int *)(param_1 + 0x200c) = iVar5;
    *(int *)(param_1 + 0x2010) = iVar7;
    *(int *)(param_1 + 0x2014) = iVar11;
    *(int *)(param_1 + 0x2018) = param_2[4];
  }
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2020) = 0;
    *(undefined4 *)(param_1 + 0x2024) = 0;
    *(undefined4 *)(param_1 + 0x2028) = 0;
    *(undefined4 *)(param_1 + 0x202c) = 0;
  }
  else {
    iVar5 = param_3[1];
    iVar7 = param_3[2];
    iVar11 = param_3[3];
    *(int *)(param_1 + 0x201c) = *param_3;
    *(int *)(param_1 + 0x2020) = iVar5;
    *(int *)(param_1 + 0x2024) = iVar7;
    *(int *)(param_1 + 0x2028) = iVar11;
    *(int *)(param_1 + 0x202c) = param_3[4];
  }
  if (param_4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1ff8) = 0;
  }
  else {
    iVar5 = param_4[1];
    iVar7 = param_4[2];
    iVar11 = param_4[3];
    *(int *)(param_1 + 0x1ff4) = *param_4;
    *(int *)(param_1 + 0x1ff8) = iVar5;
    *(int *)(param_1 + 0x1ffc) = iVar7;
    *(int *)(param_1 + 0x2000) = iVar11;
    *(int *)(param_1 + 0x2004) = param_4[4];
  }
  if (bVar1 || bVar15) {
    if (mDNS_LoggingEnabled != 0) {
      if (iVar9 == local_34) {
        pcVar8 = "";
      }
      else {
        pcVar8 = "v4Changed ";
      }
      if (iVar10 == local_2c) {
        pcVar12 = "";
      }
      else {
        pcVar12 = "RouterChanged ";
      }
      if (bVar15) {
        pcVar6 = "v6Changed ";
      }
      else {
        pcVar6 = "";
      }
      LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo: %s%s%s%#a %#a %#a",pcVar8,pcVar12,pcVar6,
                      param_2,param_3,param_4);
    }
    piVar14 = *(int **)(param_1 + 0x26fc);
    if (piVar14 != (int *)0x0) {
      do {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo updating host name registrations for %##s"
                          ,piVar14 + 0x10);
        }
        if ((1 < *(byte *)(piVar14 + 0x51)) &&
           (*(int *)(piVar14[0x59] + 4) != *(int *)(param_1 + 0x200c))) {
          if (mDNS_LoggingEnabled != 0) {
            uVar4 = GetRRDisplayString_rdb(piVar14 + 0x51,piVar14[0x59] + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar4);
          }
          mDNS_Deregister_internal(param_1,piVar14 + 0x50,0);
        }
        if ((1 < *(byte *)(piVar14 + 300)) &&
           ((((iVar5 = piVar14[0x134], *(int *)(iVar5 + 4) != *(int *)(param_1 + 0x2020) ||
              (*(int *)(iVar5 + 8) != *(int *)(param_1 + 0x2024))) ||
             (*(int *)(iVar5 + 0xc) != *(int *)(param_1 + 0x2028))) ||
            (*(int *)(iVar5 + 0x10) != *(int *)(param_1 + 0x202c))))) {
          if (mDNS_LoggingEnabled != 0) {
            uVar4 = GetRRDisplayString_rdb(piVar14 + 300,iVar5 + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar4);
          }
          mDNS_Deregister_internal(param_1,piVar14 + 299,0);
        }
        FUN_0014aac8(param_1,piVar14);
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x27c8) = 0;
      uVar2 = mDNSPlatformOneSecond;
      uVar13 = mDNSPlatformOneSecond + 3 & (int)mDNSPlatformOneSecond >> 0x20;
      if (mDNSPlatformOneSecond < 0xfffffffd) {
        uVar13 = mDNSPlatformOneSecond;
      }
      *(int *)(param_1 + 0x27c0) = (int)uVar13 >> 2;
      iVar7 = mDNS_LoggingEnabled;
      iVar5 = uVar2 * 5;
      iVar3 = *(int *)(param_1 + 0xdc);
      iVar11 = iVar3 + iVar5;
      if (param_2 != (int *)0x0) {
        iVar5 = 0;
        iVar11 = iVar3;
      }
      *(int *)(param_1 + 0x100) = iVar3;
      *(int *)(param_1 + 0x27c4) = iVar11;
      *(undefined2 *)(param_1 + 0x27d8) = 0;
      if (iVar7 != 0) {
        if (iVar9 == local_34) {
          pcVar8 = "";
          pcVar12 = " RouterChanged";
        }
        else if (iVar10 == local_2c) {
          pcVar8 = " v4Changed";
          pcVar12 = "";
        }
        else {
          pcVar8 = " v4Changed";
          pcVar12 = " RouterChanged";
        }
        LogMsgWithLevel(3,"mDNS_SetPrimaryInterfaceInfo:%s%s: retryGetAddr in %d %d",pcVar8,pcVar12,
                        iVar5,iVar3);
      }
    }
    if (*(int *)(param_1 + 0x2044) != -1) {
      mDNS_StopQuery_internal(param_1,param_1 + 0x2034);
    }
    iVar9 = *(int *)(param_1 + 0xdc);
    *(undefined1 *)(param_1 + 0x24fc) = 0;
    if (iVar9 == 0) {
      iVar9 = 1;
    }
    *(int *)(param_1 + 0x1fe8) = iVar9;
  }
  mDNS_Unlock_(param_1,"mDNS_SetPrimaryInterfaceInfo");
  return;
}
