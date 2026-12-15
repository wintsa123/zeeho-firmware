// 功能：调用 CsrBtCmDmScoRenegotiateCfmMsgSend 发送确认消息。
// 名称：CsrBtCmDmSyncRenegotiateCfmHandler
// 地址：0x1a2c9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncRenegotiateCfmHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = 0xc;
  cVar1 = *(char *)(*param_1 + 8);
  if (cVar1 != '\0') {
    uVar4 = 0;
  }
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromScoHandle,*param_1 + 6);
  if (iVar3 != 0) {
    CsrBtCmDmScoRenegotiateCfmMsgSend(*(undefined4 *)(iVar3 + 0xc),cVar1,uVar4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
