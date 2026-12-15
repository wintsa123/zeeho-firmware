// 功能：实现 CsrBtSppConnectedStateSppDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail、FUN_0018018c、CsrMessageQueuePush，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppDisconnectReqHandler
// 地址：0x18187c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x38) != '\x01') {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_1 + 0x28),0);
    CsrBtCmPutMessageDownstream();
    iVar2 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 0x46) = 1;
    if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    FUN_0018018c(param_1 + 4);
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
