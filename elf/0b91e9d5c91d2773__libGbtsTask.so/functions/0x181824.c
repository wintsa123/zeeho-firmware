// 功能：实现 CsrBtSppConnectedStateSppDeactivateReqHandler：处理相关业务逻辑；调用 CsrBtCmDisconnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream、CsrMessageQueuePush，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppDeactivateReqHandler
// 地址：0x181824
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDeactivateReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x38) != '\x01') {
    *(undefined1 *)(param_1 + 6) = 4;
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_1 + 0x28),0);
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtCmPutMessageDownstream();
    return;
  }
  CsrMessageQueuePush(param_1 + 0x48,0x10b,*(undefined4 *)(param_1 + 0x4c));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
