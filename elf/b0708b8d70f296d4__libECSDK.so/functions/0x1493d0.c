// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、SameDomainName、mDNS_Deregister、mDNSPlatformMemAllocate，使用字符串 "FoundDomain - unknown question"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：FUN_001493d0
// 地址：0x1493d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001493d0(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;

  if ((*(short *)(param_3 + 2) == 0xc) && (*param_3 != -0x10)) {
    iVar7 = *(int *)(param_3 + 0x18);
    if (iVar7 == -2) {
      return;
    }
    iVar5 = *(int *)(param_2 + 0x260);
    if (param_2 == iVar5 + 0x10c) {
      uVar9 = 0x2c74ec;
    }
    else if (param_2 == iVar5 + 0x370) {
      uVar9 = 0x2c74fc;
    }
    else if (param_2 == iVar5 + 0x5d4) {
      uVar9 = 0x2c7510;
    }
    else if (param_2 == iVar5 + 0x838) {
      uVar9 = 0x2c7524;
    }
    else {
      if (param_2 != iVar5 + 0xa9c) {
        pcVar3 = "FoundDomain - unknown question";
        goto LAB_000e41f8;
      }
      uVar9 = 0x2c7534;
    }
    if (mDNS_LoggingEnabled != 0) {
      if (param_4 == 0) {
        puVar4 = &DAT_002b7ec0;
      }
      else {
        puVar4 = &DAT_002b7ebc;
      }
      uVar1 = GetRRDisplayString_rdb(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"FoundDomain: %p %s %s Q %##s A %s",iVar7,puVar4,uVar9,param_2 + 0x134,uVar1
                     );
    }
    if (param_4 == 0) {
      piVar6 = (int *)(iVar5 + 0xd04);
      while (*piVar6 != 0) {
        iVar7 = SameDomainName(*(int *)(*piVar6 + 0x28) + 4,*(int *)(param_3 + 0x20) + 4);
        if (iVar7 == 0) {
          piVar6 = (int *)*piVar6;
        }
        else {
          piVar8 = (int *)*piVar6;
          *piVar6 = *piVar8;
          if (mDNS_LoggingEnabled != 0) {
            uVar9 = GetRRDisplayString_rdb(piVar8 + 2,piVar8[10] + 4,param_1 + 0x37);
            LogMsgWithLevel(3,"FoundDomain: Deregistering %s",uVar9);
          }
          iVar7 = mDNS_Deregister(param_1,piVar8 + 1);
          if (iVar7 != 0) {
            LogMsgWithLevel(0,"ERROR: FoundDomain - mDNS_Deregister returned %d",iVar7);
          }
        }
      }
    }
    else {
      __ptr = mDNSPlatformMemAllocate(0x370);
      if (__ptr == (undefined4 *)0x0) {
        pcVar3 = "ERROR: FoundDomain out of memory";
LAB_000e41f8:
        LogMsgWithLevel(0,pcVar3);
        return;
      }
      mDNS_SetupResourceRecord(__ptr + 1,0,0xfffffffe,0xc,0x1c20,8,2,&DAT_001486f5,__ptr);
      MakeDomainNameFromDNSNameString(__ptr + 0x59,uVar9);
      AppendDNSNameString(__ptr + 0x59,"local");
      uVar2 = DomainNameLengthLimit(*(int *)(param_3 + 0x20) + 4,*(int *)(param_3 + 0x20) + 0x104);
      if (uVar2 < 0x101) {
        mDNSPlatformMemCopy(__ptr[10] + 4,*(int *)(param_3 + 0x20) + 4,uVar2);
      }
      else {
        *(undefined1 *)(__ptr[10] + 4) = 0;
      }
      if (mDNS_LoggingEnabled != 0) {
        uVar9 = GetRRDisplayString_rdb(__ptr + 2,__ptr[10] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"FoundDomain: Registering %s",uVar9);
      }
      iVar7 = mDNS_Register(param_1,__ptr + 1);
      if (iVar7 != 0) {
        LogMsgWithLevel(0,"ERROR: FoundDomain - mDNS_Register returned %d",iVar7);
        mDNSPlatformMemFree(__ptr);
        return;
      }
      *__ptr = *(undefined4 *)(iVar5 + 0xd04);
      *(undefined4 **)(iVar5 + 0xd04) = __ptr;
    }
  }
  return;
}
