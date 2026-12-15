// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetAuthInfoForName_internal、FUN_00148654、LogMsgWithLevel、mDNS_busy、mDNS_reentrancy，使用字符串 "SendRecordRegistration: Lock not held! mDNS_b…"，并访问全局量 LAB_000e41f8，根据条件分支处理。
// 名称：FUN_0014c18c
// 地址：0x14c18c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014c18c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 in_stack_ffffffb8;
  undefined2 uVar6;
  undefined4 in_stack_ffffffbc;
  undefined2 uVar7;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar8;

  uVar6 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  uVar7 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
  uVar8 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  uVar1 = GetAuthInfoForName_internal(param_1,*(undefined4 *)(param_2 + 0x20));
  iVar2 = FUN_00148654(param_1,uVar1);
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"SendRecordRegistration: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  if ((*(int *)(param_2 + 0xf4) == 0) || (*(int *)(*(int *)(param_2 + 0xf4) + 0x310) == 0)) {
    uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    pcVar4 = "SendRecordRegistration: No Zone information, should not happen %s";
    goto LAB_000e41f8;
  }
  iVar2 = (param_1 + 0x7c5c) - iVar2;
  iVar5 = param_1 + 0x5964;
  uVar1 = mDNS_NewMessageID(param_1);
  *(short *)(param_2 + 0xec) = (short)uVar1;
  InitializeDNSMessage(iVar5,uVar1,0x28);
  iVar3 = putZone(iVar5,param_1 + 0x5970,iVar2,*(undefined4 *)(param_2 + 0xf0),
                  CONCAT22(uVar6,*(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8));
  if (((iVar3 == 0) || (iVar3 = FUN_00149294(param_1,iVar3,param_2,iVar2), iVar3 == 0)) ||
     ((*(int *)(param_2 + 0xe0) != 0 &&
      (iVar3 = putUpdateLeaseWithLimit(iVar5,iVar3,0x1c20,iVar2), iVar3 == 0)))) {
    uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,
                    "SendRecordRegistration: Error formatting message for %s, disabling further updates"
                    ,uVar1);
    *(undefined4 *)(param_2 + 0xdc) = 8;
    return;
  }
  if (*(int *)(param_2 + 0xe8) == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"SendRecordRegistration UDP %s",uVar1);
    }
    iVar2 = *(int *)(param_2 + 0xf4);
    if (iVar2 == 0) {
      uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
      pcVar4 = "SendRecordRegistration:ERROR!! nta is NULL for %s";
      goto LAB_000e41f8;
    }
    uVar1 = GetAuthInfoForName_internal(param_1,*(undefined4 *)(param_2 + 0x20));
    iVar2 = mDNSSendDNSMessage(param_1,iVar5,iVar3,0,0,iVar2 + 0x30c,
                               CONCAT22(uVar8,*(undefined2 *)(iVar2 + 0x30a)),0,uVar1);
    if (iVar2 != 0) {
      debugf_("ERROR: SendRecordRegistration - mDNSSendDNSMessage - %d",iVar2);
    }
    goto LAB_0014c2b0;
  }
  iVar2 = *(int *)(param_2 + 0xf8);
  if (mDNS_LoggingEnabled == 0) {
    if (iVar2 != 0) goto LAB_0014c270;
  }
  else {
    uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(3,"SendRecordRegistration TCP %p %s",iVar2,uVar1);
    iVar2 = *(int *)(param_2 + 0xf8);
    if (iVar2 != 0) {
      if (mDNS_LoggingEnabled != 0) {
        uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"SendRecordRegistration: Disposing existing TCP connection for %s",uVar1);
        iVar2 = *(int *)(param_2 + 0xf8);
        if (iVar2 == 0) goto LAB_0014c27c;
      }
LAB_0014c270:
      DisposeTCPConn(iVar2);
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
  }
LAB_0014c27c:
  iVar2 = *(int *)(param_2 + 0xf4);
  if (iVar2 != 0) {
    uVar1 = FUN_0014bb94(param_1,iVar5,iVar3,1,iVar2 + 0x30c,
                         CONCAT22(uVar7,*(undefined2 *)(iVar2 + 0x30a)),iVar2 + 0x20a,0,param_2);
    *(undefined4 *)(param_2 + 0xf8) = uVar1;
LAB_0014c2b0:
    FUN_00148cbc(param_1,param_2,0);
    return;
  }
  uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
  pcVar4 = "SendRecordRegistration:Private:ERROR!! nta is NULL for %s";
LAB_000e41f8:
  LogMsgWithLevel(0,pcVar4,uVar1);
  return;
}
