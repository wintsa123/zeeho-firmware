// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 debugf_、putUpdateLeaseWithLimit、LogMsgWithLevel、ActivateUnicastRegistration、mDNSSendDNSMessage，使用字符串 "SendGroupRRMessage: Could not merge records"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：FUN_0014bf70
// 地址：0x14bf70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014bf70(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 in_stack_ffffffc4;
  undefined2 uVar9;
  undefined4 in_stack_ffffffc8;
  undefined2 uVar10;

  uVar9 = (undefined2)((uint)in_stack_ffffffc4 >> 0x10);
  uVar10 = (undefined2)((uint)in_stack_ffffffc8 >> 0x10);
  if (param_2 == 0) {
    debugf_("SendGroupRRMessage: Could not merge records");
    return;
  }
  if ((param_4 == 0) || (*(int *)(param_4 + 8) == 0)) {
    iVar6 = param_1 + 0x5f10;
  }
  else {
    iVar6 = param_1 + 0x7c5c;
  }
  iVar8 = param_1 + 0x5964;
  iVar1 = putUpdateLeaseWithLimit(iVar8,param_3,0x1c20,iVar6);
  if (iVar1 == 0) {
    LogMsgWithLevel(0,
                    "SendGroupRRMessage: ERROR: Could not put lease option, failing the group registration"
                   );
    piVar5 = *(int **)(param_1 + 0x1fc0);
    if (piVar5 != (int *)0x0) {
      do {
        piVar5[0x4f] = 1;
        piVar5[0x24] = 0;
        ActivateUnicastRegistration(param_1,piVar5);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      return;
    }
  }
  else if (*(int *)(param_2 + 0xe8) == 0) {
    iVar8 = mDNSSendDNSMessage(param_1,iVar8,iVar1,0,0,*(int *)(param_2 + 0xf4) + 0x30c,
                               CONCAT22(uVar10,*(undefined2 *)(*(int *)(param_2 + 0xf4) + 0x30a)),0,
                               param_4);
    if (iVar8 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,
                        "SendGroupRRMessage: Sent a group UDP update ID: %d start %p, end %p, limit %p"
                        ,CONCAT11(*(undefined1 *)(param_1 + 0x5964),
                                  *(undefined1 *)(param_1 + 0x5965)),param_1 + 0x5970,iVar1,iVar6);
      }
    }
    else if (mDNS_LoggingEnabled != 0) {
      uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      uVar2 = 3;
      pcVar4 = "SendGroupRRMessage: Cannot send UDP message for %s";
      goto LAB_000e41f8;
    }
  }
  else {
    if (*(int *)(param_2 + 0xf8) != 0) {
      uVar2 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      debugf_("SendGroupRRMessage: Disposing existing TCP connection for %s",uVar2);
      if (*(int *)(param_2 + 0xf8) != 0) {
        DisposeTCPConn();
        *(undefined4 *)(param_2 + 0xf8) = 0;
      }
    }
    iVar7 = *(int *)(param_2 + 0xf4);
    if (iVar7 == 0) {
      uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      pcVar4 = "SendGroupRRMessage:ERROR!! nta is NULL for %s";
      uVar2 = 0;
LAB_000e41f8:
      LogMsgWithLevel(uVar2,pcVar4,uVar3);
      return;
    }
    iVar8 = FUN_0014bb94(param_1,iVar8,iVar1,1,iVar7 + 0x30c,
                         CONCAT22(uVar9,*(undefined2 *)(iVar7 + 0x30a)),iVar7 + 0x20a,0,param_2);
    *(int *)(param_2 + 0xf8) = iVar8;
    if (iVar8 == 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        uVar2 = 3;
        pcVar4 = "SendGroupRRMessage: Cannot establish TCP connection for %s";
        goto LAB_000e41f8;
      }
    }
    else if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(3,"SendGroupRRMessage: Sent a group update ID: %d start %p, end %p, limit %p",
                      CONCAT11(*(undefined1 *)(param_1 + 0x5964),*(undefined1 *)(param_1 + 0x5965)),
                      param_1 + 0x5970,iVar1,iVar6);
    }
  }
  return;
}
