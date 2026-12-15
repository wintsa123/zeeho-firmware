// 功能：调用 CsrBtCmDmWriteLpSettingsReqMsgSend 发送请求消息。
// 名称：CsrBtCmL2CaConnectCfmErrorHandler
// 地址：0x1aada8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2CaConnectCfmErrorHandler
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = CsrBtCmReturnNumOfConnectionsToPeerDevice
                    (param_1,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c));
  *(undefined4 *)(param_1 + 0x618) = 0;
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmL2caConnectCfmMsgHandler(param_1,param_2,param_3,param_4);
      return;
    }
  }
  else {
    bVar4 = iVar1 == __stack_chk_guard;
    *(short *)(param_1 + 0x1a0) = (short)param_3;
    *(short *)(param_1 + 0x1a2) = (short)param_4;
    if (bVar4) {
      CsrBtCmDmWriteLpSettingsReqMsgSend
                (*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
