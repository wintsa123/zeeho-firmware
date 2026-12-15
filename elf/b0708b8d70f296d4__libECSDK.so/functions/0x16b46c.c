// 功能：实现 DNSServerChangeForQuestion：处理相关业务逻辑；调用 mDNS_NewMessageID、LogMsgWithLevel、DomainNameHashValue、CacheGroupForName、SameNameRecordAnswersQuestion，使用字符串 "DNSServerChangeForQuestion: ERROR: Called for…"，并访问全局量 LAB_0016b49a，根据条件分支处理。
// 名称：DNSServerChangeForQuestion
// 地址：0x16b46c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DNSServerChangeForQuestion(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;

  piVar8 = param_2 + 0x4d;
  uVar3 = mDNS_NewMessageID();
  *(undefined2 *)((int)param_2 + 0x132) = uVar3;
  if (param_2[0xe] != 0) {
    LogMsgWithLevel(0,"DNSServerChangeForQuestion: ERROR: Called for duplicate question %##s",piVar8
                   );
    piVar8 = (int *)*param_2;
    goto LAB_0016b49a;
  }
  uVar4 = DomainNameHashValue(piVar8);
  iVar7 = CacheGroupForName(param_1,uVar4 % 499,param_2[1],piVar8);
  piVar9 = *(int **)(param_1 + 0x134);
  iVar10 = param_2[0x32];
  if (piVar9 == (int *)0x0) {
    bVar2 = false;
  }
  else {
    do {
      if (param_2 == piVar9) {
        bVar2 = true;
        break;
      }
      piVar9 = (int *)*piVar9;
      bVar2 = false;
    } while (piVar9 != (int *)0x0);
  }
  param_2[0x32] = param_3;
  if (iVar7 != 0) {
    for (piVar9 = *(int **)(iVar7 + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      iVar5 = SameNameRecordAnswersQuestion(piVar9 + 1,param_2);
      if (iVar5 != 0) {
        if (mDNS_LoggingEnabled == 0) {
          param_2[0x32] = iVar10;
          piVar9 = *(int **)(iVar7 + 8);
          if (piVar9 == (int *)0x0) {
            iVar7 = 0;
            if (!bVar2) goto LAB_0016b612;
            goto LAB_0016b5ee;
          }
        }
        else {
          iVar5 = piVar9[10];
          if (iVar5 != 0) {
            iVar5 = iVar5 + 8;
          }
          LogMsgWithLevel(3,
                          "CacheRecordResetDNSServer: Found cache record %##s for new DNSServer address: %#a"
                          ,piVar9[8],iVar5);
          param_2[0x32] = iVar10;
          piVar9 = *(int **)(iVar7 + 8);
          if (piVar9 == (int *)0x0) goto LAB_0016b5e2;
        }
        bVar1 = true;
        goto LAB_0016b54e;
      }
    }
    param_2[0x32] = iVar10;
    bVar1 = false;
    piVar9 = *(int **)(iVar7 + 8);
    if (piVar9 != (int *)0x0) {
LAB_0016b54e:
      iVar7 = param_3 + 8;
      if (param_3 == 0) {
        iVar7 = 0;
      }
      do {
        iVar10 = SameNameRecordAnswersQuestion(piVar9 + 1,param_2);
        if (iVar10 != 0) {
          if (bVar1) {
            if (mDNS_LoggingEnabled != 0) {
              iVar10 = piVar9[10];
              if (iVar10 != 0) {
                iVar10 = iVar10 + 8;
              }
              LogMsgWithLevel(3,
                              "CacheRecordResetDNSServer: Flushing Resourcerecord %##s, before:%#a, after:%#a"
                              ,piVar9[8],iVar10,iVar7);
            }
            mDNS_PurgeCacheResourceRecord(param_1,piVar9);
            if (bVar2) {
              if (piVar9[0x10] != 0) {
                LogMsgWithLevel(0,
                                "CacheRecordResetDNSServer: ERROR!!: CRActiveQuestion %p set, current question %p, name %##s"
                                ,piVar9[0x10],param_2,piVar8);
                piVar9[0x10] = 0;
              }
              goto LAB_0016b5c8;
            }
          }
          if (mDNS_LoggingEnabled != 0) {
            iVar10 = piVar9[10];
            if (iVar10 != 0) {
              iVar10 = iVar10 + 8;
            }
            LogMsgWithLevel(3,
                            "CacheRecordResetDNSServer: resetting cache record %##s DNSServer address before:%#a, after:%#a, CRActiveQuestion %p"
                            ,piVar9[8],iVar10,iVar7,piVar9[0x10]);
          }
          piVar9[10] = param_3;
        }
LAB_0016b5c8:
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
      if (bVar1) {
LAB_0016b5e2:
        iVar7 = mDNS_LoggingEnabled;
        if (bVar2) {
          if (mDNS_LoggingEnabled != 0) {
            uVar6 = DNSTypeName((short)param_2[0x8d]);
            LogMsgWithLevel(3,
                            "CacheRecordResetDNSServer: deliverAddEvents not set for question %p %##s (%s)"
                            ,param_2,piVar8,uVar6);
            piVar8 = (int *)*param_2;
            goto LAB_0016b49a;
          }
        }
        else {
LAB_0016b612:
          if ((param_2[0x92] == 0) || (param_2[0x2d] == 0)) {
            if (iVar7 != 0) {
              uVar6 = DNSTypeName((short)param_2[0x8d]);
              LogMsgWithLevel(3,"CacheRecordResetDNSServer: deliverAddEvents set for %p %##s (%s)",
                              param_2,piVar8,uVar6);
            }
            piVar8 = (int *)*param_2;
            param_2[0x31] = 1;
            if (piVar8 == (int *)0x0) {
              param_2[0x32] = param_3;
              return;
            }
            do {
              if (param_2 == (int *)piVar8[0xe]) {
                piVar8[0x31] = 1;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          else if (iVar7 != 0) {
            uVar6 = DNSTypeName((short)param_2[0x8d]);
            LogMsgWithLevel(3,
                            "CacheRecordResetDNSServer: deliverAddEvents not set for suppressed question %p %##s (%s)"
                            ,param_2,piVar8,uVar6);
            piVar8 = (int *)*param_2;
            goto LAB_0016b49a;
          }
        }
      }
    }
  }
LAB_0016b5ee:
  piVar8 = (int *)*param_2;
LAB_0016b49a:
  param_2[0x32] = param_3;
  if (piVar8 != (int *)0x0) {
    do {
      if ((int *)piVar8[0xe] == param_2) {
        iVar7 = param_2[0x34];
        piVar8[0x33] = param_2[0x33];
        piVar8[0x34] = iVar7;
        piVar8[0x32] = param_3;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
  }
  return;
}
