// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：FUN_001ac128
// 地址：0x1ac128
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001ac128(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  local_3c = param_3 | 0x10000;
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_3c);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
    puVar5 = (undefined4 *)(iVar4 + 0x38);
    local_34 = *puVar5;
    uStack_30 = *(undefined4 *)(iVar4 + 0x3c);
    switch(*(undefined4 *)(iVar4 + 4)) {
    case 0xf:
      iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                        (param_1,*puVar5,*(undefined4 *)(iVar4 + 0x3c));
      if (*(char *)(param_1 + 0x185) == '\0') {
        *(short *)(param_1 + 0x68) = (short)param_4;
        *(undefined2 *)((int)param_1 + 0x1a2) = 4;
      }
      else {
        *(undefined2 *)(param_1 + 0x68) = 3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
      }
      if (iVar2 == 0) {
        CsrBtCmL2caConnectCfmMsgHandler
                  (param_1,iVar1,*(undefined2 *)(param_1 + 0x68),
                   *(undefined2 *)((int)param_1 + 0x1a2));
      }
      else {
        CsrBtCmDmWriteLpSettingsReqMsgSend(*puVar5,*(undefined4 *)(iVar4 + 0x3c),1);
      }
      break;
    case 0x11:
      local_38 = *(undefined4 *)(iVar4 + 0x10);
      uVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_38)
      ;
      CsrBtCmL2capAcceptFailClearing(param_1,iVar4);
      if (param_2 != 0) {
        CsrBtCmWriteAutoFlushTimeout(param_1,&local_34);
      }
      CsrBtCmServiceManagerLocalQueueHandlerExt(param_1,uVar3);
      break;
    case 0x12:
      uVar3 = *param_1;
      *(undefined4 *)(iVar4 + 4) = 0x13;
      CsrMessageQueuePush(param_1 + 0x66,5,uVar3);
      *param_1 = 0;
      break;
    case 0x13:
      CsrBtCmL2capDisconnectIndMsgSend(param_1,iVar1,param_4,4,0);
      CsrBtCmWriteAutoFlushTimeout(param_1,&local_34);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                            "csrBtCmL2caDisconnectHandler",0x79);
      }
      BtCmServiceManagerLocalQueueHandler(param_1);
      break;
    case 0x14:
      *(short *)(param_1 + 0x68) = (short)param_4;
      *(undefined2 *)((int)param_1 + 0x1a2) = 4;
      *(undefined4 *)(iVar4 + 4) = 0x15;
      break;
    case 0x16:
      CsrBtCmL2caFinalReleaseHandler(param_1,iVar1,param_2,param_4,4,param_2);
      break;
    case 0x19:
      *(undefined4 *)(iVar4 + 4) = 0;
      CsrBtCmModeChangeReqMsgSend(param_1,*puVar5,*(undefined4 *)(iVar4 + 0x3c));
      CsrBtCmL2capDisconnectIndMsgSend(param_1,iVar1,param_4,4,0);
      CsrBtCmWriteAutoFlushTimeout(param_1,&local_34);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
