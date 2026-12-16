// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmAclCloseIndHandler
// 地址：0x19d200
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclCloseIndHandler(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;

  iVar4 = *param_1;
  local_2c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s addr:%04X%02X%06X",0x316350,*(undefined2 *)(iVar4 + 0xe)
                        ,*(undefined1 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 8));
  }
  local_34 = *(undefined4 *)(iVar4 + 8);
  local_30 = *(uint *)(iVar4 + 0xc);
  uVar1 = *(undefined1 *)(iVar4 + 0x10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s addr:%04X%02X%06X reason:%04X",0x31636c,local_30 >> 0x10
                        ,local_30 & 0xff,local_34,uVar1);
  }
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    if (*(short *)((int)param_1 + 0x16) == 6) {
      if (((*(char *)((int)param_1 + 0x172) != '\0') && ((short)param_1[0x67] == 0x106)) &&
         (iVar3 = CsrBtBdAddrEq(&local_34,param_1 + 100), iVar3 != 0)) {
        CsrBtCmDmLocalQueueHandler();
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
    }
    else if (((*(short *)((int)param_1 + 0x16) == 0x49) && (iVar3 = ap_is_log_enable(), iVar3 != 0))
            && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"::dmMsgInProgress BT_CM_DM_HCI_QOS_SETUP_REQ!!!!");
    }
  }
  CsrBtCmRemoveSavedIncomingConnectMessages(param_1,local_34,local_30);
  returnAclConnectionElement(param_1,local_34,local_30,&local_38);
  if (local_38 != 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s reset 111 acl device(%04X%02X%06X) mannager",0x31636c,
                          *(undefined2 *)(local_38 + 0x36),*(undefined1 *)(local_38 + 0x34),
                          *(undefined4 *)(local_38 + 0x30));
    }
    CsrBtBdAddrZero(local_38 + 0x30);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s reset 222 acl device(%04X%02X%06X) mannager",0x31636c,
                          *(undefined2 *)(local_38 + 0x36),*(undefined1 *)(local_38 + 0x34),
                          *(undefined4 *)(local_38 + 0x30));
    }
    CsrBtCmDmGetAclRoleVars(local_38);
    CsrBtCmDmAclRoleVarsClear();
    *(undefined4 *)(local_38 + 0x54) = 25000;
    *(undefined4 *)(local_38 + 0x48) = 0xffffffff;
    *(undefined4 *)(local_38 + 0x58) = 0xffffffff;
    *(undefined2 *)(local_38 + 0x6a) = 0xffff;
    *(undefined1 *)(local_38 + 0x6c) = 0;
    *(undefined4 *)(local_38 + 0x4c) = 0;
    *(undefined4 *)(local_38 + 0x50) = 0;
    if ((*(char *)(local_38 + 0x78) == '\0') && (*(int *)(local_38 + 0x44) == 0)) {
      iVar3 = *(int *)(local_38 + 0x3c);
    }
    else {
      iVar3 = *(int *)(local_38 + 0x3c);
      *(undefined1 *)(local_38 + 0x78) = 0;
      *(undefined4 *)(local_38 + 0x44) = 0;
    }
    if (iVar3 != 0) {
      CsrSchedTimerCancel(iVar3,0);
      *(undefined4 *)(local_38 + 0x3c) = 0;
    }
    CsrBtCmDmAclDetachAclCloseHandler(param_1,local_38,local_34,local_30,uVar1);
  }
  if ((((char)param_1[0x164] == '\0') && (iVar3 = returnNumOfAclConnection(param_1), iVar3 == 1)) &&
     (*(char *)((int)param_1 + 0x58f) != '\0')) {
    returnNextAvailableAclConnectionElement(param_1,&local_38);
    if (local_38 == 0) {
      CsrGeneralExceptionWithInfo(&DAT_003157dc,0,0,"aclConnectionElement",0x31641c,0x1c7);
    }
    CsrBtCmPrivateSwitchRoleReqSend(param_1[0x77],param_1[0x78],2);
  }
  piVar5 = (int *)param_1[0x176];
  while (piVar2 = piVar5, piVar2 != (int *)0x0) {
    piVar5 = (int *)*piVar2;
    if ((piVar2[3] != 0) && (iVar3 = CsrBtBdAddrEq(&local_34,piVar2[3] + 0x10), iVar3 != 0)) {
      iVar3 = piVar2[3];
      CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar3 + 0xac);
      iVar3 = *(int *)(iVar3 + 0x24);
      if (iVar3 == 0xc) {
        CsrBtCmDisconnectIndMsgCleanupSend(param_1,piVar2,uVar1,0,1,0);
      }
      else if (iVar3 == 2) {
        if (param_1[0x173] == 3) {
          CsrBtCmSmCancelSppRepairInd(param_1);
          CsrBtCmConnectCfmMsgSend(param_1,uVar1,0);
        }
      }
      else if (iVar3 == 1) {
        if ((param_1[0x173] == 0) && (param_1[0x174] != 0)) {
          CsrBtCmConnectCfmMsgSend(param_1,uVar1);
        }
        else {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "csrBtCmDmAclCloseSuccessIndHandler connectState:%d connElement:%p",
                                param_1[0x173],param_1[0x174]);
          }
        }
      }
    }
  }
  for (piVar5 = (int *)param_1[0x17e]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (((piVar5[3] != 0) && (iVar3 = CsrBtBdAddrEq(&local_34,piVar5[3] + 0x38), iVar3 != 0)) &&
       (*(int *)(piVar5[3] + 4) == 0x19)) {
      CsrBtCmL2capDisconnectIndMsgSend(param_1,piVar5,uVar1,0,0);
    }
  }
  CsrBtCmSdcDecAclRefCountTo(param_1,local_34,local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
