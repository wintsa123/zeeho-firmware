// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、mDNSCoreHaveAdvertisedMulticastServices、GetFirstActiveInterface、FindSPSInCache、found，使用字符串 "BeginSleepProcessing: m->SystemWakeOnLANEnabl…"，并访问全局量 LAB_00169024，根据条件分支处理。
// 名称：FUN_00168ff8
// 地址：0x168ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00168ff8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_34 [4];

  local_34[1] = 0;
  local_34[0] = 0;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xdc);
  local_34[2] = 0;
  if (*(char *)(param_1 + 0x117) == '\0') {
    if (mDNS_LoggingEnabled == 0) goto LAB_00169024;
    LogMsgWithLevel(2,"BeginSleepProcessing: m->SystemWakeOnLANEnabled is false");
  }
  else {
    iVar2 = mDNSCoreHaveAdvertisedMulticastServices();
    if (iVar2 == 0) {
      if (mDNS_LoggingEnabled == 0) goto LAB_00169024;
      LogMsgWithLevel(2,"BeginSleepProcessing: No advertised services");
    }
    else {
      puVar3 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
      if (puVar3 != (undefined4 *)0x0) {
        bVar1 = true;
        do {
          if (*(char *)(puVar3 + 0x527) == '\0') {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(2,"BeginSleepProcessing: %-6s not capable of magic packet wakeup",
                              (int)puVar3 + 0x145a);
            }
          }
          else {
            FindSPSInCache(param_1,puVar3 + 2,local_34);
            if (local_34[0] == 0) {
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(2,
                                "BeginSleepProcessing: %-6s %#a No Sleep Proxy Server found (Next Browse Q in %d, interval %d)"
                                ,(int)puVar3 + 0x145a,puVar3 + 0x50b,
                                (puVar3[6] + puVar3[5]) - *(int *)(param_1 + 0xdc),puVar3[6]);
              }
            }
            else {
              puVar3[0x277] = 0;
              iVar2 = 0;
              puVar7 = puVar3 + 0x9b;
              puVar3[0x278] = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond;
              puVar8 = puVar3;
              do {
                puVar8[0x266] = 0;
                puVar8 = puVar8 + 5;
                if (-1 < (int)puVar7[4]) {
                  mDNS_StopQuery(param_1,puVar7);
                }
                puVar7[4] = 0xffffffff;
                iVar5 = local_34[iVar2];
                if (iVar5 != 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar6 = *(undefined4 *)(iVar5 + 0xc);
                    uVar4 = GetRRDisplayString_rdb
                                      (iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x37);
                    LogMsgWithLevel(2,
                                    "BeginSleepProcessing: %-6s Found Sleep Proxy Server %d TTL %d %s"
                                    ,(int)puVar3 + 0x145a,iVar2,uVar6,uVar4);
                  }
                  mDNS_SetupQuestion(puVar7,puVar3[0x50a],*(int *)(local_34[iVar2] + 0x24) + 4,0x21,
                                     0x16a661,puVar3);
                  puVar7[0x91] = 1;
                  mDNS_StartQuery_internal(param_1,puVar7);
                }
                iVar2 = iVar2 + 1;
                puVar7 = puVar7 + 0x99;
              } while (iVar2 != 3);
              bVar1 = false;
            }
          }
          puVar3 = (undefined4 *)GetFirstActiveInterface(*puVar3);
        } while (puVar3 != (undefined4 *)0x0);
        if (!bVar1) {
          return;
        }
      }
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(2,"BeginSleepProcessing: Not registering with Sleep Proxy Server");
  }
LAB_00169024:
  FUN_00168fa8(param_1);
  return;
}
