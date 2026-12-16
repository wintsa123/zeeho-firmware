// 功能：调用 CsrBtCmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmWriteLpSettingsCompletel2capHandler
// 地址：0x1a60dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteLpSettingsCompletel2capHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if ((param_2 == 0) || (iVar3 = *(int *)(param_2 + 0xc), iVar3 == 0)) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmWriteLpSettingsCompletel2capHandler",0x166);
    }
LAB_001a6128:
    BtCmServiceManagerLocalQueueHandler(param_1);
LAB_001a612e:
    CsrBtCmDmLocalQueueHandler();
  }
  else {
    puVar2 = (undefined4 *)(iVar3 + 0x38);
    local_24 = *puVar2;
    uStack_20 = *(undefined4 *)(iVar3 + 0x3c);
    switch(*(undefined4 *)(iVar3 + 4)) {
    case 0xf:
      if (*(int *)(param_1 + 0x1a0) == 0xc0000) {
        if (*(char *)(param_1 + 0x614) == '\0') {
          *(undefined4 *)(iVar3 + 4) = 0x19;
          CsrBtCmL2caConnectCfmMsgHandler(param_1,param_2,0,0xc);
          CsrBtCmWriteAutoFlushTimeout(param_1,&local_24);
          CsrBtCmL2caDataStart(param_1,iVar3);
        }
        else {
          L2CA_DisconnectReq(*(undefined2 *)(iVar3 + 0x10));
        }
      }
      else {
        *(undefined4 *)(iVar3 + 4) = 0;
        CsrBtCmModeChangeReqMsgSend(param_1,*puVar2,*(undefined4 *)(iVar3 + 0x3c));
        CsrBtCmL2caConnectCfmMsgHandler
                  (param_1,param_2,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2)
                  );
      }
      goto LAB_001a612e;
    case 0x10:
      if (*(char *)(param_1 + 0x614) == '\0') {
        iVar1 = CsrBtCmL2caCheckLegacyDetach(param_1,iVar3);
        if (iVar1 == 0) {
          CsrBtCml2caAutoConnectSetup(param_1,iVar3);
          CsrBtCmDmLocalQueueHandler();
        }
      }
      else {
        CsrBtCmL2caConnectCancelCleanup(param_1,param_2,1);
      }
      break;
    default:
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompletel2capHandler",0x15c);
      }
      goto LAB_001a6128;
    case 0x12:
      *(undefined4 *)(iVar3 + 4) = 0x19;
      CsrBtCmL2caConnectAcceptCfmHandler(param_1,param_2,0,0xc);
      CsrBtCmWriteAutoFlushTimeout(param_1,&local_24);
      break;
    case 0x13:
      CsrBtCmL2caConnectAcceptCfmHandler(param_1,param_2,0,0xc);
      break;
    case 0x14:
      *(undefined4 *)(iVar3 + 4) = 0x16;
      L2CA_DisconnectReq(*(undefined2 *)(iVar3 + 0x10));
      CsrBtCmDmLocalQueueHandler();
      break;
    case 0x15:
      CsrBtCmL2caFinalReleaseHandler
                (param_1,param_2,1,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2)
                 ,0);
      CsrBtCmDmLocalQueueHandler();
      break;
    case 0x17:
      CsrBtCmModeChangeReqMsgSend(param_1,*puVar2,*(undefined4 *)(iVar3 + 0x3c));
      CsrBtCmL2capDisconnectIndMsgSend
                (param_1,param_2,*(undefined2 *)(param_1 + 0x1a0),*(undefined2 *)(param_1 + 0x1a2),1
                );
      CsrBtCmWriteAutoFlushTimeout(param_1,&local_24);
      CsrBtCmDmLocalQueueHandler();
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "CsrBtCmWriteLpSettingsCompletel2capHandler",0xf9);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
