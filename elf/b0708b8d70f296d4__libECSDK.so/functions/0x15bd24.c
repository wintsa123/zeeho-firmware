// 功能：实现 mDNS_StopQuery_internal：查询、读取或获取所需数据；调用 DomainNameHashValue、CacheGroupForName、DNSTypeName、debugf_、s，使用字符串 "UpdateQuestionDuplicates transferred LocalSoc…"，并访问全局量 LAB_0015bdbe，根据条件分支处理。
// 名称：mDNS_StopQuery_internal
// 地址：0x15bd24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_StopQuery_internal(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;

  puVar12 = param_2 + 0x4d;
  uVar1 = DomainNameHashValue(puVar12);
  iVar2 = CacheGroupForName(param_1,uVar1 % 499,param_2[1],puVar12);
  if ((param_2[0x46] == -2) || (param_2[0x46] == -4)) {
    puVar7 = (undefined4 *)(param_1 + 0x13c);
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 0x130);
  }
  puVar5 = (undefined4 *)*puVar7;
  if (puVar5 != (undefined4 *)0x0) {
    if (param_2 == puVar5) {
LAB_0015bdbe:
      *puVar7 = *param_2;
      if (param_2[0xe] == 0) {
        piVar11 = *(int **)(param_1 + 0x130);
        if (piVar11 != (int *)0x0) {
          piVar9 = (int *)0x0;
          do {
            if ((param_2 == (undefined4 *)piVar11[0xe]) &&
               (piVar11[0xe] = (int)piVar9, piVar9 == (int *)0x0)) {
              piVar11[3] = param_2[3];
              piVar11[4] = param_2[4];
              piVar11[5] = param_2[5];
              piVar11[6] = param_2[6];
              piVar11[7] = param_2[7];
              piVar11[0x2a] = param_2[0x2a];
              piVar11[0x2b] = param_2[0x2b];
              piVar11[0x2c] = param_2[0x2c];
              piVar11[0x37] = param_2[0x37];
              iVar10 = param_2[0x39];
              iVar6 = param_2[0x3a];
              iVar8 = param_2[0x3b];
              piVar11[0x38] = param_2[0x38];
              piVar11[0x39] = iVar10;
              piVar11[0x3a] = iVar6;
              piVar11[0x3b] = iVar8;
              piVar11[0x3c] = param_2[0x3c];
              *(undefined2 *)(piVar11 + 0x3d) = *(undefined2 *)(param_2 + 0x3d);
              piVar11[0x32] = param_2[0x32];
              iVar10 = param_2[0x34];
              piVar11[0x33] = param_2[0x33];
              piVar11[0x34] = iVar10;
              *(undefined1 *)(piVar11 + 0x36) = *(undefined1 *)(param_2 + 0x36);
              *(undefined2 *)(piVar11 + 0x35) = *(undefined2 *)(param_2 + 0x35);
              *(undefined2 *)((int)piVar11 + 0xd6) = *(undefined2 *)((int)param_2 + 0xd6);
              *(undefined2 *)((int)piVar11 + 0x132) = *(undefined2 *)((int)param_2 + 0x132);
              piVar11[0x30] = param_2[0x30];
              piVar11[0x40] = param_2[0x40];
              piVar11[0x41] = param_2[0x41];
              piVar11[0x42] = param_2[0x42];
              *(undefined2 *)(piVar11 + 0x43) = *(undefined2 *)(param_2 + 0x43);
              iVar10 = param_2[0x45];
              piVar11[0x44] = param_2[0x44];
              piVar11[0x45] = iVar10;
              param_2[0x30] = 0;
              param_2[0x37] = 0;
              if (piVar11[0x30] != 0) {
                uVar3 = DNSTypeName((short)piVar11[0x8d]);
                debugf_("UpdateQuestionDuplicates transferred LocalSocket pointer for %##s (%s)",
                        piVar11 + 0x4d,uVar3);
              }
              iVar10 = piVar11[0x37];
              if (iVar10 != 0) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar3 = DNSTypeName((short)piVar11[0x8d]);
                  LogMsgWithLevel(3,"UpdateQuestionDuplicates transferred nta pointer for %##s (%s)"
                                  ,piVar11 + 0x4d,uVar3);
                  iVar10 = piVar11[0x37];
                }
                *(int **)(iVar10 + 0x328) = piVar11;
              }
              if (param_2[0x3e] == 0) {
LAB_0015c178:
                if (param_2[0x40] == 3) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar3 = DNSTypeName((short)piVar11[0x8d]);
                    LogMsgWithLevel(3,"UpdateQuestionDuplicates transferred LLQ state for %##s (%s)"
                                    ,piVar11 + 0x4d,uVar3);
                  }
LAB_0015c1a0:
                  param_2[0x40] = 0;
                }
              }
              else {
                if (mDNS_LoggingEnabled != 0) {
                  LogMsgWithLevel(3,"UpdateQuestionDuplicates did not transfer tcp pointer");
                  goto LAB_0015c178;
                }
                if (param_2[0x40] == 3) goto LAB_0015c1a0;
              }
              SetNextQueryTime(param_1,piVar11);
              piVar9 = piVar11;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
      else if (mDNS_LoggingEnabled != 0) {
        uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        iVar10 = param_2[0xe];
        uVar4 = DNSTypeName(*(undefined2 *)(iVar10 + 0x234));
        LogMsgWithLevel(3,
                        "UpdateQuestionDuplicates: question %p %##s (%s) duplicate of %p %##s (%s)",
                        param_2,puVar12,uVar3,iVar10,iVar10 + 0x134,uVar4);
      }
      param_2[4] = 0xffffffff;
      if ((iVar2 != 0) && (piVar11 = *(int **)(iVar2 + 8), piVar11 != (int *)0x0)) {
        do {
          if ((undefined4 *)piVar11[0x10] == param_2) {
            piVar9 = *(int **)(param_1 + 0x130);
            if (piVar9 != (int *)0x0) {
              do {
                if (((0 < piVar9[4]) && (piVar9[0xe] == 0)) &&
                   (iVar2 = ResourceRecordAnswersQuestion(piVar11 + 1,piVar9), iVar2 != 0)) {
                  uVar3 = GetRRDisplayString_rdb(piVar11 + 1,piVar11[9] + 4,param_1 + 0x37);
                  debugf_("mDNS_StopQuery_internal: Updating CRActiveQuestion to %p for cache record %s, Original question CurrentAnswers %d, new question CurrentAnswers %d, SuppressQuery %d"
                          ,piVar9,uVar3,param_2[8],piVar9[8],piVar9[0x2d]);
                  piVar11[0x10] = (int)piVar9;
                  goto LAB_0015be02;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            piVar11[0x10] = 0;
            *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
          }
LAB_0015be02:
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
      if (*(undefined4 **)(param_1 + 0x138) == param_2) {
        uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        debugf_("mDNS_StopQuery_internal: Just deleted the currently active question: %##s (%s)",
                puVar12,uVar3);
        *(undefined4 *)(param_1 + 0x138) = *param_2;
      }
      if (*(undefined4 **)(param_1 + 0x134) == param_2) {
        uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        debugf_("mDNS_StopQuery_internal: Just deleted a new question that wasn\'t even answered yet: %##s (%s)"
                ,puVar12,uVar3);
        *(undefined4 *)(param_1 + 0x134) = *param_2;
      }
      if (*(undefined4 **)(param_1 + 0x140) == param_2) {
        *(undefined4 *)(param_1 + 0x140) = *param_2;
      }
      if (*(undefined4 **)(param_1 + 0x144) == param_2) {
        uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
        LogMsgWithLevel(0,
                        "mDNS_StopQuery_internal: Just deleted the current restart question: %##s (%s)"
                        ,puVar12,uVar3);
        *(undefined4 *)(param_1 + 0x144) = *param_2;
      }
      *param_2 = 0;
      if (param_2[0x3e] != 0) {
        DisposeTCPConn();
        param_2[0x3e] = 0;
      }
      if (param_2[0x30] != 0) {
        mDNSPlatformUDPClose();
        param_2[0x30] = 0;
      }
      if ((*(short *)((int)param_2 + 0x132) != 0) && (param_2[0x8e] != 0)) {
        for (piVar11 = *(int **)(param_1 + 0x130); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
        {
          if ((*(short *)((int)piVar11 + 0x132) != 0) && (piVar11[0x8e] != 0)) goto LAB_0015bf30;
        }
        if (*(int *)(param_1 + 0x27b4) == 0) {
          LogMsgWithLevel(0,"mDNS_StopQuery ERROR LLQNAT.clientContext NULL");
        }
        else {
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"Stopping LLQNAT");
          }
          mDNS_StopNATOperation_internal(param_1,param_1 + 0x277c);
          *(undefined4 *)(param_1 + 0x27b4) = 0;
        }
LAB_0015bf30:
        if (param_2[0x40] == 3) {
          param_2[0x41] = 0;
          sendLLQRefresh(param_1,param_2);
          if (param_2[0x3e] != 0) {
            *(undefined4 *)(param_2[0x3e] + 0x2304) = 0;
            param_2[0x3e] = 0;
          }
        }
      }
      if (param_2[0x37] == 0) {
        return 0;
      }
      CancelGetZoneData(param_1);
      param_2[0x37] = 0;
      return 0;
    }
    while (puVar7 = (undefined4 *)*puVar5, puVar7 != (undefined4 *)0x0) {
      if (puVar7 == param_2) {
        puVar7 = puVar5;
        goto LAB_0015bdbe;
      }
      puVar5 = puVar7;
    }
  }
  if ((int)param_2[4] < 0) {
    return 0xfffefffb;
  }
  uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x8d));
  LogMsgWithLevel(0,"mDNS_StopQuery_internal: Question %##s (%s) not found in active list",puVar12,
                  uVar3);
  return 0xfffefffb;
}
