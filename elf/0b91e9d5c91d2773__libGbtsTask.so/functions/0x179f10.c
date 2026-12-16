// 功能：实现 CsrBtHfActivatedStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtCmUnRegisterReqSend、CsrBtHfpHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateCmDisconnectIndHandler
// 地址：0x179f10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateCmDisconnectIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar3 + 4));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(char *)(iVar3 + 8) != '\0') {
      iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
      CsrBtCmLogicalChannelTypeReq_struct
                (0,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                 *(undefined4 *)(iVar3 + 4));
      CsrBtCmMsgTransport();
      if (*(char *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xc) != -1) {
        CsrBtCmUnRegisterReqSend();
        *(undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0xc) = 0xff;
      }
    }
    CsrBtHfpHandler(param_1);
    if (iVar1 == __stack_chk_guard) {
      CsrBtHfAllowConnectCheck(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
