// 功能：实现 CsrBtBslXStateCmBnepDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtBslFindIdIndex、CsrBtBslSendBslDisconnectInd、CsrBtBslSendBslConnectInd、Go2Idle、CsrSchedTimerCancel，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateCmBnepDisconnectIndHandler
// 地址：0x1b9f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCmBnepDisconnectIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xb8);
  iVar2 = CsrBtBslFindIdIndex(param_1,*(undefined2 *)(iVar3 + 2));
  if (iVar2 == 0xff) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtBslSendBslDisconnectInd
                (*(undefined2 *)(param_1 + 0xd8),*(undefined2 *)(iVar3 + 2),
                 *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
      return;
    }
  }
  else {
    iVar4 = iVar2 * 0x14 + param_1;
    *(undefined1 *)(iVar4 + 0x10) = 0;
    if (*(char *)(iVar4 + 0x11) == '\0') {
      CsrBtBslSendBslDisconnectInd
                (*(undefined2 *)(param_1 + 0xd8),*(undefined2 *)(iVar3 + 2),
                 *(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 6));
      param_1 = param_1 + iVar2 * 0x14;
      iVar2 = *(int *)(param_1 + 8);
    }
    else {
      CsrBtBslSendBslConnectInd
                (*(undefined2 *)(param_1 + 0xd8),*(undefined2 *)(iVar3 + 2),param_1 + 0xa4,
                 *(undefined2 *)(param_1 + 0xe2),*(undefined2 *)(param_1 + 0xe0),2,0x15);
      Go2Idle(param_1);
      param_1 = param_1 + iVar2 * 0x14;
      iVar2 = *(int *)(param_1 + 8);
    }
    if (iVar2 != 0) {
      CsrSchedTimerCancel(iVar2,0);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtBslClearConnection(iVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
