// 功能：调用 CsrBtCmDmModeChangeReqMsgSend 发送请求消息。
// 名称：CsrBtCmBnepDisconnectReqHandler
// 地址：0x1969e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepDisconnectReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = returnBnepIdIndex(param_1,*(undefined2 *)(iVar3 + 4));
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepDisconnectReqHandler",0x49);
    }
  }
  else {
    param_1[0x1eb] = (int)(param_1 + iVar2 * 0xc + 0x18b);
    if (param_1[iVar2 * 0xc + 0x18b] == 0x25) {
      param_1[iVar2 * 0xc + 0x18b] = 0x22;
      CsrBtCmDmModeChangeReqMsgSend
                (2,iVar2,0,param_1[iVar2 * 0xc + 0x18c],param_1[iVar2 * 0xc + 0x18d]);
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00196aaa;
    }
    CsrBtCmBnepDisconnectIndMsgSend
              (*(undefined2 *)(iVar3 + 4),*(undefined2 *)((int)param_1 + 0x7ba),4,0xc);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "CsrBtCmBnepDisconnectReqHandler",0x44);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    BtCmServiceManagerLocalQueueHandler(param_1);
    return;
  }
LAB_00196aaa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
