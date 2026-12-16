// 功能：调用 CsrBtCmConnectCfmMsgSend 发送确认消息。
// 名称：CsrBtCmWriteLpSettingsCompleteRfcHandler
// 地址：0x1a5e48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLpSettingsCompleteRfcHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 local_22;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if ((param_2 == 0) || (iVar5 = *(int *)(param_2 + 0xc), iVar5 == 0)) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteRfcHandler",0xdd);
    }
    goto LAB_001a5e86;
  }
  switch(*(undefined4 *)(iVar5 + 0x24)) {
  case 1:
    puVar6 = (undefined4 *)(iVar5 + 0x10);
    if (*(char *)(param_1 + 0x5c9) == '\0') {
      returnAclConnectionElement(param_1,*puVar6,*(undefined4 *)(iVar5 + 0x14),&local_20);
      if (local_20 == 0) {
        local_22 = 0;
        local_24 = 0;
        local_23 = 0;
        iVar4 = isCacheParamsKnown(param_1,*puVar6,*(undefined4 *)(iVar5 + 0x14),&local_22,&local_24
                                   ,&local_23);
        if (iVar4 != 0) {
          CsrBtCmDmWriteCacheParamsDirect
                    (param_1,*puVar6,*(undefined4 *)(iVar5 + 0x14),local_22,local_24,local_23,0,0);
          break;
        }
      }
      *(undefined4 *)(iVar5 + 0x24) = 2;
      CsrBtCmRfcStartInitiateConnection(param_1,iVar5);
      CsrBtCmDmLocalQueueHandler();
    }
    else {
      iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*puVar6,*(undefined4 *)(iVar5 + 0x14));
      if (iVar4 == 0) {
        CsrBtCmConnectCfmMsgSend(param_1,3,0xc);
        CsrBtCmDmLocalQueueHandler();
      }
      else {
        *(undefined2 *)(param_1 + 0x1a2) = 0xc;
        *(undefined2 *)(param_1 + 0x1a0) = 3;
        CsrBtCmDmWriteLpSettingsAllMsgSend(param_1,*puVar6,*(undefined4 *)(iVar5 + 0x14),0xff);
        *(undefined4 *)(iVar5 + 0x24) = 2;
      }
    }
    break;
  case 2:
    if (*(int *)(param_1 + 0x1a0) == 0xc0000) {
      if (*(char *)(param_1 + 0x5c9) == '\0') {
        uVar2 = *(undefined2 *)(param_1 + 0x1a2);
        uVar1 = *(undefined2 *)(param_1 + 0x1a0);
        *(undefined4 *)(iVar5 + 0x24) = 0xc;
        CsrBtCmConnectCfmMsgSend(param_1,uVar1,uVar2);
      }
      else {
        uVar2 = *(undefined2 *)(iVar5 + 8);
        *(undefined4 *)(param_1 + 0x5cc) = 2;
        RfcDisconnectReqSend(uVar2);
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x24) = 0;
      CsrBtCmModeChangeReqMsgSend
                (param_1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
      CsrBtCmConnectCfmMsgSend
                (param_1,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2));
    }
    goto LAB_001a5e8c;
  default:
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteRfcHandler",0xd3);
    }
    goto LAB_001a5e86;
  case 5:
  case 6:
    *(undefined4 *)(param_1 + 0x5f4) = 0;
    CsrBtCmConnectAcceptCfmMsgSend
              (param_1,param_2,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2));
    CsrBtCmDmLocalQueueHandler();
    break;
  case 8:
    *(undefined4 *)(iVar5 + 0x24) = 9;
    if (*(ushort *)(iVar5 + 0xae) < 0xfffe) {
      *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 8);
      uVar2 = *(undefined2 *)(iVar5 + 0xae);
      *(undefined2 *)(param_1 + 0x2e) = uVar2;
      dm_sync_disconnect_req(uVar2,0x13);
    }
    else {
      RfcDisconnectReqSend(*(undefined2 *)(iVar5 + 8));
      CsrBtCmDmLocalQueueHandler();
    }
    break;
  case 10:
    uVar3 = CsrBtCmRfcReleaseStatus
                      (*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2));
    CsrBtCmModeChangeReqMsgSend(param_1,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14))
    ;
    CsrBtCmDmSyncClearPcmSlotFromTable(param_1,iVar5 + 0xac);
    CsrBtCmDisconnectIndMsgCleanupSend
              (param_1,param_2,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2),
               uVar3,1);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompleteRfcHandler",0xc4);
    }
LAB_001a5e86:
    BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001a5e8c:
    CsrBtCmDmLocalQueueHandler();
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
