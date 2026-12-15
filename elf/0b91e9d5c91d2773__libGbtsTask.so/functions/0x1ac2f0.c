// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmL2caDisconnectReqHandler
// 地址：0x1ac2f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caDisconnectReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar2 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,iVar5 + 4);
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caDisconnectReqHandler",0x129);
    }
  }
  else {
    iVar4 = *(int *)(iVar2 + 0xc);
    param_1[0x184] = iVar2;
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      iVar3 = *(int *)(iVar4 + 4);
    }
    else {
      __android_log_print(4,&DAT_002fd634,"%s l2CaConnection state=%d",
                          "CsrBtCmL2caDisconnectReqHandler",*(undefined4 *)(iVar4 + 4));
      iVar3 = *(int *)(iVar4 + 4);
    }
    if (iVar3 == 0x19) {
      *(undefined4 *)(iVar4 + 4) = 0x14;
      CsrBtCmDmModeChangeReqMsgSend
                (1,*(undefined1 *)(iVar2 + 8),0,*(undefined4 *)(iVar4 + 0x38),
                 *(undefined4 *)(iVar4 + 0x3c));
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_001ac404;
    }
    *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x70) = *(undefined2 *)(iVar5 + 8);
    CsrBtCmL2capDisconnectIndMsgSend(param_1,iVar2,4,0xc,1);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmL2caDisconnectReqHandler",0x124);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_001ac404:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
